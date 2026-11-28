/*
 * XREFs of ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B24E0
 * Callers:
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B2520 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B2590 (-QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B25B0 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1802AECF0 (--$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryExists(__int64 a1, int a2, const WCHAR *a3)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(a1 - 8, 393216, a2, a3, (__int64)&v4);
}
