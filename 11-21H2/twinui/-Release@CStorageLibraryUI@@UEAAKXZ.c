/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ @ 0x1803D6140
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ @ 0x1800D8E90 (-Release@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ @ 0x1800D8EB0 (-Release@CStorageLibraryUI@@WBA@EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBI@EAAKXZ @ 0x1800D8ED0 (-Release@CStorageLibraryUI@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CStorageLibraryUI::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release(this);
}
