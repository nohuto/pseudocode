/*
 * XREFs of ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z
 * Callers:
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z
 * Callees:
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMultiComplete::_RepositionPopup(HWND *this, const struct tagRECT *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  HWND v8; // rcx
  tagRECT v10; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( this[8] )
  {
    GetWindowRect(this[5], &Rect);
    v8 = this[7];
    if ( v8 )
    {
      (*(void (__fastcall **)(HWND, tagRECT *))(*(_QWORD *)v8 + 72LL))(v8, &Rect);
    }
    v10.right = a2->right;
    v10.bottom = a2->bottom;
    *(_QWORD *)&v10.left = 0LL;
    CalcDropDownRect(&Rect, v5, v6, v7, &v10);
    return (*(unsigned int (__fastcall **)(HWND, _QWORD, _QWORD))(*(_QWORD *)this[8] + 192LL))(
             this[8],
             (unsigned int)v10.left,
             (unsigned int)v10.top);
  }
  return v2;
}
