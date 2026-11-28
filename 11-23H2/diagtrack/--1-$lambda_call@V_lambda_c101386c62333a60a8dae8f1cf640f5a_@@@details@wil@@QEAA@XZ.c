/*
 * XREFs of ??1?$lambda_call@V_lambda_c101386c62333a60a8dae8f1cf640f5a_@@@details@wil@@QEAA@XZ @ 0x1801BAD4C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$1 @ 0x180358E1B (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_c101386c62333a60a8dae8f1cf640f5a_@@QEBA@XZ @ 0x1801BBEBC (--R_lambda_c101386c62333a60a8dae8f1cf640f5a_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_c101386c62333a60a8dae8f1cf640f5a_>::~lambda_call<_lambda_c101386c62333a60a8dae8f1cf640f5a_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
  }
  return result;
}
