/*
 * XREFs of ?InvokeClient@FxPnpDeviceD0Entry@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLd
 */

int (__fastcall *__fastcall FxPnpDeviceD0Entry::InvokeClient(
        FxPnpDeviceD0Entry *this))(WDFDEVICE__ *, _WDF_POWER_DEVICE_STATE)
{
  int (__fastcall *result)(WDFDEVICE__ *, _WDF_POWER_DEVICE_STATE); // rax
  int v3; // edi

  result = this->m_Method;
  if ( result )
  {
    v3 = result(this->m_Device, this->m_PreviousState);
    if ( v3 < 0 )
    {
      WPP_IFR_SF_qqLd(
        this->m_PkgPnp->m_Globals,
        (unsigned __int8)this->m_Device,
        0xCu,
        0xAu,
        (_GUID *)WPP_PnpCallbacks_cpp_Traceguids,
        this->m_Device,
        this->m_PkgPnp->m_DeviceBase->m_DeviceObject.m_DeviceObject,
        this->m_PreviousState,
        v3);
    }
    return (int (__fastcall *)(WDFDEVICE__ *, _WDF_POWER_DEVICE_STATE))(unsigned int)v3;
  }
  return result;
}
