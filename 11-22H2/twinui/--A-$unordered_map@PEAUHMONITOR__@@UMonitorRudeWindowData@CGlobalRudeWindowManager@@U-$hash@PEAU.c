/*
 * XREFs of ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1803558DC
 * Callers:
 *     _lambda_26295a631c49228b82223aeb670b9283_::operator() @ 0x180115F14 (_lambda_26295a631c49228b82223aeb670b9283_--operator().c)
 *     _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x180115FE8 (_lambda_3e8fb796d8558a0099281f478115428e_--operator().c)
 * Callees:
 *     ??$insert@U?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x180355614 (--$insert@U-$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@-$_Has.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x1803568F4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 */

__int64 **__fastcall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
        __int64 ***a1,
        __int64 *a2)
{
  __int64 **v4; // rax
  __int64 v5; // rax
  char v7[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]
  __int64 **v12; // [rsp+70h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    a1,
    &v12,
    a2);
  v4 = v12;
  if ( v12 == *a1 )
  {
    v8 = 0LL;
    v5 = *a2;
    v10 = 0LL;
    v9 = v5;
    v11 = 0LL;
    v4 = *(__int64 ***)std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::insert<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
                         a1,
                         (__int64)v7,
                         (__int64)&v9);
  }
  return v4 + 3;
}
