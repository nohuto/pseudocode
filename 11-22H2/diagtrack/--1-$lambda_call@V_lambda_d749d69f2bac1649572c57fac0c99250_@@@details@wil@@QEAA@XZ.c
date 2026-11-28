/*
 * XREFs of ??1?$lambda_call@V_lambda_d749d69f2bac1649572c57fac0c99250_@@@details@wil@@QEAA@XZ @ 0x180163600
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x180352262 (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_d749d69f2bac1649572c57fac0c99250_@@QEBA@XZ @ 0x1801949A4 (--R_lambda_d749d69f2bac1649572c57fac0c99250_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_d749d69f2bac1649572c57fac0c99250_>::~lambda_call<_lambda_d749d69f2bac1649572c57fac0c99250_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_d749d69f2bac1649572c57fac0c99250_::operator()(a1);
  }
  return result;
}
