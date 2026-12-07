/*
 * XREFs of ?_PnpQueryPnpDeviceState@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompletePnpRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?HandleQueryPnpDeviceState@FxPkgPnp@@IEAAKK@Z
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_qqdq
 */

__int64 __fastcall FxPkgPdo::_PnpQueryPnpDeviceState(FxPkgPnp *This, FxIrp *Irp)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  unsigned int PnpDeviceState; // r8d
  FxDeviceBase *m_DeviceBase; // rdx
  const void *_a3; // r10

  m_Globals = This->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_(m_Globals, 5u, 0xCu, 0x16u, (_GUID *)WPP_FxPkgPdo_cpp_Traceguids);
  }
  PnpDeviceState = FxPkgPnp::HandleQueryPnpDeviceState(This, Irp->m_Irp->IoStatus.Information);
  Irp->m_Irp->IoStatus.Information = PnpDeviceState;
  m_DeviceBase = This->m_DeviceBase;
  _a3 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_DeviceBase->m_ObjectSize )
  {
    _a3 = 0LL;
  }
  WPP_IFR_SF_qqdq(
    m_Globals,
    (unsigned __int8)m_DeviceBase,
    PnpDeviceState,
    0x17u,
    (_GUID *)WPP_FxPkgPdo_cpp_Traceguids,
    _a3,
    m_DeviceBase->m_DeviceObject.m_DeviceObject,
    PnpDeviceState,
    Irp->m_Irp);
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_(m_Globals, 5u, 0xCu, 0x18u, (_GUID *)WPP_FxPkgPdo_cpp_Traceguids);
  }
  return FxPkgPnp::CompletePnpRequest(This, Irp, 0);
}
