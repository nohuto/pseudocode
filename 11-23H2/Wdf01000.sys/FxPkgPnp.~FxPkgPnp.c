/*
 * XREFs of ??1FxPkgPnp@@MEAA@XZ
 * Callers:
 *     ??1FxPkgFdo@@MEAA@XZ
 *     ??1FxPkgPdo@@UEAA@XZ
 *     ??_EFxPkgPnp@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1FxPowerPolicyMachine@@QEAA@XZ
 *     ??1FxTransactionedList@@QEAA@XZ
 *     ??_GFxDeviceInterface@@QEAAPEAXI@Z
 *     ??_GFxEnumerationInfo@@QEAAPEAXI@Z
 *     ??_GFxRelatedDeviceList@@QEAAPEAXI@Z
 *     ??_GFxSelfManagedIoMachine@@QEAAPEAXI@Z
 *     ?Free@MxWorkItem@@QEAAXXZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?SleepStudyStop@FxPkgPnp@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxPkgPnp::~FxPkgPnp(FxPkgPnp *this)
{
  FxCompanionTarget *m_CompanionTarget; // rcx
  _SINGLE_LIST_ENTRY *Next; // rdi
  FxDeviceInterface *v4; // rcx
  _SINGLE_LIST_ENTRY *v5; // rax
  FxSpinLockTransactionedList *m_DmaEnablerList; // rdi
  FxRelatedDeviceList *m_RemovalDeviceList; // rcx
  FxRelatedDeviceList *m_UsageDependentDeviceList; // rcx
  FxPnpStateCallback *m_PnpStateCallbacks; // rcx
  FxPowerStateCallback *m_PowerStateCallbacks; // rcx
  FxPowerPolicyStateCallback *m_PowerPolicyStateCallbacks; // rcx
  FxSelfManagedIoMachine *m_SelfManagedIoMachine; // rcx
  FxEnumerationInfo *m_EnumInfo; // rcx
  FxCmResList *m_Resources; // rcx
  FxCmResList *m_ResourcesRaw; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r8d

  this->__vftable = (FxPkgPnp_vtbl *)FxPkgPnp::`vftable';
  KeGetCurrentIrql();
  FxPkgPnp::SleepStudyStop(this);
  m_CompanionTarget = this->m_CompanionTarget;
  if ( m_CompanionTarget )
  {
    m_CompanionTarget->Release(
      m_CompanionTarget,
      this,
      313,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp");
  }
  Next = this->m_DeviceInterfaceHead.Next;
  while ( Next )
  {
    v4 = (FxDeviceInterface *)&Next[-6];
    v5 = Next;
    Next = Next->Next;
    v5->Next = 0LL;
    if ( v4 )
    {
      FxDeviceInterface::`scalar deleting destructor'(v4);
    }
  }
  m_DmaEnablerList = this->m_DmaEnablerList;
  this->m_DeviceInterfaceHead.Next = 0LL;
  if ( m_DmaEnablerList )
  {
    m_DmaEnablerList->m_ListLock.m_DbgFlagIsInitialized = 0;
    FxTransactionedList::~FxTransactionedList(m_DmaEnablerList);
    FxPoolFree((FX_POOL_TRACKER *)m_DmaEnablerList);
    this->m_DmaEnablerList = 0LL;
  }
  m_RemovalDeviceList = this->m_RemovalDeviceList;
  if ( m_RemovalDeviceList )
  {
    FxRelatedDeviceList::`scalar deleting destructor'(m_RemovalDeviceList);
    this->m_RemovalDeviceList = 0LL;
  }
  m_UsageDependentDeviceList = this->m_UsageDependentDeviceList;
  if ( m_UsageDependentDeviceList )
  {
    FxRelatedDeviceList::`scalar deleting destructor'(m_UsageDependentDeviceList);
    this->m_UsageDependentDeviceList = 0LL;
  }
  m_PnpStateCallbacks = this->m_PnpStateCallbacks;
  if ( m_PnpStateCallbacks )
  {
    FxPoolFree((FX_POOL_TRACKER *)m_PnpStateCallbacks);
  }
  m_PowerStateCallbacks = this->m_PowerStateCallbacks;
  if ( m_PowerStateCallbacks )
  {
    FxPoolFree((FX_POOL_TRACKER *)m_PowerStateCallbacks);
  }
  m_PowerPolicyStateCallbacks = this->m_PowerPolicyStateCallbacks;
  if ( m_PowerPolicyStateCallbacks )
  {
    FxPoolFree((FX_POOL_TRACKER *)m_PowerPolicyStateCallbacks);
  }
  m_SelfManagedIoMachine = this->m_SelfManagedIoMachine;
  if ( m_SelfManagedIoMachine )
  {
    FxSelfManagedIoMachine::`scalar deleting destructor'(m_SelfManagedIoMachine);
    this->m_SelfManagedIoMachine = 0LL;
  }
  m_EnumInfo = this->m_EnumInfo;
  if ( m_EnumInfo )
  {
    FxEnumerationInfo::`scalar deleting destructor'(m_EnumInfo);
    this->m_EnumInfo = 0LL;
  }
  m_Resources = this->m_Resources;
  if ( m_Resources )
  {
    m_Resources->Release(m_Resources, this, 383, "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp");
    this->m_Resources = 0LL;
  }
  m_ResourcesRaw = this->m_ResourcesRaw;
  if ( m_ResourcesRaw )
  {
    m_ResourcesRaw->Release(
      m_ResourcesRaw,
      this,
      388,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp");
    this->m_ResourcesRaw = 0LL;
  }
  FxPowerPolicyMachine::~FxPowerPolicyMachine(&this->m_PowerPolicyMachine);
  this->m_PowerMachine.m_WaitWakeLock.m_DbgFlagIsInitialized = 0;
  MxWorkItem::Free(&this->m_PowerMachine.m_WorkItem);
  this->m_PowerMachine.m_QueueLock.m_DbgFlagIsInitialized = 0;
  MxWorkItem::Free(&this->m_PnpMachine.m_WorkItem);
  this->m_PnpMachine.m_QueueLock.m_DbgFlagIsInitialized = 0;
  FxNonPagedObject::~FxNonPagedObject(this, v16, v17);
}
