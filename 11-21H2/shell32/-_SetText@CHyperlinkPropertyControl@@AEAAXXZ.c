/*
 * XREFs of ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x18035EF24
 * Callers:
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180360070 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180361480 (-v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHyperlinkPropertyControl::_SetText(CHyperlinkPropertyControl *this)
{
  const WCHAR *v1; // rax
  const WCHAR *v2; // rdx
  HWND v3; // rcx
  HWND v4; // rcx

  if ( *((_QWORD *)this + 42) )
  {
    v1 = (const WCHAR *)*((_QWORD *)this + 43);
    v2 = &pszStart;
    v3 = (HWND)*((_QWORD *)this + 42);
    if ( v1 )
      v2 = v1;
    SetWindowTextW(v3, v2);
  }
  else
  {
    v4 = (HWND)*((_QWORD *)this + 14);
    if ( v4 )
      InvalidateRect(v4, 0LL, 1);
  }
}
