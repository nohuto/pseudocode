/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ @ 0x180098770
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ @ 0x1800F4460 (-Release@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ @ 0x1800F4480 (-Release@CStorageLibraryUI@@WBA@EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBI@EAAKXZ @ 0x1800F44A0 (-Release@CStorageLibraryUI@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CStorageLibraryUI::Release(CStorageLibraryUI *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release(this);
}
