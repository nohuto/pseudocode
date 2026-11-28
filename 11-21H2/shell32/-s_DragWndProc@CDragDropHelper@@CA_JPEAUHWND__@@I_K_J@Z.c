/*
 * XREFs of ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18029FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029E0A8 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CDragDropHelper::s_DragWndProc(HWND a1, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  struct IDataObject **WindowLongPtrW; // rbx

  if ( a2 == 129 )
  {
    WindowLongPtrW = (struct IDataObject **)*a4;
    if ( *a4 )
    {
      SetWindowLongPtrW(a1, 0, *a4);
      return CDragDropHelper::_DragWndProc(WindowLongPtrW, a1, a2, a3, (LPARAM)a4);
    }
  }
  else
  {
    WindowLongPtrW = (struct IDataObject **)GetWindowLongPtrW(a1, 0);
    if ( WindowLongPtrW )
      return CDragDropHelper::_DragWndProc(WindowLongPtrW, a1, a2, a3, (LPARAM)a4);
  }
  return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
}
