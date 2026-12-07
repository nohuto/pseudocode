/*
 * XREFs of ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 * Callers:
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z
 */

__int64 __fastcall CAssocElement::QueryGuid(__int64 a1, int a2, const WCHAR *a3, GUID *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v5[1] = a4;
  *a4 = GUID_NULL;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(a1 - 8, 4456448, a2, a3, v5);
}
