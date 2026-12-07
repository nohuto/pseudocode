/*
 * XREFs of _W32ExceptionHandler
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     SfnINLPCREATESTRUCT
 *     SfnINOUTNCCALCSIZE
 *     xxxClientCopyDDEOut1
 *     xxxCreateWindowEx
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall W32ExceptionHandler(NTSTATUS a1)
{
  ULONG v1; // eax

  v1 = RtlNtStatusToDosError(a1);
  UserSetLastError(v1);
  return 1LL;
}
