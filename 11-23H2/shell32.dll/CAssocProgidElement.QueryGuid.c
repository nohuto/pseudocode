/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 *     CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, int a2, const WCHAR *a3, GUID *a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF

  result = CAssocShellElement::QueryGuid(a1, a2, a3, a4);
  if ( (int)result < 0 && a2 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v13[1] = a4;
      v13[0] = a1 - 8;
      return CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___(
               v10,
               v9,
               v11,
               v12,
               a2,
               (__int64)a3,
               v13);
    }
  }
  return result;
}
