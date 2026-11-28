/*
 * XREFs of K32GetDeviceDriverBaseNameA @ 0x1800241E0
 * Callers:
 *     K32GetDeviceDriverBaseNameW @ 0x1800216D0 (K32GetDeviceDriverBaseNameW.c)
 * Callees:
 *     FindDeviceDriver @ 0x180021D04 (FindDeviceDriver.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameA(LPVOID ImageBase, LPSTR lpFilename, DWORD nSize)
{
  _BYTE *v5; // rdx
  __int64 v6; // rdi
  DWORD v7; // edi
  DWORD v8; // ebx
  DWORD result; // eax
  __int128 v10; // [rsp+20h] [rbp-158h] BYREF
  unsigned __int16 v11; // [rsp+46h] [rbp-132h]
  _BYTE v12[264]; // [rsp+48h] [rbp-130h] BYREF

  if ( !(unsigned int)FindDeviceDriver((__int64)ImageBase, &v10) )
    return 0;
  v5 = &v12[v11];
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v7 = v6 + 1;
  v8 = v7;
  if ( nSize < v7 )
    v8 = nSize;
  memcpy_0(lpFilename, v5, v8);
  result = v8 - 1;
  if ( v8 != v7 )
    return v8;
  return result;
}
