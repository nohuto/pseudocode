/*
 * XREFs of ??1?$lambda_call@V_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@@details@wil@@QEAA@XZ @ 0x180163640
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$0 @ 0x180348400 (_Microsoft--Diagnostics--Utils--Registry--GetQword_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@QEBA@XZ @ 0x180182F1C (--R_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_>::~lambda_call<_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_::operator()(a1);
  }
  return result;
}
