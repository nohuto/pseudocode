/*
 * XREFs of ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180017060
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180016D9C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"NoFolderBand") && StrCmpICW(a2, L"RibbonVisible") && StrCmpICW(a2, L"SettingsChanged") )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
      CCommandModuleInner::_UpdatePreviewButton(this - 28);
  }
  else
  {
    CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)(this - 28), 0);
  }
  return 0LL;
}
