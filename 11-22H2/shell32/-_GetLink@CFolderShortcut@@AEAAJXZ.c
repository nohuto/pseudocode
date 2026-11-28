/*
 * XREFs of ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1804C73A4
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1804C4950 (-GetArguments@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1804C4E70 (-GetDescription@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x1804C5230 (-GetHotkey@CFolderShortcut@@UEAAJPEAG@Z.c)
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C5290 (-GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x1804C5430 (-GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x1804C58B0 (-GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x1804C5AA0 (-GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1804C5D60 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x1804C64C0 (-Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBG@Z @ 0x1804C68E0 (-SetArguments@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBG@Z @ 0x1804C69A0 (-SetDescription@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z @ 0x1804C6A00 (-SetHotkey@CFolderShortcut@@UEAAJG@Z.c)
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C6A60 (-SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1804C6B40 (-SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x1804C6D10 (-SetPath@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z @ 0x1804C6E10 (-SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x1804C6E80 (-SetShowCmd@CFolderShortcut@@UEAAJH@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x1804C6F30 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C741C (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x1804C7818 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLink(void **this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((CFolderShortcut *)this);
  if ( result < 0 )
    return SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, this + 22);
  return result;
}
