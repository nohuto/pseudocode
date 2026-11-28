/*
 * XREFs of GetTempPathA @ 0x180111BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
{
  return GetTempPathFamilyUnicodeToAnsiHelper(nBufferLength, (__int64)lpBuffer, 0);
}
