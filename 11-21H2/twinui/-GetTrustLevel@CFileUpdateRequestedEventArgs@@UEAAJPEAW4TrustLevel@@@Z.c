/*
 * XREFs of ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x18009D480
 * Callers:
 *     ?GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800C0920 (-GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800C25E0 (-GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800C2600 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800C2620 (-GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800C2640 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800C2660 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z @ 0x1800C2680 (-GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D1E10 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D1E30 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D1E50 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D1E70 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D1E90 (-GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D86B0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D86D0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequestedEventArgs::GetTrustLevel(
        CFileUpdateRequestedEventArgs *this,
        enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
