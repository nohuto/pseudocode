/*
 * XREFs of ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803D46C0
 * Callers:
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8550 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8570 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8590 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D85B0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D85D0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D85F0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8610 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8630 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z.c)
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
