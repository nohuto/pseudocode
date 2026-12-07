/*
 * XREFs of ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnContentsChanged(IUnknown **this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update(this - 28);
  v2 = (CReadingPaneModuleHost *)this[4];
  if ( v2 )
  {
    CReadingPaneModuleHost::Update(v2, 0);
  }
  return 0LL;
}
