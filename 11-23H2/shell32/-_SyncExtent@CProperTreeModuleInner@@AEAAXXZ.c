/*
 * XREFs of ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x180056E78
 * Callers:
 *     ?OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180056DD0 (-OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180056E00 (-OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x180518774 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 */

void __fastcall CProperTreeModuleInner::_SyncExtent(CProperTreeModuleInner *this)
{
  if ( *((_DWORD *)this + 66) )
  {
    CProperTreeModuleInner::_ExpandFolders(this, 1);
    *((_DWORD *)this + 66) = 0;
  }
}
