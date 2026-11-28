/*
 * XREFs of CryptUnprotectMemory @ 0x1800EAF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptUnprotectMemory(LPVOID pDataIn, DWORD cbDataIn, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
