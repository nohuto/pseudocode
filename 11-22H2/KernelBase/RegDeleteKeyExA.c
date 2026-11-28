/*
 * XREFs of RegDeleteKeyExA @ 0x18014F290
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalA @ 0x18014F2B0 (RegDeleteKeyExInternalA.c)
 */

LSTATUS __stdcall RegDeleteKeyExA(HKEY hKey, LPCSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalA((_DWORD)hKey, (_DWORD)lpSubKey, samDesired, Reserved, 0LL);
}
