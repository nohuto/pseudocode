/*
 * XREFs of ?QueryGuid@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1804D0BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x1804CFC08 (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryGuid(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, GUID *a4)
{
  GUID *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  *a4 = GUID_NULL;
  return CAssocArray::_QueryAllElements<_lambda_91cb8ba7b024f61bcd028817ce897531_>(a1, a2, a3, &v5);
}
