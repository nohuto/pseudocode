/*
 * XREFs of ?PnpEventQueryRemoveEnsureDeviceAwake@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PnpPowerReferenceDuringQueryPnp@FxPkgPnp@@AEAAJXZ
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxPkgPnp::PnpEventQueryRemoveEnsureDeviceAwake(FxPkgPnp *This)
{
  int _a2; // ebx
  FxDeviceBase *m_DeviceBase; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a1; // rcx

  _a2 = FxPkgPnp::PnpPowerReferenceDuringQueryPnp(This);
  if ( _a2 == 259 )
  {
    return 314LL;
  }
  if ( _a2 >= 0 )
  {
    return 268LL;
  }
  m_DeviceBase = This->m_DeviceBase;
  m_ObjectSize = m_DeviceBase->m_ObjectSize;
  _a1 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_ObjectSize )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qd(This->m_Globals, 2u, 0xCu, 0x12u, (_GUID *)WPP_PnpStateMachine_cpp_Traceguids, _a1, _a2);
  This->m_PendingPnPIrp->IoStatus.Status = _a2;
  return 281LL;
}
