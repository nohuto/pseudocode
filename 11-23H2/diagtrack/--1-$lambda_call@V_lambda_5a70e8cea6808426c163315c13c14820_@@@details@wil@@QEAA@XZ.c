/*
 * XREFs of ??1?$lambda_call@V_lambda_5a70e8cea6808426c163315c13c14820_@@@details@wil@@QEAA@XZ @ 0x180020B38
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetString_::_1_::dtor$0 @ 0x180346602 (_Microsoft--Diagnostics--Utils--Registry--GetString_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_5a70e8cea6808426c163315c13c14820_@@QEBA@XZ @ 0x180020B58 (--R_lambda_5a70e8cea6808426c163315c13c14820_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_5a70e8cea6808426c163315c13c14820_>::~lambda_call<_lambda_5a70e8cea6808426c163315c13c14820_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return _lambda_5a70e8cea6808426c163315c13c14820_::operator()(a1);
  }
  return result;
}
