/*
 * XREFs of VerQueryValueW @ 0x180080EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032E5C @ 0x180032E5C (sub_180032E5C.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return sub_180032E5C((unsigned __int16 *)pBlock, (const CHAR *)lpSubBlock, (WCHAR **)lplpBuffer, puLen, 1);
}
