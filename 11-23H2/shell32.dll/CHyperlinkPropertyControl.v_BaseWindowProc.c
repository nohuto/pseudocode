/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

LONG_PTR __fastcall CHyperlinkPropertyControl::v_BaseWindowProc(
        HWND *this,
        HWND a2,
        unsigned int a3,
        HWND a4,
        struct tagNMHDR *lParam)
{
  __int64 v9; // rbp
  HWND Font; // rax
  HWND v11; // rcx

  v9 = 1LL;
  if ( a3 == 48 )
  {
LABEL_4:
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, (HFONT)a2);
    SendMessageW(this[42], 0x30u, (WPARAM)Font, 0LL);
    v11 = this[46];
    this[46] = 0LL;
    if ( v11 )
    {
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
  }
  if ( a3 != 78 )
  {
    if ( a3 == 794 )
    {
      goto LABEL_4;
    }
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
  }
  if ( !lParam
    || lParam->hwndFrom != this[42]
    || !(unsigned int)CHyperlinkPropertyControl::_OnNotify((CHyperlinkPropertyControl *)this, lParam) )
  {
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
  }
  return v9;
}
