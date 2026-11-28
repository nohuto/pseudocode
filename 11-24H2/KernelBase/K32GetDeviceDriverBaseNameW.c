/*
 * XREFs of K32GetDeviceDriverBaseNameW @ 0x1800ED090
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     K32GetDeviceDriverBaseNameA @ 0x1800ED1D0 (K32GetDeviceDriverBaseNameA.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameW(LPVOID ImageBase, LPWSTR lpBaseName, DWORD nSize)
{
  CHAR *v6; // rax
  CHAR *v7; // rdi
  DWORD DeviceDriverBaseNameA; // eax
  int v9; // r9d
  DWORD v10; // ebx

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = v6;
  if ( !v6 )
    return 0;
  DeviceDriverBaseNameA = K32GetDeviceDriverBaseNameA(ImageBase, v6, nSize);
  if ( !DeviceDriverBaseNameA )
  {
    LocalFree(v7);
    return 0;
  }
  v9 = DeviceDriverBaseNameA + 1;
  if ( DeviceDriverBaseNameA >= nSize )
    v9 = DeviceDriverBaseNameA;
  v10 = MultiByteToWideChar(0, 0, v7, v9, lpBaseName, nSize) != 0 ? DeviceDriverBaseNameA : 0;
  LocalFree(v7);
  return v10;
}
