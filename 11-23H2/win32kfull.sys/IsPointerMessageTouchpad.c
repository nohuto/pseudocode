/*
 * XREFs of ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 * Callers:
 *     ?IsPTPAllowedOnThread@@YAHPEAUtagTHREADINFO@@I_K@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerMessageTouchpad(struct tagTHREADINFO *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // bx
  __int64 v6; // rax

  v3 = a3;
  v6 = SGDGetUserSessionState(a1, a2, a3);
  return CTouchProcessor::IsPointerMessageTouchpad(*(_QWORD *)(v6 + 3432), (__int64)a1, a2, v3);
}
