/*
 * XREFs of GetGUIThreadInfo @ 0x1801A2B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetGUIThreadInfo(DWORD idThread, PGUITHREADINFO pgui)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
