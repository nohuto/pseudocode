/*
 * XREFs of ResetWriteWatch @ 0x18006FAC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
