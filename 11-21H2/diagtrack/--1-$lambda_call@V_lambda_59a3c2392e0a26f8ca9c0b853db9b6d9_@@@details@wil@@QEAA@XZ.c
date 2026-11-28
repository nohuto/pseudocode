/*
 * XREFs of ??1?$lambda_call@V_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@@details@wil@@QEAA@XZ @ 0x180175254
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$0 @ 0x180317D09 (_Microsoft--Diagnostics--Utils--Registry--GetQword_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@QEBA@XZ @ 0x180140FB4 (--R_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@QEBA@XZ.c)
 */

void __fastcall wil::details::lambda_call<_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_>::~lambda_call<_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    _lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_::operator()();
  }
}
