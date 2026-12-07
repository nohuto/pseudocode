/*
 * XREFs of ??0FxUsbDeviceControlContext@@QEAA@W4_FX_URB_TYPE@@@Z
 * Callers:
 *     ?FormatControlRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAT_WDF_USB_CONTROL_SETUP_PACKET@@PEAUFxRequestBuffer@@@Z
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 * Callees:
 *     ??0FxUsbRequestContext@@QEAA@E@Z
 */

void __fastcall FxUsbDeviceControlContext::FxUsbDeviceControlContext(
        FxUsbDeviceControlContext *this,
        _FX_URB_TYPE FxUrbType)
{
  _URB_CONTROL_TRANSFER *p_m_UrbLegacy; // rax

  FxUsbRequestContext::FxUsbRequestContext(this, 0x13u);
  this->__vftable = (FxUsbDeviceControlContext_vtbl *)FxUsbDeviceControlContext::`vftable';
  p_m_UrbLegacy = &this->m_UrbLegacy;
  this->m_PartialMdl = 0LL;
  if ( FxUrbType )
  {
    p_m_UrbLegacy = 0LL;
  }
  this->m_UnlockPages = 0;
  this->m_USBDHandle = 0LL;
  this->m_Urb = p_m_UrbLegacy;
}
