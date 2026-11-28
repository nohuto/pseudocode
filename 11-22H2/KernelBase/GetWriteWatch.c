/*
 * XREFs of GetWriteWatch @ 0x18006FFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

UINT __stdcall GetWriteWatch(
        DWORD dwFlags,
        PVOID lpBaseAddress,
        SIZE_T dwRegionSize,
        PVOID *lpAddresses,
        ULONG_PTR *lpdwCount,
        LPDWORD lpdwGranularity)
{
  int v6; // eax

  v6 = NtGetWriteWatch(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         dwFlags,
         lpBaseAddress,
         dwRegionSize,
         lpAddresses,
         lpdwCount,
         lpdwGranularity);
  if ( v6 >= 0 )
    return 0;
  sub_18002BF60(v6);
  return -1;
}
