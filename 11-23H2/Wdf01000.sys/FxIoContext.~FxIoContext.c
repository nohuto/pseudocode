/*
 * XREFs of ??1FxIoContext@@UEAA@XZ
 * Callers:
 *     ??_GFxIoContext@@UEAAPEAXI@Z
 *     ?CyclePort@FxUsbDevice@@QEAAJXZ
 *     ?Reset@FxUsbDevice@@QEAAJXZ
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 * Callees:
 *     ?FxMdlFreeDebug@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_MDL@@@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxIoContext::~FxIoContext(FxIoContext *this)
{
  FX_POOL_TRACKER *m_BufferToFree; // rcx
  _MDL *m_MdlToFree; // rcx

  this->__vftable = (FxIoContext_vtbl *)FxIoContext::`vftable';
  m_BufferToFree = (FX_POOL_TRACKER *)this->m_BufferToFree;
  if ( m_BufferToFree )
  {
    FxPoolFree(m_BufferToFree);
    this->m_BufferToFree = 0LL;
  }
  this->m_BufferToFreeLength = 0LL;
  m_MdlToFree = this->m_MdlToFree;
  this->m_CopyBackToBuffer = 0;
  if ( m_MdlToFree )
  {
    if ( this->m_UnlockPages )
    {
      MmUnlockPages(m_MdlToFree);
      this->m_UnlockPages = 0;
    }
    if ( BYTE4(this->m_OriginalMdl[6].StartVa) )
    {
      FxMdlFreeDebug(this->m_DriverGlobals, this->m_MdlToFree);
    }
    else
    {
      IoFreeMdl(this->m_MdlToFree);
    }
    this->m_MdlToFree = 0LL;
  }
  this->__vftable = (FxIoContext_vtbl *)FxRequestContext::`vftable';
}
