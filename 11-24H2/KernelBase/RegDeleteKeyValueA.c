/*
 * XREFs of RegDeleteKeyValueA @ 0x1800E2410
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x1800893E0 (RegOpenKeyExInternalA.c)
 *     RegDeleteValueA @ 0x1800E2480 (RegDeleteValueA.c)
 */

LSTATUS __stdcall RegDeleteKeyValueA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  hKeya = 0LL;
  v4 = RegOpenKeyExInternalA(hKey, lpSubKey, 0, 2u, (PHANDLE)&hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueA(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
