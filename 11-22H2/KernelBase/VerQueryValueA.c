/*
 * XREFs of VerQueryValueA @ 0x18008A110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032E5C @ 0x180032E5C (sub_180032E5C.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return sub_180032E5C((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
