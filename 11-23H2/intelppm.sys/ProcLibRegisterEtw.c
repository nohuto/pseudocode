/*
 * XREFs of ProcLibRegisterEtw
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

NTSTATUS ProcLibRegisterEtw()
{
  NTSTATUS result; // eax

  result = EtwRegister(&PPM_ETW_PROVIDER, ProcLibTraceControlCallback, 0LL, &ProcLibEtwHandle);
  if ( result >= 0 )
  {
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
    result = 0;
    ProcLibEtwRegistered = 1;
  }
  return result;
}
