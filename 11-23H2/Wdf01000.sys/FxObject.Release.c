/*
 * XREFs of ?Release@FxObject@@UEAAKPEAXJPEBD@Z
 * Callers:
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ?Release@FxMemoryObject@@UEAAKPEAXJPEBD@Z
 *     ?ReleaseOverride@FxRequest@@UEAAKGPEAXJPEBD@Z
 * Callees:
 *     ?Add@FxDisposeList@@QEAAXPEAVFxObject@@@Z
 *     ?ProcessDestroy@FxObject@@AEAAXXZ
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?ShouldDeferDisposeLocked@FxObject@@AEAAEPEAE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 */

__int64 __fastcall FxObject::Release(FxObject *this, void *Tag, int Line, const char *File)
{
  unsigned __int32 v5; // edi
  FxTagTracker *m_Lock; // rcx
  unsigned __int8 v8; // r8

  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    m_Lock = (FxTagTracker *)this[-1].m_SpinLock.m_Lock;
    if ( m_Lock )
    {
      FxTagTracker::UpdateTagHistory(m_Lock, Tag, Line, File, TagRelease, this->m_Refcnt - 1);
    }
  }
  v5 = _InterlockedDecrement(&this->m_Refcnt);
  if ( !v5 )
  {
    if ( FxObject::ShouldDeferDisposeLocked(this, 0LL) )
    {
      FxObject::SetObjectStateLocked(this, 0xBu);
      FxDisposeList::Add(this->m_Globals->Driver->m_DisposeList, this, v8);
    }
    else
    {
      FxObject::ProcessDestroy(this);
    }
  }
  return v5;
}
