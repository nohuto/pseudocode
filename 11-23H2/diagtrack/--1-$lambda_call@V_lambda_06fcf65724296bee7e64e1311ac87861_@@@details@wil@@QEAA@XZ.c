/*
 * XREFs of ??1?$lambda_call@V_lambda_06fcf65724296bee7e64e1311ac87861_@@@details@wil@@QEAA@XZ @ 0x180020A2C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetString_::_1_::dtor$1 @ 0x1803464A4 (_Microsoft--Diagnostics--Utils--Registry--SetString_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_06fcf65724296bee7e64e1311ac87861_@@QEBA@XZ @ 0x180020A4C (--R_lambda_06fcf65724296bee7e64e1311ac87861_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_06fcf65724296bee7e64e1311ac87861_>::~lambda_call<_lambda_06fcf65724296bee7e64e1311ac87861_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_06fcf65724296bee7e64e1311ac87861_::operator()(a1);
  }
  return result;
}
