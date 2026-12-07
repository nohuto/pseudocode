/*
 * XREFs of ?Dispose@FxIoTarget@@MEAAEXZ
 * Callers:
 *     ?Dispose@FxUsbDevice@@MEAAEXZ
 *     ?Dispose@FxUsbPipe@@MEAAEXZ
 * Callees:
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

unsigned __int8 __fastcall FxIoTarget::Dispose(FxIoTarget *this)
{
  if ( this->m_AddedToDeviceList )
  {
    this->m_DeviceBase->RemoveIoTarget(this->m_DeviceBase, this);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 0xAu) )
  {
    FxObject::CallCleanupCallbacks(this);
  }
  this->Remove(this);
  return 0;
}
