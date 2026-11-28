/*
 * XREFs of ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1804C6D60
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEADH@Z @ 0x1804C4250 (-GetArguments@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z @ 0x1804C4770 (-GetDescription@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x1804C4D20 (-GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z @ 0x1804C51A0 (-GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z @ 0x1804C5660 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z @ 0x1804C61F0 (-SetArguments@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z @ 0x1804C62B0 (-SetDescription@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z @ 0x1804C6440 (-SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x1804C65F0 (-SetPath@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x1804C6710 (-SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z @ 0x1804C6840 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6D8C (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetLinkA(void **this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !this[23] )
    return CFolderShortcut::_GetLinkQI((CFolderShortcut *)this, &GUID_000214ee_0000_0000_c000_000000000046, this + 23);
  return result;
}
