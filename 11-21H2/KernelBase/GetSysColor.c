/*
 * XREFs of GetSysColor @ 0x180165ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSysColor(int nIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
