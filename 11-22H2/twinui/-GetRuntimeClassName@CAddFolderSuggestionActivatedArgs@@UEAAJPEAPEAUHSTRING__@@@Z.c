/*
 * XREFs of ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803D2360
 * Callers:
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F41A0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F41C0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F41E0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4200 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4220 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4240 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4260 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4280 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::GetRuntimeClassName(
        CAddFolderSuggestionActivatedArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Internal.AddFolderSuggestion.AddFolderSuggestionActivatedArgs",
           0x45u,
           a2);
}
