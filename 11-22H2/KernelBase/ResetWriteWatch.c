/*
 * XREFs of ResetWriteWatch @ 0x18006FBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

UINT __stdcall ResetWriteWatch(LPVOID lpBaseAddress, SIZE_T dwRegionSize)
{
  int v2; // eax

  v2 = NtResetWriteWatch((HANDLE)0xFFFFFFFFFFFFFFFFLL, lpBaseAddress, dwRegionSize);
  if ( v2 >= 0 )
    return 0;
  sub_18002BF60(v2);
  return -1;
}
