/*
 * XREFs of ExpInitializeResource
 * Callers:
 *     ExInitializeFastResource
 * Callees:
 *     memset
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

unsigned __int16 *__fastcall ExpInitializeResource(_QWORD *a1)
{
  unsigned __int16 *result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r14
  __int16 v6; // bp

  result = (unsigned __int16 *)memset(a1, 0, 0x68uLL);
  a1[1] = a1;
  v3 = 0LL;
  *a1 = a1;
  *((_OWORD *)a1 + 2) = 0LL;
  a1[12] = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v4 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      result = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase);
      v5 = (__int64)result;
      if ( result )
      {
        result = (unsigned __int16 *)RtlpStdGetRecordedStackTraceIndex(v4, result);
        v6 = (__int16)result;
        if ( !(_DWORD)result )
        {
          result = (unsigned __int16 *)RtlStdReleaseStackTrace(v4, v5);
        }
      }
      else
      {
        v6 = 0;
      }
      LOWORD(v3) = v6;
    }
    v3 = (unsigned __int16)v3;
  }
  a1[11] = v3;
  return result;
}
