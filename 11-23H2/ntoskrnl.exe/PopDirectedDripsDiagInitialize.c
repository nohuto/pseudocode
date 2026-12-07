/*
 * XREFs of PopDirectedDripsDiagInitialize
 * Callers:
 *     PopDirectedDripsInitializePhase0
 *     PopDirectedDripsInitializePhase3
 * Callees:
 *     memset
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall PopDirectedDripsDiagInitialize(int a1)
{
  if ( a1 )
  {
    if ( a1 == 3 )
    {
      PopDirectedDripsDiagTraceHandleRegistered = 0;
      if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140D53950, 0LL, 0LL) >= 0 )
      {
        PopDirectedDripsDiagTraceHandleRegistered = 1;
      }
    }
  }
  else
  {
    RtlInitUnicodeString(&PopDirectedDripsDiagEmptyString, &word_140B796F0);
    PopDirectedDripsDiagLock = 0LL;
    memset(&PopDirectedDripsDiagSessionContext, 0, 0x230uLL);
    qword_140C38F30 = 0LL;
    qword_140C38F18 = (__int64)&qword_140C38F10;
    qword_140C38F10 = &qword_140C38F10;
    qword_140C38F08 = (__int64)&PopDirectedDripsDiagSessionContext;
    PopDirectedDripsDiagSessionContext = &PopDirectedDripsDiagSessionContext;
    dword_140C39120 = 1;
    dword_140C39124 = 1;
  }
}
