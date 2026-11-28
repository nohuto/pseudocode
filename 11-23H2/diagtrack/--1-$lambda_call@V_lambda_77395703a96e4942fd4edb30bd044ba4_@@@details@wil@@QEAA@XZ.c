/*
 * XREFs of ??1?$lambda_call@V_lambda_77395703a96e4942fd4edb30bd044ba4_@@@details@wil@@QEAA@XZ @ 0x18031DC0C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetExpandString_::_1_::dtor$1 @ 0x18036C229 (_Microsoft--Diagnostics--Utils--Registry--SetExpandString_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_77395703a96e4942fd4edb30bd044ba4_@@QEBA@XZ @ 0x18031DD68 (--R_lambda_77395703a96e4942fd4edb30bd044ba4_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_77395703a96e4942fd4edb30bd044ba4_>::~lambda_call<_lambda_77395703a96e4942fd4edb30bd044ba4_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()();
  }
  return result;
}
