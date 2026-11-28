/*
 * XREFs of ??$_QueryVerb@V_lambda_f136026159824ca4c94e5fb7ba11b601_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_f136026159824ca4c94e5fb7ba11b601_@@@Z @ 0x1802AEE84
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1802B2300 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_QueryVerb<_lambda_f136026159824ca4c94e5fb7ba11b601_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, 0LL, *a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
