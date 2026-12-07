/*
 * XREFs of PfTGenerateTrace
 * Callers:
 *     PfTLoggingWorker
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 *     PfTCreateTraceDump
 *     PfTTraceListAdd
 */

__int64 PfTGenerateTrace()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = PfTCreateTraceDump(&v3);
  if ( v1 >= 0 )
  {
    ++dword_140C65530;
    LOBYTE(v0) = 1;
    qword_140C652C0 = KiQueryUnbiasedInterruptTime(v0);
    PfTTraceListAdd(v3);
  }
  return (unsigned int)v1;
}
