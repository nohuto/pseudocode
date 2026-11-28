/*
 * XREFs of VerQueryValueW @ 0x18003BA10
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((_DWORD)pBlock, (_DWORD)lpSubBlock, (_DWORD)lplpBuffer, (_DWORD)puLen, 1);
}
