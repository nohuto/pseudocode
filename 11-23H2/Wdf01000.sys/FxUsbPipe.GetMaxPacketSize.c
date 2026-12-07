/*
 * XREFs of ?GetMaxPacketSize@FxUsbPipe@@QEAAKXZ
 * Callers:
 *     ?FormatTransferRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@K@Z
 *     ?GetInformation@FxUsbPipe@@QEAAXPEAU_WDF_USB_PIPE_INFORMATION@@@Z
 *     imp_WdfUsbTargetPipeConfigContinuousReader
 * Callees:
 *     <none>
 */

__int64 __fastcall FxUsbPipe::GetMaxPacketSize(FxUsbPipe *this)
{
  if ( (this->m_PipeInformation.PipeFlags & 0x10000) != 0 )
  {
    return this->m_PipeInformation.MaximumTransferSize;
  }
  else
  {
    return this->m_PipeInformation.MaximumPacketSize;
  }
}
