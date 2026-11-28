/*
 * XREFs of GetWriteWatch @ 0x1800E6DF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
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
  BaseSetLastNTError(v6);
  return -1;
}
