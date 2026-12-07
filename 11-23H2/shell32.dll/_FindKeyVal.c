/*
 * XREFs of ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z
 * Callers:
 *     ??$_QueryKeyValAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@Z
 *     ??$_QueryKeyValAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z
 *     ??$_QueryKeyValAny@V_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@Z
 *     ??$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z
 *     CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___
 *     CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___
 * Callees:
 *     <none>
 */

_DWORD *__fastcall _FindKeyVal(int a1, _DWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _DWORD *i; // r9

  v3 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  for ( i = a2; *i != a1; i += 6 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
    {
      return 0LL;
    }
  }
  return &a2[6 * v3];
}
