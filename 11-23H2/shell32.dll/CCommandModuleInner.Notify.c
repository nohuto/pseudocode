/*
 * XREFs of ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 */

__int64 __fastcall CCommandModuleInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"NoFolderBand") && StrCmpICW(a2, L"RibbonVisible") && StrCmpICW(a2, L"SettingsChanged") )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
    {
      CCommandModuleInner::_UpdatePreviewButton(this - 28);
    }
  }
  else
  {
    CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)(this - 28), 0LL);
  }
  return 0LL;
}
