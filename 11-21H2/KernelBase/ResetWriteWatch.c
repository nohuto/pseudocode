/*
 * XREFs of ResetWriteWatch @ 0x180067F70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

UINT __stdcall ResetWriteWatch(LPVOID lpBaseAddress, SIZE_T dwRegionSize)
{
  int v2; // eax

  v2 = NtResetWriteWatch((HANDLE)0xFFFFFFFFFFFFFFFFLL, lpBaseAddress, dwRegionSize);
  if ( v2 >= 0 )
    return 0;
  BaseSetLastNTError(v2);
  return -1;
}
