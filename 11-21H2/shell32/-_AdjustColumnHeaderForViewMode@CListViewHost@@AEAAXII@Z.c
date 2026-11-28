/*
 * XREFs of ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800DF75C
 * Callers:
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800DF6B4 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800622DC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800DF820 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800DF874 (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_AdjustColumnHeaderForViewMode(CListViewHost *this, int a2, int a3)
{
  LRESULT v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    if ( a3 != 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 112) + 648LL))(
        *((_QWORD *)this + 112),
        0x10000000LL,
        0x10000000LL,
        0LL);
      v4 = SendMessageW(*((HWND *)this + 107), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v4, 4294967280LL, 2048LL, 2048LL);
      CListViewHost::_SetColumnFormats(this, v5, v6, 0);
      CListViewHost::_AutoSizeColumns(this);
      return;
    }
    if ( !a2 )
      goto LABEL_8;
  }
  if ( a2 != 4 && a3 == 4 )
  {
LABEL_8:
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 112) + 648LL))(
      *((_QWORD *)this + 112),
      0x10000000LL,
      0LL,
      0LL);
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 112) + 520LL))(*((_QWORD *)this + 112), &v9) >= 0 )
      SHSetWindowBits(v9, 4294967280LL, 2048LL, 0LL);
    CListViewHost::_SetColumnFormats(this, v7, v8, 1);
    CListViewHost::_OnVisibleColumnsChanged(this);
  }
}
