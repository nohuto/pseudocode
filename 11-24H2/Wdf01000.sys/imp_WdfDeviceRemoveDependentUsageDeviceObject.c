/*
 * XREFs of imp_WdfDeviceRemoveDependentUsageDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?SearchForAndRemove@FxTransactionedList@@IEAAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

void __fastcall imp_WdfDeviceRemoveDependentUsageDeviceObject(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _DEVICE_OBJECT *DependentDevice)
{
  FxPkgPnp *m_PkgPnp; // rdx
  FxTransactionedList *m_UsageDependentDeviceList; // rcx
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+40h] [rbp+8h] BYREF
  FxDevice *pDevice; // [rsp+50h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !DependentDevice )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  m_PkgPnp = pDevice->m_PkgPnp;
  m_UsageDependentDeviceList = m_PkgPnp->m_UsageDependentDeviceList;
  if ( m_UsageDependentDeviceList )
  {
    FxTransactionedList::SearchForAndRemove(m_UsageDependentDeviceList, m_PkgPnp->m_Globals, DependentDevice);
  }
}
