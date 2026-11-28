/*
 * XREFs of ??R_lambda_85eea2819e6cecb4e339889b877f6a75_@@QEBAJPEBG0PEAH@Z @ 0x180126534
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_85eea2819e6cecb4e339889b877f6a75_@@JPEBGPEBGPEAH@std@@EEAAJ$$QEAPEBG0$$QEAPEAH@Z @ 0x18012AC60 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_85eea2819e6cecb4e339889b877f6a75_@@JPEBGPEBGPEAH@std@@E.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B698 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall _lambda_85eea2819e6cecb4e339889b877f6a75_::operator()(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  int v4; // edi
  __int64 v7; // rbx
  _QWORD v9[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0;
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      12LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\findclosestpackage.h",
      (const char *)0x80004003LL,
      v9[0]);
  v11 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v9, a3);
  v7 = v9[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, a2);
  if ( (int)Bcp47GetDistance(v10[0], v7, &v11) >= 0 )
    v4 = 100 - v11;
  *a4 = v4;
  return 0LL;
}
