/*
 * XREFs of ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@$$QEAI@Z @ 0x1800445F8
 * Callers:
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180044540 (--0WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E2A88 (-SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@2@AEBI@Z @ 0x180044680 (-lower_bound@-$_Tree@V-$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std.c)
 *     ??$insert@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z @ 0x1800446B8 (--$insert@U-$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@-$_Tree@V-$_Tmap_traits@I.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
        __int64 a1,
        __int64 a2)
{
  int *v2; // r10
  _QWORD *v3; // r11
  __int64 v4; // r8
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+28h] [rbp-50h] BYREF
  __int128 v9; // [rsp+2Ch] [rbp-4Ch]
  __int64 v10; // [rsp+3Ch] [rbp-3Ch]
  __int64 v11; // [rsp+58h] [rbp-20h]

  std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::lower_bound(
    a1,
    &v7,
    a2);
  v4 = v7;
  if ( v7 == *v3 || (unsigned int)*v2 < *(_DWORD *)(v7 + 28) )
  {
    v11 = 0LL;
    v5 = *v2;
    v9 = 0LL;
    v8 = v5;
    v10 = 0LL;
    v4 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::insert<std::pair<unsigned int,WindowManagementEventsTelemetry::InputCount>>(
                      v3,
                      &v7,
                      v7,
                      &v8);
  }
  return v4 + 32;
}
