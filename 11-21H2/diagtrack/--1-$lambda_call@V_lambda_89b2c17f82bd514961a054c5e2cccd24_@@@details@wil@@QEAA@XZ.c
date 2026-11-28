/*
 * XREFs of ??1?$lambda_call@V_lambda_89b2c17f82bd514961a054c5e2cccd24_@@@details@wil@@QEAA@XZ @ 0x180175274
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetBinary_::_1_::dtor$0 @ 0x180319A22 (_Microsoft--Diagnostics--Utils--Registry--GetBinary_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_89b2c17f82bd514961a054c5e2cccd24_@@QEBA@XZ @ 0x180170AE4 (--R_lambda_89b2c17f82bd514961a054c5e2cccd24_@@QEBA@XZ.c)
 */

void __fastcall wil::details::lambda_call<_lambda_89b2c17f82bd514961a054c5e2cccd24_>::~lambda_call<_lambda_89b2c17f82bd514961a054c5e2cccd24_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    _lambda_89b2c17f82bd514961a054c5e2cccd24_::operator()();
  }
}
