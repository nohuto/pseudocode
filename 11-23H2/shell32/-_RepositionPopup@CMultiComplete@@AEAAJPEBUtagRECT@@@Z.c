/*
 * XREFs of ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z @ 0x18059E804
 * Callers:
 *     ?OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z @ 0x18059D0B0 (-OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18059DBE8 (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x180642150 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_RepositionPopup(HWND *this, const struct tagRECT *a2)
{
  unsigned int v2; // ebx
  HWND v4; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( this[8] )
  {
    GetWindowRect(this[5], &Rect);
    v4 = this[7];
    if ( v4 )
      (*(void (__fastcall **)(HWND, tagRECT *))(*(_QWORD *)v4 + 72LL))(v4, &Rect);
    CalcDropDownRect(&Rect);
    return (*(unsigned int (__fastcall **)(HWND, _QWORD, _QWORD))(*(_QWORD *)this[8] + 192LL))(this[8], 0LL, 0LL);
  }
  return v2;
}
