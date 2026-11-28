/*
 * XREFs of _lambda_effc312df19f91dfb197992cf01b5f24_::operator() @ 0x1801208A4
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24___ @ 0x18011F61C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_effc312df19f91dfb197992cf01b5f24_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 144LL))(
         a3,
         *(_QWORD *)(*(_QWORD *)a1 + 1120LL),
         *(_QWORD *)a1 + 4 * (a2 + 237));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE9B,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
