/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x1800BE1FC
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x180070620 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-10h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  SpookyHash::Short((char *)a3, 0x10uLL, &v11, &v12);
  v6 = a1[3];
  v7 = *(_QWORD **)(v6 + 16 * (v11 & a1[6]) + 8);
  if ( v7 == (_QWORD *)a1[1] )
  {
LABEL_7:
    v7 = 0LL;
  }
  else
  {
    v8 = *(_QWORD **)(v6 + 16 * (v11 & a1[6]));
    while ( 1 )
    {
      v9 = *(_QWORD *)a3 - v7[2];
      if ( *(_QWORD *)a3 == v7[2] )
        v9 = *(_QWORD *)(a3 + 8) - v7[3];
      if ( !v9 )
        break;
      if ( v7 == v8 )
        goto LABEL_7;
      v7 = (_QWORD *)v7[1];
    }
  }
  if ( !v7 )
    v7 = (_QWORD *)a1[1];
  *a2 = v7;
  return a2;
}
