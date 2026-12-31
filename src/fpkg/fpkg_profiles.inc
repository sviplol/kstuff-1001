/* Generated FPKG layouts. Identical 9.40/9.20 and 13.20/13.00 layouts
 * share a profile through fpkg_target_profiles below. */
static const struct fpkg_profile fpkg_profiles[] = {
    {
        .firmware = 0x10010000U, .name = "10.01",
        .abi = FPKG_ABI_CURRENT, .merged_text = 0,
        .cave_in_dev = 0,
        .io_mapped_base = 0x04e28000ULL,
        .io_file_size = 0x00036220ULL, .io_mapped_size = 0x00037000ULL,
        .io_sram_base = 0x00028000ULL,
        .dev_mapped_base = 0x06411000ULL,
        .dev_file_size = 0x00032f98ULL, .dev_mapped_size = 0x00033000ULL,
        .runtime_cave_va = 0x04e5ef00ULL,
        .plaintext_cave_va = 0x04e5ef50ULL,
        .helper_va = 0x04e5be88ULL,
        .precheck_normal_va = 0x04e5bf08ULL,
        .precheck_special_va = 0x04e5bf3cULL,
        .common_error_va = 0x04e5c068ULL,
        .dispatch_native_va = 0x04e5800cULL,
        .aes_descriptor_va = 0x04e2aefcULL,
        .plaintext_descriptor_va = 0x04e2b0e0ULL,
        .plaintext_direct_va = 0x04e5cd30ULL,
        .plaintext_idma_va = 0x04e58accULL,
        .sha_wait_idma_aes_va = 0x04e58f60ULL,
        .sha_authenticate_va = 0x04e59050ULL,
        .submit_idma_va = 0x04e56b14ULL,
        .common_return_va = 0x04e5c178ULL,
        .call_va = {
            0x04e49f28ULL, 0x04e4a7d4ULL, 0x06414fd0ULL,
            0x064161ccULL, 0x0641645cULL, 0x064166f0ULL,
            0x06417d04ULL, 0x0642333cULL, 0x064253dcULL,
            0x06427ad0ULL,
        },
        .call_stock = {
            0x940047d8U, 0x940045adU, 0x97a91baeU, 0x97a9172fU,
            0x97a9168bU, 0x97a915e6U, 0x97a91061U, 0x97a8e2d3U,
            0x97a8daabU, 0x97a8d0eeU,
        },
        .aes_site_va = {0x04e58174ULL, 0x04e582a0ULL},
        .aes_site_stock = {0x97ff4b62U, 0x97ff4b17U},
        .sha_auth_site_va = 0x04e5c140ULL,
        .sha_auth_site_stock = 0x97fff3c4U,
        .precheck_va = 0x04e5bf04ULL,
        .precheck_stock = 0x35000b38U,
        .dispatch_va = 0x04e5c03cULL,
        .dispatch_stock = 0x97ffeff4U,
    }

};

static const struct fpkg_target_profile fpkg_target_profiles[] = {
    { 0x10010000U, FPKG_TARGET_RETAIL, 0U },
    { 0x10010000U, FPKG_TARGET_TESTKIT, 0U },
    { 0x10010000U, FPKG_TARGET_DEVKIT, 0U },
};

