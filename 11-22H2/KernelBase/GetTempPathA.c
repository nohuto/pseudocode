/*
 * XREFs of GetTempPathA @ 0x1800AB4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
{
  return sub_1800AB4D0(nBufferLength, lpBuffer, 0LL);
}
