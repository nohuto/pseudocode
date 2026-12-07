/*
 * XREFs of ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 * Callees:
 *     ??$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@Z
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 */

__int64 __fastcall CAssocShellElement::QueryGuid(__int64 a1, unsigned int a2, const WCHAR *a3, GUID *a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) != 0 )
  {
    return CAssocShellElement::_QueryVerb<_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_>(
             a1 - 8,
             a2,
             (__int64)a3,
             v5,
             (__int64)a4);
  }
  else
  {
    return CAssocElement::QueryGuid(a1, a2, a3, a4);
  }
}
