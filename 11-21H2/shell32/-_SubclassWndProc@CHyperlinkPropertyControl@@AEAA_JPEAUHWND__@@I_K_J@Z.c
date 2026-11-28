/*
 * XREFs of ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035F278
 * Callers:
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18035F820 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800AFE04 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x18047BE68 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

LRESULT __fastcall CHyperlinkPropertyControl::_SubclassWndProc(
        CHyperlinkPropertyControl *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rbx
  BOOL v10; // ebp
  __int64 v11; // r8
  unsigned int v13; // [rsp+20h] [rbp-28h]

  v5 = 0LL;
  v10 = 0;
  switch ( a3 )
  {
    case 2u:
      RemoveWindowSubclass(a2, CHyperlinkPropertyControl::s_subclassProc, 0x100uLL);
      *((_QWORD *)this + 42) = 0LL;
      return DefSubclassProc(a2, a3, a4, lParam);
    case 7u:
      if ( *((_DWORD *)this + 88) )
        return DefSubclassProc(a2, a3, a4, lParam);
      v11 = 1LL;
LABEL_14:
      IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), (char *)this + 64, v11);
      return DefSubclassProc(a2, a3, a4, lParam);
    case 8u:
      if ( *((_DWORD *)this + 88) || a4 == *((_QWORD *)this + 14) )
        return DefSubclassProc(a2, a3, a4, lParam);
      v11 = 0LL;
      goto LABEL_14;
    case 0x87u:
      return 4LL;
  }
  if ( a3 != 256 )
    return DefSubclassProc(a2, a3, a4, lParam);
  if ( (_DWORD)a4 != 13 )
    v10 = CPropertyControlBase::OnActiveKeyDown(this, a2, a4, a4, v13) != 0;
  if ( !v10 )
    return DefSubclassProc(a2, a3, a4, lParam);
  return v5;
}
