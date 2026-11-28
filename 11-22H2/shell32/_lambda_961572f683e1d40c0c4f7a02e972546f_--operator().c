/*
 * XREFs of _lambda_961572f683e1d40c0c4f7a02e972546f_::operator() @ 0x180129CDC
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f___ @ 0x180128180 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_961572f683e1d40c0c4f7a02e972546f_::operator()(__int64 a1, __int64 a2, __int64 a3)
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
    (void *)0x10AB,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
