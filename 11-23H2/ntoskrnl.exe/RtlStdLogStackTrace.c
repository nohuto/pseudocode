/*
 * XREFs of RtlStdLogStackTrace
 * Callers:
 *     ExInitializeFastResource2
 *     ExInitializeResourceLite
 *     ExpInitializeResource
 * Callees:
 *     memset
 *     RtlCaptureStackBackTrace
 *     RtlpStdLogCapturedStackTrace
 */

PSLIST_ENTRY __fastcall RtlStdLogStackTrace(__int64 a1)
{
  PVOID v3[35]; // [rsp+20h] [rbp-118h] BYREF
  ULONG BackTraceHash; // [rsp+148h] [rbp+10h] BYREF

  memset(v3, 0, 0x110uLL);
  BackTraceHash = 0;
  HIWORD(v3[1]) = RtlCaptureStackBackTrace(2u, 0x20u, &v3[2], &BackTraceHash);
  if ( HIWORD(v3[1]) )
  {
    return RtlpStdLogCapturedStackTrace(a1, (__int64)v3, BackTraceHash);
  }
  else
  {
    return 0LL;
  }
}
