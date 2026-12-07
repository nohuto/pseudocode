/*
 * XREFs of ??0FxUsbUrbContext@@QEAA@XZ
 * Callers:
 *     ?FxFormatUrbRequest@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIoTarget@@PEAVFxRequestBase@@PEAUFxRequestBuffer@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 * Callees:
 *     ??0FxUsbRequestContext@@QEAA@E@Z
 */

void __fastcall FxUsbUrbContext::FxUsbUrbContext(FxUsbUrbContext *this)
{
  FxUsbRequestContext::FxUsbRequestContext(this, 0x11u);
  this->m_pUrb = 0LL;
  this->__vftable = (FxUsbUrbContext_vtbl *)FxUsbUrbContext::`vftable';
}
