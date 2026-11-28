/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1802B2630
 * Callers:
 *     <none>
 * Callees:
 *     CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___ @ 0x1802AE8F4 (CAssocElement--_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___.c)
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1802B26A0 (-QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF

  result = CAssocShellElement::QueryGuid();
  if ( (int)result < 0 && a2 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v13[1] = a4;
      v13[0] = a1 - 8;
      return CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___(v10, v9, v11, v12, a2, a3, v13);
    }
  }
  return result;
}
