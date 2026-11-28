/*
 * XREFs of ??1?$lambda_call@V_lambda_586ae77c522e50491a71baafea8d2dae_@@@details@wil@@QEAA@XZ @ 0x1800208B8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetDword_::_1_::dtor$0 @ 0x180348350 (_Microsoft--Diagnostics--Utils--Registry--GetDword_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_586ae77c522e50491a71baafea8d2dae_@@QEBA@XZ @ 0x1800208D8 (--R_lambda_586ae77c522e50491a71baafea8d2dae_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_586ae77c522e50491a71baafea8d2dae_>::~lambda_call<_lambda_586ae77c522e50491a71baafea8d2dae_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_586ae77c522e50491a71baafea8d2dae_::operator()(a1);
  }
  return result;
}
