/*
 * XREFs of ?StopProcessingForPower@FxPkgIo@@QEAAJW4FxIoStopProcessingForPowerAction@@@Z
 * Callers:
 *     ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 *     ?PnpEventRemovedCommonCode@FxPkgPnp@@IEAAXXZ
 *     ?PowerGotoD3Stopped@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDx@FxPkgPnp@@IEAAXXZ
 *     ?PowerInitialSelfManagedIoFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerStartSelfManagedIoFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerStartSelfManagedIoFailedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?GetIoQueueListLocked@FxPkgIo@@AEAAXPEAU_SINGLE_LIST_ENTRY@@W4FxIoIteratorList@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?StartPowerTransitionOff@FxIoQueue@@QEAAXXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_Lq
 */

__int64 __fastcall FxPkgIo::StopProcessingForPower(FxPkgIo *this, FxIoStopProcessingForPowerAction Action)
{
  const void *id; // rax
  unsigned int flags; // edx
  unsigned int v6; // r8d
  unsigned __int16 v7; // r9
  unsigned __int8 v8; // r8
  unsigned __int8 v9; // r8
  __int64 v10; // rdx
  unsigned __int8 v11; // r8
  _SINGLE_LIST_ENTRY *Next; // rdi
  _SINGLE_LIST_ENTRY *v13; // rbx
  _SINGLE_LIST_ENTRY *v14; // rsi
  _SINGLE_LIST_ENTRY *v15; // r14
  const _GUID *v17; // [rsp+20h] [rbp-38h]
  _SINGLE_LIST_ENTRY queueList; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int8 irql; // [rsp+68h] [rbp+10h] BYREF

  irql = 0;
  id = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
  WPP_IFR_SF_Lq(this->m_Globals, flags, v6, v7, v17, flags, id);
  queueList.Next = 0LL;
  FxNonPagedObject::Lock(this, &irql, v8);
  this->m_PowerStateOn = 0;
  if ( Action == FxIoStopProcessingForPowerPurgeManaged || Action == FxIoStopProcessingForPowerPurgeNonManaged )
  {
    this->m_QueuesAreShuttingDown = 1;
  }
  FxPkgIo::GetIoQueueListLocked(this, &queueList, (void *)2);
  FxNonPagedObject::Unlock(this, irql, v9);
  Next = queueList.Next;
  if ( Action == FxIoStopProcessingForPowerHold )
  {
    v13 = queueList.Next;
    if ( !queueList.Next )
    {
      return 0LL;
    }
    do
    {
      FxIoQueue::StartPowerTransitionOff((FxIoQueue *)&v13[-116], v10, v11);
      v13 = v13->Next;
    }
    while ( v13 );
  }
  if ( Next )
  {
    v14 = Next->Next;
    while ( 1 )
    {
      v15 = v14;
      FxIoQueue::StopProcessingForPower((FxIoQueue *)&Next[-116], Action, v11);
      Next->Next = 0LL;
      ((void (__fastcall *)(_SINGLE_LIST_ENTRY *, __int64, __int64, const char *))Next[-116].Next[2].Next)(
        &Next[-116],
        1702326128LL,
        1249LL,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
      if ( !v14 )
      {
        break;
      }
      v14 = v14->Next;
      Next = v15;
    }
  }
  return 0LL;
}
