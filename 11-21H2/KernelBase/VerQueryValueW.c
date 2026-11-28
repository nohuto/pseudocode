/*
 * XREFs of VerQueryValueW @ 0x18007E000
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180049D08 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, (const CHAR *)lpSubBlock, (WCHAR **)lplpBuffer, puLen, 1);
}
