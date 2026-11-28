/*
 * XREFs of VerQueryValueA @ 0x180103A50
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, lplpBuffer, puLen, 0);
}
