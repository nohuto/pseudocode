/*
 * XREFs of _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x1802CA890
 * Callers:
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$1 @ 0x1802E54D4 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

void __fastcall anonymous_namespace_::NotePositioner::_NotePositioner(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 88));
  std::vector<HWND__ *>::_Tidy(a1 + 64);
}
