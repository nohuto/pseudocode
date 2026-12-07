/*
 * XREFs of ?_GetLink@CFolderShortcut@@AEAAJXZ
 * Callers:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetArguments@CFolderShortcut@@UEAAJPEAGH@Z
 *     ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z
 *     ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z
 *     ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBG@Z
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBG@Z
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SetPath@CFolderShortcut@@UEAAJPEBG@Z
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z
 *     ?SetShowCmd@CFolderShortcut@@UEAAJH@Z
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ
 */

HRESULT __fastcall CFolderShortcut::_GetLink(CFolderShortcut *this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((WCHAR *)this);
  if ( result < 0 )
  {
    return SHCoCreateInstance(
             0LL,
             &CLSID_ShellLink,
             0LL,
             &GUID_000214f9_0000_0000_c000_000000000046,
             (void **)this + 22);
  }
  return result;
}
