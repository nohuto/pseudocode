/*
 * XREFs of ?QueryDword@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180556BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@Z @ 0x180555A98 (--$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryDword(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v5 = a4;
  return CAssocArray::_QueryAllElements<_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_>(a1, a2, a3, &v5);
}
