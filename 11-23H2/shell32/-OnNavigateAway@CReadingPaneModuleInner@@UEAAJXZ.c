/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x18006AE70
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18006AE9C (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 3);
  if ( v2 )
    CReadingPaneModuleHost::NavigateAway(v2);
  *((_QWORD *)this + 5) = 0LL;
  return 0LL;
}
