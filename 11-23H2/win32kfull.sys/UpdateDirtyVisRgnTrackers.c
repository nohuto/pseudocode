/*
 * XREFs of UpdateDirtyVisRgnTrackers
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 */

void __fastcall UpdateDirtyVisRgnTrackers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _LIST_ENTRY *i; // rbx
  CVisRgnTrackerProp *p_Blink; // rcx

  for ( i = CVisRgnTrackerProp::s_DirtyList.Flink; i != &CVisRgnTrackerProp::s_DirtyList; i = i->Flink )
  {
    if ( i )
    {
      p_Blink = (CVisRgnTrackerProp *)&i[-2].Blink;
    }
    else
    {
      p_Blink = 0LL;
    }
    CVisRgnTrackerProp::Update(p_Blink, a2, a3, a4);
  }
  CVisRgnTrackerProp::s_DirtyList.Flink = &CVisRgnTrackerProp::s_DirtyList;
  off_1C035A0A0 = &CVisRgnTrackerProp::s_DirtyList;
}
