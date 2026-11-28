/*
 * XREFs of ??1?$lambda_call@V_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@details@wil@@QEAA@XZ @ 0x1801B1494
 * Callers:
 *     _SystemSettings::DataModel::SharedScopeExit__lambda_3cd80329d7b3febe233b0ee8a608bc3a____::_1_::dtor$0 @ 0x180273E95 (_SystemSettings--DataModel--SharedScopeExit__lambda_3cd80329d7b3febe233b0ee8a608bc3a____--_1_--d.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>::~lambda_call<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 216) = 0;
  }
  return result;
}
