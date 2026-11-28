/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055F158
 * Callers:
 *     _lambda_a969e47f7046c3b249f0eecedef81977_::operator() @ 0x18012AB9C (_lambda_a969e47f7046c3b249f0eecedef81977_--operator().c)
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator() @ 0x18012AD7C (_lambda_b54d890229303f020ea9fd3874d7dd12_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___::_ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___ @ 0x18055E7FC (wil--details--ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___--_ScopeExitFn__lambda_cc68.c)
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
        (void *)0x373,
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
      (void *)0x369,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
