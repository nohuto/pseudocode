/*
 * XREFs of ??$_Find@_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@_KPEAX@1@AEB_K_K@Z @ 0x18001CE38
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Find<unsigned __int64>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 result; // rax
  __int64 v5; // rdx

  v3 = a1[3];
  result = *(_QWORD *)(v3 + 16 * (a3 & a1[6]) + 8);
  if ( result == a1[1] )
    return a1[1];
  v5 = *a2;
  while ( v5 != *(_QWORD *)(result + 16) )
  {
    if ( result == *(_QWORD *)(v3 + 16 * (a3 & a1[6])) )
      return a1[1];
    result = *(_QWORD *)(result + 8);
  }
  if ( !result )
    return a1[1];
  return result;
}
