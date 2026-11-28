/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18036B3E0
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18036B0C8 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003C224 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800ED548 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180162EC2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B910 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  const WCHAR *ItemPtr; // rax

  v3 = 0;
  if ( (a2 || !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"Extended"))
    && (!CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInBrowserWindow")
     || (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 9), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0) )
  {
    if ( CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInTabWindow") )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
        0,
        3u);
    }
    else if ( !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"ProgrammaticAccessOnly") )
    {
      ItemPtr = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + 16), a3);
      if ( StrCmpICW(ItemPtr + 8, L"printto") )
      {
        if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"HideInSafeMode") )
        {
          if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsSelectionMode(this, a3) )
            return 1;
        }
      }
    }
  }
  return v3;
}
