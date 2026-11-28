/*
 * XREFs of ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x1800C1E08
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800C1BEC (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800C1EAC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall ____0AEBU_GUID____Z__V___pair___CBU_GUID__UThrottleProducerInfo_Diagnostics_Microsoft___std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBU_GUID___1_V__tuple___V_1__Z(
        _OWORD *a1,
        __int64 a2,
        _OWORD **a3)
{
  _OWORD *v4; // rbx

  *a1 = **a3;
  v4 = a1 + 1;
  memset_0(a1 + 1, 0, 0x58uLL);
  *(_QWORD *)v4 = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 7LL;
  *(_WORD *)v4 = 0;
  *((_WORD *)v4 + 16) = 0;
  *((_DWORD *)v4 + 10) = 0;
  *((_DWORD *)v4 + 11) = 24;
  *((_DWORD *)v4 + 12) = 1;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>((char *)v4 + 56, 8LL);
  *((_QWORD *)v4 + 10) = 0LL;
  return a1;
}
