/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055FA38
 * Callers:
 *     _lambda_205cf2144cf74384ebf2b8f7f8909ffc_::operator() @ 0x180128E44 (_lambda_205cf2144cf74384ebf2b8f7f8909ffc_--operator().c)
 *     _lambda_d8d5f58e6b96eb7044283c2e6aac0a9d_::operator() @ 0x18012A110 (_lambda_d8d5f58e6b96eb7044283c2e6aac0a9d_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___::_ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___ @ 0x18055F0DC (wil--details--ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___--_ScopeExitFn__lambda_cc68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_BYTE *)(v2 + 1044) = 1;
    *(_QWORD *)v6 = this;
    v7 = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1032) + 88LL))(*(_QWORD *)(v2 + 1032), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 1044) = 0;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x372,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
      wil::details::ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___::_ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___((__int64 *)v6);
      return v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x368,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
