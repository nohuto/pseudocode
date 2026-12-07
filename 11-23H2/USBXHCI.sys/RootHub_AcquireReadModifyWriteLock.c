/*
 * XREFs of RootHub_AcquireReadModifyWriteLock
 * Callers:
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     RootHub_D0Entry
 *     RootHub_D0Exit
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DisableLPMForSlot
 *     RootHub_ForceU0AndWait
 *     RootHub_ForceU3
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_SetPortResumeTime
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     UsbDevice_UcxEvtDisable
 * Callees:
 *     Controller_LowerAndTrackIrql
 *     DynamicLock_Acquire
 */

__int64 __fastcall RootHub_AcquireReadModifyWriteLock(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  char v4; // di
  __int64 v5; // rbx
  __int64 result; // rax

  v2 = a2;
  v4 = 0;
  if ( KeGetCurrentIrql() == 2 && *(_BYTE *)(*(_QWORD *)(a1 + 8) + 601LL) )
  {
    Controller_LowerAndTrackIrql();
    v4 = 1;
  }
  v5 = *(_QWORD *)(a1 + 48) + 120 * v2;
  result = DynamicLock_Acquire(*(_QWORD *)(v5 + 24));
  *(_BYTE *)(v5 + 32) = v4;
  return result;
}
