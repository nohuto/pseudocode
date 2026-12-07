/*
 * XREFs of ?Deconfig@FxUsbDevice@@QEAAJXZ
 * Callers:
 *     imp_WdfUsbTargetDeviceSelectConfig
 * Callees:
 *     ??0FxSyncRequest@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAUFxRequestContext@@PEAUWDFREQUEST__@@@Z
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ?FxFormatUsbRequest@@YAXPEAVFxRequestBase@@PEAU_URB@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 *     ?PipesGotoRemoveState@FxUsbDevice@@IEAAXE@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?ValidateTarget@FxRequestBase@@QEAAJPEAVFxIoTarget@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall FxUsbDevice::Deconfig(FxUsbDevice *this)
{
  _FX_DRIVER_GLOBALS *v2; // rdx
  int v3; // ebx
  _WDF_REQUEST_SEND_OPTIONS options; // [rsp+20h] [rbp-E0h] BYREF
  FxSyncRequest request; // [rsp+30h] [rbp-D0h] BYREF
  _URB_SELECT_CONFIGURATION urb; // [rsp+160h] [rbp+60h] BYREF

  FxSyncRequest::FxSyncRequest(&request, this->m_Globals, 0LL, 0LL);
  v3 = FxRequestBase::ValidateTarget(request.m_TrueRequest, (unsigned __int64)this);
  if ( v3 >= 0 )
  {
    FxUsbDevice::PipesGotoRemoveState(this, v2);
    memset(&urb, 0, sizeof(urb));
    urb.ConfigurationDescriptor = 0LL;
    urb.Hdr.Length = 88;
    FxFormatUsbRequest(request.m_TrueRequest, (_FILE_OBJECT *)&urb, 0, 0LL);
    options.Timeout = 0LL;
    options.Size = 16;
    options.Flags = 4;
    v3 = FxIoTarget::SubmitSync(this, request.m_TrueRequest, &options, 0LL);
  }
  FxSyncRequest::~FxSyncRequest(&request);
  return (unsigned int)v3;
}
