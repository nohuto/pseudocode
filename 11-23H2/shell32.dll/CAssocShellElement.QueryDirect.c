/*
 * XREFs of ?QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_c19ee050c61391c6cd9bad1369cf5561_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c19ee050c61391c6cd9bad1369cf5561_@@@Z
 *     ?QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z
 */

__int64 __fastcall CAssocShellElement::QueryDirect(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) != 0 )
  {
    return CAssocShellElement::_QueryVerb<_lambda_c19ee050c61391c6cd9bad1369cf5561_>(
             a1 - 8,
             a2,
             (__int64)a3,
             v5,
             (__int64)a4);
  }
  else
  {
    return CAssocElement::QueryDirect(a1, a2, a3, a4);
  }
}
