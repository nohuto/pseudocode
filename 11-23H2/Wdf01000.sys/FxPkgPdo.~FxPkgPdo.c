/*
 * XREFs of ??1FxPkgPdo@@UEAA@XZ
 * Callers:
 *     ??_EFxPkgPdo@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??_GFxRelatedDeviceList@@QEAAPEAXI@Z
 *     ?_CleanupList@FxDeviceText@@SAHPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxPkgPdo::~FxPkgPdo(FxPkgPdo *this)
{
  wchar_t *m_IDsAllocation; // rcx
  FxChildList *m_OwningChildList; // rcx
  FxRelatedDeviceList *m_EjectionDeviceList; // rcx

  this->__vftable = (FxPkgPdo_vtbl *)FxPkgPdo::`vftable';
  FxDeviceText::_CleanupList(&this->m_DeviceTextHead);
  m_IDsAllocation = this->m_IDsAllocation;
  if ( m_IDsAllocation )
  {
    FxPoolFree((FX_POOL_TRACKER *)m_IDsAllocation);
    this->m_IDsAllocation = 0LL;
  }
  m_OwningChildList = this->m_OwningChildList;
  if ( m_OwningChildList )
  {
    m_OwningChildList->Release(
      m_OwningChildList,
      this,
      178,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpdo.cpp");
  }
  m_EjectionDeviceList = this->m_EjectionDeviceList;
  if ( m_EjectionDeviceList )
  {
    FxRelatedDeviceList::`scalar deleting destructor'(m_EjectionDeviceList);
    this->m_EjectionDeviceList = 0LL;
  }
  FxPkgPnp::~FxPkgPnp(this);
}
