/*
 * XREFs of sub_180098126
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall sub_180098126(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, std::_Ref_count_base *a6)
{
  if ( a6 )
  {
    std::_Ref_count_base::_Decref(a6);
  }
  JUMPOUT(0x1800304D5LL);
}
