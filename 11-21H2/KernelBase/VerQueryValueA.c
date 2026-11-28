/*
 * XREFs of VerQueryValueA @ 0x180085740
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180049D08 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
