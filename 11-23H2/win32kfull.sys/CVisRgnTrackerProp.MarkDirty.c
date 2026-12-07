/*
 * XREFs of ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 * Callers:
 *     DirtyVisRgnTrackers
 *     LinkWindow
 *     UnlinkWindow
 *     zzzComposeDesktop
 * Callees:
 *     FatalListEntryError_0
 */

void __fastcall CVisRgnTrackerProp::MarkDirty(CVisRgnTrackerProp *this, __int64 a2, void *a3)
{
  _LIST_ENTRY *v3; // rcx
  _LIST_ENTRY *Flink; // rax

  if ( !*((_BYTE *)this + 73) )
  {
    *((_BYTE *)this + 73) = 1;
    v3 = (_LIST_ENTRY *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
    if ( CVisRgnTrackerProp::s_DirtyList.Flink->Blink != &CVisRgnTrackerProp::s_DirtyList )
    {
      FatalListEntryError_0(v3, &CVisRgnTrackerProp::s_DirtyList, a3);
    }
    v3->Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
    v3->Blink = &CVisRgnTrackerProp::s_DirtyList;
    Flink->Blink = v3;
    CVisRgnTrackerProp::s_DirtyList.Flink = v3;
  }
}
