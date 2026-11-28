/*
 * XREFs of SetThreadIdealProcessorEx @ 0x1800FEF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetThreadIdealProcessorEx(
        HANDLE hThread,
        PPROCESSOR_NUMBER lpIdealProcessor,
        PPROCESSOR_NUMBER lpPreviousIdealProcessor)
{
  int v4; // eax
  _PROCESSOR_NUMBER ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = *lpIdealProcessor;
  v4 = NtSetInformationThread(hThread, ThreadIdealProcessorEx, &ThreadInformation, 4u);
  if ( v4 >= 0 )
  {
    if ( lpPreviousIdealProcessor )
      *lpPreviousIdealProcessor = ThreadInformation;
    return 1;
  }
  else
  {
    sub_18002BF60(v4);
    return 0;
  }
}
