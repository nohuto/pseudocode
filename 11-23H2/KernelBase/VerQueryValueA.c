/*
 * XREFs of VerQueryValueA @ 0x18008A000
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180032E5C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
