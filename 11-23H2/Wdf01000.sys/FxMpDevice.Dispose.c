/*
 * XREFs of ?Dispose@FxMpDevice@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?WaitForEmpty@FxDisposeList@@QEAAXXZ
 */

unsigned __int8 __fastcall FxMpDevice::Dispose(FxMpDevice *this)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // r8
  FxDisposeList *m_DisposeList; // rcx

  if ( _bittest16((const signed __int16 *)&this->24, 0xAu) )
  {
    FxObject::CallCleanupCallbacks(this);
  }
  FxObject::DestroyChildren(this);
  m_DisposeList = this->m_DisposeList;
  if ( m_DisposeList )
  {
    FxDisposeList::WaitForEmpty(m_DisposeList, v2, v3);
  }
  ObfDereferenceObject(this->m_DeviceObject.m_DeviceObject);
  this->m_DeviceObject.m_DeviceObject = 0LL;
  this->m_AttachedDevice.FxDeviceBase::m_DeviceObject = 0LL;
  return 0;
}
