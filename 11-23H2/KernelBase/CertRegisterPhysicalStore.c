/*
 * XREFs of CertRegisterPhysicalStore @ 0x180185F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertRegisterPhysicalStore(
        const void *pvSystemStore,
        DWORD dwFlags,
        LPCWSTR pwszStoreName,
        PCERT_PHYSICAL_STORE_INFO pStoreInfo,
        void *pvReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
