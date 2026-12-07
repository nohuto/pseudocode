/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectedItemChanged(IUnknown **this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update(this - 28);
  v2 = (CReadingPaneModuleHost *)this[4];
  if ( v2 )
  {
    CReadingPaneModuleHost::Update(v2, 1);
  }
  return 0LL;
}
