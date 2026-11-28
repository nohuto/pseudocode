/*
 * XREFs of K32GetDeviceDriverFileNameA @ 0x180149130
 * Callers:
 *     K32GetDeviceDriverFileNameW @ 0x1801491B0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     FindDeviceDriver @ 0x180021D04 (FindDeviceDriver.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

DWORD __stdcall K32GetDeviceDriverFileNameA(LPVOID ImageBase, LPSTR lpFilename, DWORD nSize)
{
  DWORD result; // eax
  __int64 v6; // rdi
  DWORD v7; // edi
  DWORD v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-138h] BYREF
  _BYTE Src[264]; // [rsp+48h] [rbp-110h] BYREF

  result = FindDeviceDriver((__int64)ImageBase, &v9);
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
    memcpy_0(lpFilename, Src, v8);
    result = v8 - 1;
    if ( v8 != v7 )
      return v8;
  }
  return result;
}
