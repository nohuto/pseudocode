/*
 * XREFs of ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x180094440
 * Callers:
 *     ?GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800DCFB0 (-GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800DED50 (-GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800DED70 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800DED90 (-GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800DEDB0 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800DEDD0 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z @ 0x1800DEDF0 (-GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x1800ED920 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800ED940 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800ED960 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800ED980 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1800ED9A0 (-GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F4300 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x1800F4320 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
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
