/*
 * XREFs of ?InvokeClient@FxPnpDevicePrepareHardware@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqd
 */

int (__fastcall *__fastcall FxPnpDevicePrepareHardware::InvokeClient(
        FxPnpDevicePrepareHardware *this))(WDFDEVICE__ *, WDFCMRESLIST__ *, WDFCMRESLIST__ *)
{
  int (__fastcall *result)(WDFDEVICE__ *, WDFCMRESLIST__ *, WDFCMRESLIST__ *); // rax
  signed int _a3; // eax
  unsigned int v4; // edi

  result = this->m_Method;
  if ( result )
  {
    _a3 = result(this->m_Device, this->m_ResourcesRaw, this->m_ResourcesTranslated);
    v4 = _a3;
    if ( _a3 < 0 )
    {
      WPP_IFR_SF_qqd(
        this->m_PkgPnp->m_Globals,
        2u,
        0xCu,
        0x10u,
        (_GUID *)WPP_PnpCallbacks_cpp_Traceguids,
        this->m_Device,
        this->m_PkgPnp->m_DeviceBase->m_DeviceObject.m_DeviceObject,
        _a3);
    }
    return (int (__fastcall *)(WDFDEVICE__ *, WDFCMRESLIST__ *, WDFCMRESLIST__ *))v4;
  }
  return result;
}
