/*
 * XREFs of _lambda_22f49c2283784d0d1c74d01f2cf58d10_::operator() @ 0x18012955C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10___ @ 0x180127B58 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_22f49c2283784d0d1c74d01f2cf58d10_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1093,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
