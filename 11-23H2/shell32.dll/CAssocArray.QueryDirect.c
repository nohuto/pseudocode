/*
 * XREFs of ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z
 */

__int64 __fastcall CAssocArray::QueryDirect(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  return CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(a1, a2, a3, v5, (__int64)a4);
}
