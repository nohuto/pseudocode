/*
 * XREFs of ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     PostMousePointerLeaveAndCleanup
 * Callees:
 *     _GetProp
 */

__int64 __fastcall GetMiPWindowFlags(struct tagWND *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return GetProp((__int64)a1, gatomMiPFlags, 1u);
  }
  return result;
}
