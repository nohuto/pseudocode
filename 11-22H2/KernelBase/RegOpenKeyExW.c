/*
 * XREFs of RegOpenKeyExW @ 0x18002FA60
 * Callers:
 *     sub_1800DF488 @ 0x1800DF488 (sub_1800DF488.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800F1238 @ 0x1800F1238 (sub_1800F1238.c)
 *     sub_1800F24DC @ 0x1800F24DC (sub_1800F24DC.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 */

LSTATUS __stdcall RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalW(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
