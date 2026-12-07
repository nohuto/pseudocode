/*
 * XREFs of ?OnGlobalCursorOwnerComputed@UpdatePointerGraphicDevice@CMouseProcessor@@QEAA_NXZ
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     RIMLockExclusive
 */

char __fastcall CMouseProcessor::UpdatePointerGraphicDevice::OnGlobalCursorOwnerComputed(char *PushLock)
{
  _BYTE *v2; // rax
  char v3; // di

  RIMLockExclusive((PULONG_PTR)PushLock);
  v2 = PushLock + 17;
  if ( !PushLock[16] || (v3 = 1, !*v2) )
  {
    v3 = 0;
  }
  PushLock[16] = 0;
  *v2 = 0;
  *((_QWORD *)PushLock + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  KeLeaveCriticalRegion();
  return v3;
}
