/*
 * XREFs of _CDefView::_DoContextMenuPopup_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ
 */

void __fastcall CDefView::_DoContextMenuPopup_::_1_::dtor_10(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
    (void **)(a2 + 240),
    a2,
    a3,
    a4);
}
