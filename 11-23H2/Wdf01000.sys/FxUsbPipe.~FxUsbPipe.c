/*
 * XREFs of ??1FxUsbPipe@@MEAA@XZ
 * Callers:
 *     ??_GFxUsbPipe@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxUsbPipe::~FxUsbPipe(FxUsbPipe *this, __int64 a2, unsigned int a3)
{
  FxUsbInterface *m_UsbInterface; // rcx
  FxUsbPipe **m_ConfiguredPipes; // rdx
  __int64 v6; // rax

  this->__vftable = (FxUsbPipe_vtbl *)FxUsbPipe::`vftable';
  m_UsbInterface = this->m_UsbInterface;
  if ( m_UsbInterface )
  {
    m_ConfiguredPipes = m_UsbInterface->m_ConfiguredPipes;
    if ( m_ConfiguredPipes )
    {
      v6 = 0LL;
      if ( m_UsbInterface->m_NumberOfConfiguredPipes )
      {
        while ( m_ConfiguredPipes[v6] != this )
        {
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= m_UsbInterface->m_NumberOfConfiguredPipes )
          {
            goto LABEL_8;
          }
        }
        m_ConfiguredPipes[v6] = 0LL;
      }
    }
LABEL_8:
    this->m_UsbInterface->Release(
      this->m_UsbInterface,
      this,
      1100,
      "minkernel\\wdf\\framework\\shared\\targets\\usb\\fxusbpipe.cpp");
  }
  this->__vftable = (FxUsbPipe_vtbl *)FxIoTarget::`vftable';
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
}
