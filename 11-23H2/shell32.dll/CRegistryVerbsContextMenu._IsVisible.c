/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, int a3)
{
  unsigned int v3; // ebx
  const WCHAR *ItemPtr; // rax

  v3 = 0;
  if ( (a2 || !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"Extended"))
    && (!CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"OnlyInBrowserWindow")
     || (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 10), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0)
    && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"ProgrammaticAccessOnly") )
  {
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + 17), a3);
    if ( StrCmpICW(ItemPtr + 8, L"printto") )
    {
      if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"HideInSafeMode") )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsSelectionMode((HDSA *)this, a3) )
        {
          return 1;
        }
      }
    }
  }
  return v3;
}
