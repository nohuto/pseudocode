/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801CD6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180006504 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180015FA8 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectedItemChanged(IUnknown **this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update(this - 28);
  v2 = (CReadingPaneModuleHost *)this[4];
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 1);
  return 0LL;
}
