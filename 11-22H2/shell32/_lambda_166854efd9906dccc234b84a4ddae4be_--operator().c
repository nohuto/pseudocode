/*
 * XREFs of _lambda_166854efd9906dccc234b84a4ddae4be_::operator() @ 0x180128DF0
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be___ @ 0x180127938 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_166854efd9906dccc234b84a4ddae4be_::operator()(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107B,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
