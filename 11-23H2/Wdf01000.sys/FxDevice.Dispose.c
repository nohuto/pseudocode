/*
 * XREFs of ?Dispose@FxDevice@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 *     ?Deregister@FxWmiIrpHandler@@QEAAXXZ
 *     ?Destroy@FxDevice@@QEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?WaitForEmpty@FxDisposeList@@QEAAXXZ
 */

unsigned __int8 __fastcall FxDevice::Dispose(FxDevice *this, unsigned __int8 a2)
{
  FxWmiIrpHandler *m_PkgWmi; // rcx
  __int64 v4; // rdx
  unsigned __int8 v5; // r8
  FxDisposeList *m_DisposeList; // rcx

  if ( !this->m_Legacy )
  {
    return 1;
  }
  m_PkgWmi = this->m_PkgWmi;
  if ( m_PkgWmi )
  {
    FxWmiIrpHandler::Deregister(m_PkgWmi, a2);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 0xAu) )
  {
    FxObject::CallCleanupCallbacks(this);
  }
  FxObject::DestroyChildren(this);
  m_DisposeList = this->m_DisposeList;
  if ( m_DisposeList )
  {
    FxDisposeList::WaitForEmpty(m_DisposeList, v4, v5);
  }
  FxDevice::Destroy(this);
  return 0;
}
