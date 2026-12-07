/*
 * XREFs of ?SetPtiLastWoken@CInputGlobals@@QEAAXPEAUtagTHREADINFO@@_N@Z
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     NtMITSetLastInputRecipient
 *     xxxDestroyThreadInfo
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::SetPtiLastWoken(PULONG_PTR PushLock, struct tagTHREADINFO *a2, char a3)
{
  RIMLockExclusive(PushLock);
  PushLock[11] = (unsigned __int64)a2;
  *((_BYTE *)PushLock + 96) = a3;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
