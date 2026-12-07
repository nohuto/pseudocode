/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CStorageLibraryUI@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CStorageLibraryUI::GetIids((CStorageLibraryUI *)(a1 - 24), a2, a3);
}
