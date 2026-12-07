/*
 * XREFs of ?InvokeCxCallback@FxPnpDevicePrepareHardware@@MEAAJPEAVFxCxPnpPowerCallbackContext@@W4FxCxInvokeCallbackSubType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_sqqd
 */

__int64 __fastcall FxPnpDevicePrepareHardware::InvokeCxCallback(
        FxPnpDevicePrepareHardware *this,
        FxCxPnpPowerCallbackContext *Context,
        FxCxInvokeCallbackSubType PrePost)
{
  int v5; // eax
  unsigned int v6; // edi
  const char *_a3; // r8
  const _GUID *v9; // [rsp+20h] [rbp-38h]

  if ( PrePost )
  {
    v5 = ((__int64 (__fastcall *)(WDFDEVICE__ *, WDFCMRESLIST__ *, WDFCMRESLIST__ *))Context->u.Generic.PostCallback)(
           this->m_Device,
           this->m_ResourcesRaw,
           this->m_ResourcesTranslated);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(WDFDEVICE__ *, WDFCMRESLIST__ *, WDFCMRESLIST__ *))Context->u.Generic.PreCallback)(
           this->m_Device,
           this->m_ResourcesRaw,
           this->m_ResourcesTranslated);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    _a3 = "Pre";
    if ( PrePost )
    {
      _a3 = "Post";
    }
    WPP_IFR_SF_sqqd(
      this->m_PkgPnp->m_Globals,
      2u,
      (unsigned int)_a3,
      0x11u,
      v9,
      _a3,
      this->m_Device,
      this->m_PkgPnp->m_DeviceBase->m_DeviceObject.m_DeviceObject,
      v5);
  }
  return v6;
}
