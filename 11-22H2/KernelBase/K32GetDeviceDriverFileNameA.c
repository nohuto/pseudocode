/*
 * XREFs of K32GetDeviceDriverFileNameA @ 0x180150840
 * Callers:
 *     K32GetDeviceDriverFileNameW @ 0x1801508C0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     sub_180021D04 @ 0x180021D04 (sub_180021D04.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

DWORD __stdcall K32GetDeviceDriverFileNameA(LPVOID ImageBase, LPSTR lpFilename, DWORD nSize)
{
  DWORD result; // eax
  __int64 v6; // rdi
  DWORD v7; // edi
  DWORD v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-138h] BYREF
  _BYTE Src[264]; // [rsp+48h] [rbp-110h] BYREF

  result = sub_180021D04((__int64)ImageBase, &v9);
  if ( result )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Src[v6] );
    v7 = v6 + 1;
    v8 = v7;
    if ( nSize < v7 )
      v8 = nSize;
    memcpy(lpFilename, Src, v8);
    result = v8 - 1;
    if ( v8 != v7 )
      return v8;
  }
  return result;
}
