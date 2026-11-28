/*
 * XREFs of SetLastErrorEx @ 0x1801A4C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetLastErrorEx(DWORD dwErrCode, DWORD dwType)
{
  RtlSetLastWin32Error(0x7Fu);
}
