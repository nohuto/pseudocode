/*
 * XREFs of ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_f136026159824ca4c94e5fb7ba11b601_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_f136026159824ca4c94e5fb7ba11b601_@@@Z
 *     ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z
 */

__int64 __fastcall CAssocShellElement::QueryDword(__int64 a1, unsigned int a2, const WCHAR *a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) != 0 )
  {
    return CAssocShellElement::_QueryVerb<_lambda_f136026159824ca4c94e5fb7ba11b601_>(
             a1 - 8,
             a2,
             (__int64)a3,
             v5,
             (__int64)a4);
  }
  else
  {
    return CAssocElement::QueryDword(a1, a2, a3, a4);
  }
}
