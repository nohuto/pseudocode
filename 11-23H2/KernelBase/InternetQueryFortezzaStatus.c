/*
 * XREFs of InternetQueryFortezzaStatus @ 0x1801A95F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetQueryFortezzaStatus(DWORD *pdwStatus, DWORD_PTR dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
