/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180058EF4
 * Callers:
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180058BA8 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18005901C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800BEE04 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BF6B4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180120C8C (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801DF9C8 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x18020D3B0 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x18020D7D0 (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18020DAE8 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18021FA00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180270F84 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271530 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802821B0 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_5cfa56185ed09df2da6c175d129bfcdf_::operator() @ 0x1802C306C (_lambda_5cfa56185ed09df2da6c175d129bfcdf_--operator().c)
 *     _lambda_e671d1de267f5b044269499a563b8cab_::operator() @ 0x1802C31D8 (_lambda_e671d1de267f5b044269499a563b8cab_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        char *a3)
{
  __int64 *v3; // rsi
  __int64 *v5; // r10
  int v6; // r9d
  __int64 *v7; // rax
  int v8; // ecx
  char *v9; // rcx
  char *v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r11
  _QWORD *v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = 1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    v9 = (char *)(v7 + 4);
    v10 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v10 = *(char **)a3;
    v11 = v7[6];
    if ( (unsigned __int64)v7[7] >= 8 )
      v9 = *(char **)v9;
    v12 = *((_QWORD *)a3 + 2);
    if ( v12 >= v11 )
      v12 = v7[6];
    if ( v12 )
    {
      v17 = v9 - v10;
      while ( 1 )
      {
        if ( *(_WORD *)&v10[v17] < *(_WORD *)v10 )
        {
          v8 = -1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v10[v17] > *(_WORD *)v10 )
          break;
        if ( v12 == 1 )
          goto LABEL_13;
        --v12;
        v10 += 2;
      }
      v8 = 1;
LABEL_3:
      if ( v8 < 0 )
        goto LABEL_4;
LABEL_14:
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
LABEL_13:
      if ( v11 >= *((_QWORD *)a3 + 2) )
        goto LABEL_14;
LABEL_4:
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_37;
  v13 = v5 + 4;
  v14 = v5[6];
  if ( (unsigned __int64)v5[7] >= 8 )
    v13 = (_QWORD *)*v13;
  v15 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v16 = v5[6];
  if ( v14 >= v15 )
    v16 = v15;
  if ( v16 )
  {
    v18 = a3 - (char *)v13;
    while ( *(_WORD *)((char *)v13 + v18) >= *(_WORD *)v13 )
    {
      if ( *(_WORD *)((char *)v13 + v18) > *(_WORD *)v13 )
        goto LABEL_36;
      if ( v16 == 1 )
        goto LABEL_23;
      --v16;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    v6 = -1;
LABEL_36:
    if ( v6 < 0 )
      goto LABEL_37;
  }
  else
  {
LABEL_23:
    if ( v15 >= v14 )
      goto LABEL_38;
LABEL_37:
    v5 = v3;
  }
LABEL_38:
  result = a2;
  *a2 = v5;
  return result;
}
