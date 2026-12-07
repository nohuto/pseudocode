/*
 * XREFs of RtlStdLogStackTrace
 * Callers:
 *     RtlLogStackBackTraceEx
 *     RtlLogStackTrace
 * Callees:
 *     RtlCaptureStackBackTrace
 *     RtlpStdLogCapturedStackTrace
 */

PSLIST_ENTRY __fastcall RtlStdLogStackTrace(__int64 a1, int a2)
{
  _BYTE v4[14]; // [rsp+20h] [rbp-118h] BYREF
  PVOID BackTrace; // [rsp+30h] [rbp-108h] BYREF
  ULONG v7; // [rsp+148h] [rbp+10h] BYREF

  if ( RtlCaptureStackBackTrace(a2 + 1, 0x20u, &BackTrace, &v7) )
  {
    return RtlpStdLogCapturedStackTrace(a1, (__int64)v4, v7);
  }
  else
  {
    return 0LL;
  }
}
