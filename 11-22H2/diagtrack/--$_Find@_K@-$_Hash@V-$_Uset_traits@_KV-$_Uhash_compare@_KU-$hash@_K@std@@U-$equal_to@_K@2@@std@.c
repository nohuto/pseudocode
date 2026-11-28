/*
 * XREFs of ??$_Find@_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@_KPEAX@1@AEB_K_K@Z @ 0x1800B7600
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801CE71C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Find<unsigned __int64>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx

  v3 = a1[3];
  v4 = a3 & a1[6];
  v5 = a1[1];
  v6 = 2 * v4;
  v7 = *(_QWORD *)(v3 + 8 * v6 + 8);
  if ( v7 == v5 )
  {
LABEL_5:
    v7 = 0LL;
  }
  else
  {
    v8 = *a2;
    while ( v8 != *(_QWORD *)(v7 + 16) )
    {
      if ( v7 == *(_QWORD *)(v3 + 8 * v6) )
        goto LABEL_5;
      v7 = *(_QWORD *)(v7 + 8);
    }
  }
  if ( v7 )
    return v7;
  return v5;
}
