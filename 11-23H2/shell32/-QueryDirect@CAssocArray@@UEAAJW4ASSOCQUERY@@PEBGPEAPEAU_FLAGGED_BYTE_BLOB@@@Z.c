/*
 * XREFs of ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x1805562B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180555578 (--$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryDirect(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(a1, a2, a3, &v5);
}
