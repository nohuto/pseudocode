/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1802CA384
 * Callers:
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1800DDE07 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$4 @ 0x1802E3B20 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$4.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x1802E4CBC (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x1802E535F (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x1802E54C8 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x1802E56B7 (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1);
}
