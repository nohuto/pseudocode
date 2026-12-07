/*
 * XREFs of ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxDesktopThreadWaiter
 *     xxxGetInputEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckProcessForeground(struct tagTHREADINFO *a1)
{
  struct tagTHREADINFO *v1; // rdx

  *(_QWORD *)(*((_QWORD *)a1 + 61) + 8LL) = 0LL;
  v1 = (struct tagTHREADINFO *)*((unsigned int *)a1 + 124);
  LODWORD(v1) = (unsigned int)v1 & 0xFFFFFBFF;
  *(_DWORD *)(*((_QWORD *)a1 + 61) + 28LL) = (_DWORD)v1;
  *((_DWORD *)a1 + 124) &= ~0x400u;
  ForegroundBoost::UpdateProcessPriorityForSpinning(a1, v1);
  return 0LL;
}
