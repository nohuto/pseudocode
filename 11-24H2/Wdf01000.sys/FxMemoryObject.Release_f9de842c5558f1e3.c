/*
 * XREFs of ?Release@FxMemoryObject@@UEAAKPEAXJPEBD@Z
 * Callers:
 *     ?Release@FxMemoryObject@@WGI@EAAKPEAXJPEBD@Z
 * Callees:
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 */

__int64 __fastcall FxMemoryObject::Release(FxMemoryObject *this, void *Tag, int Line, const char *File)
{
  _LIST_ENTRY *Flink; // rcx
  unsigned __int32 v6; // ebx

  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    Flink = this[-1].m_ChildEntry.Flink;
    if ( Flink )
    {
      FxTagTracker::UpdateTagHistory((FxTagTracker *)Flink, Tag, Line, File, TagRelease, this->m_Refcnt - 1);
    }
  }
  v6 = _InterlockedDecrement(&this->m_Refcnt);
  if ( !v6 )
  {
    FxObject::FinalRelease(this);
  }
  return v6;
}
