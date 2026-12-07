/*
 * XREFs of ?ProcessEvent@FxDevicePwrRequirementMachine@@QEAAXW4FxDevicePwrRequirementEvents@@@Z
 * Callers:
 *     ?DeviceIsPoweredOn@FxPoxInterface@@QEAAXXZ
 *     ?DprProcessEventFromPoxCallback@FxPoxInterface@@AEAAXW4FxDevicePwrRequirementEvents@@@Z
 *     ?InitializeComponents@FxPoxInterface@@QEAAJXZ
 *     ?NotifyDeviceDirectedPoweredDown@FxPoxInterface@@QEAAXXZ
 *     ?NotifyDeviceDirectedPoweredUp@FxPoxInterface@@QEAAXXZ
 *     ?NotifyDevicePowerDown@FxPoxInterface@@QEAAJXZ
 *     ?PowerNotRequiredCallbackWorker@FxPoxInterface@@AEAAXE@Z
 *     ?PowerPolStoppedRemoving@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerRequiredCallbackWorker@FxPoxInterface@@AEAAXE@Z
 * Callees:
 *     ?Evaluate@FxPostProcessInfo@@QEAAXPEAVFxPkgPnp@@@Z
 *     ?ProcessEventInner@FxDevicePwrRequirementMachine@@AEAAXPEAUFxPostProcessInfo@@@Z
 *     ?QueueToThread@FxThreadedEventQueue@@QEAAXXZ
 *     ?ReleaseLock@FxWaitLockInternal@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxDevicePwrRequirementMachine::ProcessEvent(
        FxDevicePwrRequirementMachine *this,
        FxDevicePwrRequirementEvents Event)
{
  unsigned __int64 *p_m_Lock; // rbp
  KIRQL v5; // al
  KIRQL v6; // si
  __int64 m_QueueTail; // rcx
  NTSTATUS v8; // ecx
  char v9; // al
  _FX_DRIVER_GLOBALS *v10; // rdx
  FxDeviceBase *m_DeviceBase; // r10
  const void *_a1; // r8
  FxPostProcessInfo info; // [rsp+50h] [rbp-38h] BYREF
  _LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF

  p_m_Lock = &this->m_QueueLock.m_Lock;
  v5 = KeAcquireSpinLockRaiseToDpc(&this->m_QueueLock.m_Lock);
  v6 = v5;
  m_QueueTail = this->m_QueueTail;
  if ( (this->m_QueueDepth + this->m_QueueHead - 1) % this->m_QueueDepth == this->m_QueueTail
                                                                          % (unsigned int)this->m_QueueDepth )
  {
LABEL_14:
    KeReleaseSpinLock(p_m_Lock, v6);
    return;
  }
  if ( (this->m_QueueFlags & 2) != 0 )
  {
    m_DeviceBase = this->m_PoxInterface->m_PkgPnp->m_DeviceBase;
    _a1 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_DeviceBase->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qqLL(
      this->m_PkgPnp->m_Globals,
      4u,
      0xCu,
      0xAu,
      (_GUID *)WPP_DevicePwrReqStateMachine_cpp_Traceguids,
      _a1,
      m_DeviceBase->m_DeviceObject.m_DeviceObject,
      this->m_CurrentState,
      Event);
    goto LABEL_14;
  }
  this->m_QueueTail = ((int)m_QueueTail + 1) % (unsigned int)this->m_QueueDepth;
  this->m_Queue[m_QueueTail] = Event;
  KeReleaseSpinLock(p_m_Lock, v5);
  if ( v6 )
  {
LABEL_4:
    FxThreadedEventQueue::QueueToThread(this);
    return;
  }
  Timeout.QuadPart = 0LL;
  KeEnterCriticalRegion();
  v8 = KeWaitForSingleObject(&this->m_StateMachineLock, Executive, 0, 0, &Timeout);
  if ( v8 == STATUS_TIMEOUT )
  {
    KeLeaveCriticalRegion();
    goto LABEL_10;
  }
  this->m_StateMachineLock.m_OwningThread = KeGetCurrentThread();
  v9 = 1;
  if ( v8 < 0 )
  {
LABEL_10:
    v9 = 0;
  }
  if ( !v9 )
  {
    goto LABEL_4;
  }
  info.m_Event = 0LL;
  *(_WORD *)&info.m_DeleteObject = 0;
  info.m_FireAndForgetIrp = 0LL;
  FxDevicePwrRequirementMachine::ProcessEventInner(this, &info);
  FxWaitLockInternal::ReleaseLock(&this->m_StateMachineLock, v10);
  FxPostProcessInfo::Evaluate(&info, this->m_PkgPnp);
}
