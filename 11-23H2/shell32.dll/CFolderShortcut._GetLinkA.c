/*
 * XREFs of ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEADH@Z
 *     ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z
 *     ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z
 *     ?SetPath@CFolderShortcut@@UEAAJPEBD@Z
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolderShortcut::_GetLinkA(void **this)
{
  HRESULT result; // eax

  result = 0;
  if ( !this[23] )
  {
    return CFolderShortcut::_GetLinkQI((CFolderShortcut *)this, &GUID_000214ee_0000_0000_c000_000000000046, this + 23);
  }
  return result;
}
