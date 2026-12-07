/*
 * XREFs of ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CHyperlinkPropertyControl::_SubclassWndProc(
        CHyperlinkPropertyControl *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rdi
  BOOL v10; // ebp

  v5 = 0LL;
  v10 = 0;
  switch ( a3 )
  {
    case 2u:
      RemoveWindowSubclass(a2, CHyperlinkPropertyControl::s_subclassProc, 0x100uLL);
      *((_QWORD *)this + 42) = 0LL;
      return DefSubclassProc(a2, a3, a4, lParam);
    case 7u:
      if ( !*((_DWORD *)this + 88) )
      {
        IUnknown_OnFocusChangeIS(
          *((_QWORD *)this + 1),
          ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
          1LL);
      }
      return DefSubclassProc(a2, a3, a4, lParam);
    case 8u:
      if ( !*((_DWORD *)this + 88) && a4 != *((_QWORD *)this + 14) )
      {
        IUnknown_OnFocusChangeIS(
          *((_QWORD *)this + 1),
          ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
          0LL);
      }
      return DefSubclassProc(a2, a3, a4, lParam);
    case 0x87u:
      return 4LL;
  }
  if ( a3 != 256 )
  {
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  if ( (_DWORD)a4 != 13 )
  {
    v10 = CPropertyControlBase::OnActiveKeyDown(this, a2, a4) != 0;
  }
  if ( !v10 )
  {
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  return v5;
}
