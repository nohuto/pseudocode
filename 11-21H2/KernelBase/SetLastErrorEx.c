/*
 * XREFs of SetLastErrorEx @ 0x180177370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetLastErrorEx(DWORD dwErrCode, DWORD dwType)
{
  RtlSetLastWin32Error(0x7Fu);
}
