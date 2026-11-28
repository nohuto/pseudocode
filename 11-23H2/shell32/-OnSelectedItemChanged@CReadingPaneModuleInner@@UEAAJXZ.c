/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801CDB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180019E78 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18001BAC4 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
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
