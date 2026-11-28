/*
 * XREFs of ?v_GetParentWindow@CLibraryPropHandler@@EEAAPEAUHWND__@@XZ @ 0x1800F7F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CLibraryPropHandler::v_GetParentWindow(CLibraryPropHandler *this)
{
  return (HWND)*((_QWORD *)this + 53);
}
