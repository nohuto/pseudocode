/*
 * XREFs of ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1802B2500
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1802B2490 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@Z @ 0x1802AEC98 (--$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryGuid(__int64 a1, unsigned int a2, __int64 a3, GUID *a4)
{
  GUID *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryGuid(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_>(a1 - 8, a2, a3, &v5);
}
