/*
 * XREFs of ??1?$lambda_call@V_lambda_3fa50e4e5c3f6247958229868b67fa2b_@@@details@wil@@QEAA@XZ @ 0x1800BA550
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetDword_::_1_::dtor$1 @ 0x18031201E (_Microsoft--Diagnostics--Utils--Registry--SetDword_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_3fa50e4e5c3f6247958229868b67fa2b_@@QEBA@XZ @ 0x1800BA570 (--R_lambda_3fa50e4e5c3f6247958229868b67fa2b_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_3fa50e4e5c3f6247958229868b67fa2b_>::~lambda_call<_lambda_3fa50e4e5c3f6247958229868b67fa2b_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_3fa50e4e5c3f6247958229868b67fa2b_::operator()(a1);
  }
  return result;
}
