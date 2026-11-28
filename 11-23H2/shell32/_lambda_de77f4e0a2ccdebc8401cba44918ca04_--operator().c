/*
 * XREFs of _lambda_de77f4e0a2ccdebc8401cba44918ca04_::operator() @ 0x18012B618
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04___ @ 0x1801299D8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_de77f4e0a2ccdebc8401cba44918ca04_::operator()(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1046,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
