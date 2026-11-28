/*
 * XREFs of _lambda_cb7be5f59df569cb5509d857e5a3639e_::operator() @ 0x18012020C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e___ @ 0x18011F428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_cb7be5f59df569cb5509d857e5a3639e_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE83,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
