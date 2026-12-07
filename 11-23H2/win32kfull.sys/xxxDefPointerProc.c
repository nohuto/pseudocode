/*
 * XREFs of xxxDefPointerProc
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     SetMiPPromotion
 *     xxxPromotePointerToMouse
 */

__int64 __fastcall xxxDefPointerProc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax

  if ( (_WORD)a3 == 1 )
  {
    SetMiPPromotion(gptiCurrent, a2);
  }
  else if ( (unsigned __int64)(a4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    xxxPromotePointerToMouse(a3, 0x10000000u);
  }
  else
  {
    v5 = SGDGetUserSessionState(a1, a2, a3);
    CTouchProcessor::PromotePointerDataToMouse(*(_QWORD *)(v5 + 3432), a4, 0x10000000LL);
  }
  return 0LL;
}
