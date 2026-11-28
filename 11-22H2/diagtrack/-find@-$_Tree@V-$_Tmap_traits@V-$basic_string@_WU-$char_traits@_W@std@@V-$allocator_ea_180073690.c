/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180073690
 * Callers:
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180072E94 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800737C4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CAD24 (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801EA628 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801EC054 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18022B20C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x18029231C (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802AA9E4 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AAF9C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802B01F4 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BC530 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_3ecea9acc6f49eb884e2fc9947aade79_::operator() @ 0x180303DDC (_lambda_3ecea9acc6f49eb884e2fc9947aade79_--operator().c)
 *     _lambda_fbf7f9dacf2106ac485ce3ce65d71803_::operator() @ 0x18030402C (_lambda_fbf7f9dacf2106ac485ce3ce65d71803_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // r15
  unsigned __int64 *v4; // rdi
  __int64 *v6; // r11
  int v7; // r9d
  __int64 *v8; // rax
  char *v9; // rcx
  char *v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r10
  _QWORD *v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rcx
  signed __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *result; // rax
  int v19; // ecx

  v3 = (__int64 *)*a1;
  v4 = (unsigned __int64 *)(a3 + 2);
  v6 = (__int64 *)*a1;
  v7 = 1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = (char *)(v8 + 4);
    v10 = (char *)a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v10 = (char *)*a3;
    v11 = v8[6];
    if ( (unsigned __int64)v8[7] >= 8 )
      v9 = *(char **)v9;
    v12 = *v4;
    if ( *v4 >= v11 )
      v12 = v8[6];
    if ( v12 )
    {
      v16 = v9 - v10;
      while ( 1 )
      {
        if ( *(_WORD *)&v10[v16] > *(_WORD *)v10 )
        {
          v19 = 1;
          goto LABEL_37;
        }
        if ( *(_WORD *)&v10[v16] < *(_WORD *)v10 )
          break;
        if ( v12 == 1 )
          goto LABEL_10;
        --v12;
        v10 += 2;
      }
      v19 = -1;
LABEL_37:
      if ( v19 < 0 )
        goto LABEL_38;
LABEL_11:
      v6 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
LABEL_10:
      if ( v11 >= *v4 )
        goto LABEL_11;
LABEL_38:
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_34;
  v13 = v6 + 4;
  v14 = v6[6];
  if ( (unsigned __int64)v6[7] >= 8 )
    v13 = (_QWORD *)*v13;
  if ( (unsigned __int64)a3[3] >= 8 )
    a3 = (__int64 *)*a3;
  v15 = v6[6];
  if ( v14 >= *v4 )
    v15 = *v4;
  if ( v15 )
  {
    v17 = (char *)a3 - (char *)v13;
    while ( *(_WORD *)((char *)v13 + v17) <= *(_WORD *)v13 )
    {
      if ( *(_WORD *)((char *)v13 + v17) < *(_WORD *)v13 )
      {
        v7 = -1;
        break;
      }
      if ( v15 == 1 )
        goto LABEL_20;
      --v15;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    if ( v7 < 0 )
      goto LABEL_34;
  }
  else
  {
LABEL_20:
    if ( *v4 >= v14 )
      goto LABEL_35;
LABEL_34:
    v6 = v3;
  }
LABEL_35:
  result = a2;
  *a2 = v6;
  return result;
}
