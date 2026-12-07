/*
 * XREFs of ?ndisLiveBugCheck@@YAX_K000@Z
 * Callers:
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     <none>
 */

void __fastcall ndisLiveBugCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // [rsp+40h] [rbp-18h]

  LODWORD(v4) = 0;
  DbgkWerCaptureLiveKernelDump((__int64)L"NDIS", 350LL, a1, a2, a3, a4, 0LL, 0LL, v4);
}
