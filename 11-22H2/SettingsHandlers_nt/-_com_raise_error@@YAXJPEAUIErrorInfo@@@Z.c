/*
 * XREFs of ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18024A44C
 * Callers:
 *     ?_com_issue_error@@YAXJ@Z @ 0x18024A340 (-_com_issue_error@@YAXJ@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn _com_raise_error(int a1, struct IErrorInfo *a2)
{
  void **v2; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  struct IErrorInfo *v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  v2 = &_com_error::`vftable';
  v3 = a1;
  v4 = a2;
  v5 = 0LL;
  throw (_com_error *)&v2;
}
