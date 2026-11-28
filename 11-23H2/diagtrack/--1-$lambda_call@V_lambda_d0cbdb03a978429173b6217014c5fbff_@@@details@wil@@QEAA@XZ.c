/*
 * XREFs of ??1?$lambda_call@V_lambda_d0cbdb03a978429173b6217014c5fbff_@@@details@wil@@QEAA@XZ @ 0x180162F10
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetQword_::_1_::dtor$1 @ 0x180346546 (_Microsoft--Diagnostics--Utils--Registry--SetQword_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_d0cbdb03a978429173b6217014c5fbff_@@QEBA@XZ @ 0x18017EF70 (--R_lambda_d0cbdb03a978429173b6217014c5fbff_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_d0cbdb03a978429173b6217014c5fbff_>::~lambda_call<_lambda_d0cbdb03a978429173b6217014c5fbff_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_d0cbdb03a978429173b6217014c5fbff_::operator()(a1);
  }
  return result;
}
