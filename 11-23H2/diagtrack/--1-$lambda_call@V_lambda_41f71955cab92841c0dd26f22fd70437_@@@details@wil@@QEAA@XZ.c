/*
 * XREFs of ??1?$lambda_call@V_lambda_41f71955cab92841c0dd26f22fd70437_@@@details@wil@@QEAA@XZ @ 0x180199698
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::DeleteTree_::_1_::dtor$0 @ 0x18034ED88 (_Microsoft--Diagnostics--Utils--Registry--DeleteTree_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_41f71955cab92841c0dd26f22fd70437_@@QEBA@XZ @ 0x18019A9EC (--R_lambda_41f71955cab92841c0dd26f22fd70437_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_41f71955cab92841c0dd26f22fd70437_>::~lambda_call<_lambda_41f71955cab92841c0dd26f22fd70437_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return _lambda_41f71955cab92841c0dd26f22fd70437_::operator()(a1);
  }
  return result;
}
