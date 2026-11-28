/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$lambda_call@V_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@details@wil@@@std@@EEAAXXZ @ 0x1801B5CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj2<wil::details::lambda_call<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>>::_Destroy(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    result = *(_QWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 24) = 0;
    *(_BYTE *)(result + 216) = 0;
  }
  return result;
}
