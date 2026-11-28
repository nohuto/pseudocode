/*
 * XREFs of GetThreadIdealProcessorEx @ 0x180057FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetThreadIdealProcessorEx(HANDLE hThread, PPROCESSOR_NUMBER lpIdealProcessor)
{
  int InformationThread; // eax

  if ( hThread == (HANDLE)-2LL )
  {
    *lpIdealProcessor = NtCurrentTeb()->CurrentIdealProcessor;
    lpIdealProcessor->Reserved = 0;
    return 1;
  }
  InformationThread = NtQueryInformationThread(hThread, ThreadIdealProcessorEx, lpIdealProcessor, 4u, 0LL);
  if ( InformationThread >= 0 )
    return 1;
  sub_18002BF60(InformationThread);
  return 0;
}
