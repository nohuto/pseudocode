/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1804AA3F8
 * Callers:
 *     _lambda_ec60a03d834c8ed5506c28691464a66a_::operator() @ 0x180120360 (_lambda_ec60a03d834c8ed5506c28691464a66a_--operator().c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804B0FC0 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_BYTE *)(v2 + 1044) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1032) + 88LL))(*(_QWORD *)(v2 + 1032), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x362,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    *((_BYTE *)this + 1044) = 0;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x358,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
