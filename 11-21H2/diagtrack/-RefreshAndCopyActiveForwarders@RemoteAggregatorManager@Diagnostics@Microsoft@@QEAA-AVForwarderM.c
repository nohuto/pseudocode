/*
 * XREFs of ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801DFA80
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801DE160 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE61C (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x180055F60 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180055FE8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@_N@1@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@Z @ 0x1801DC610 (--$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@-$map@W4AggregatorPerEv.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801DCC34 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801DF9C8 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801E06E0 (-clear@-$_Tree@V-$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@2.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  Microsoft::Diagnostics::ForwarderMap *v4; // rbp
  _QWORD *v5; // r15
  __int64 **v6; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rax
  __int64 **v9; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 **v12; // rax
  __int64 **k; // rax
  __int64 *m; // rcx
  _BYTE v16[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-38h] BYREF
  char v18; // [rsp+78h] [rbp+10h]

  v18 = (char)a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (struct _Mtx_internal_imp_t *)(a1 + 1832));
  v4 = (Microsoft::Diagnostics::ForwarderMap *)(a1 + 1928);
  if ( a1 + 1928 != a1 + 1912 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 1928));
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy_tag>(
      (__int64 *)(a1 + 1928),
      (_QWORD *)(a1 + 1912),
      v18);
  }
  v5 = (_QWORD *)(a1 + 1944);
  std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::clear(a1 + 1944);
  v6 = **(__int64 ****)(a1 + 1976);
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( *((_BYTE *)v6 + 144) )
    {
      Microsoft::Diagnostics::ForwarderMap::MergeMaps(v4, v6 + 12);
      v7 = (__int64 *)*v6[14];
      while ( !*((_BYTE *)v7 + 25) )
      {
        v8 = std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::_Try_emplace<enum Microsoft::Diagnostics::AggregatorPerEventAction const &,>(
               v5,
               (__int64)v17,
               (int *)v7 + 8);
        Microsoft::Diagnostics::ForwarderMap::MergeMaps(
          (Microsoft::Diagnostics::ForwarderMap *)(*(_QWORD *)v8 + 40LL),
          (__int64 **)v7 + 5);
        v9 = (__int64 **)v7[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v7 = i;
          v7 = i;
        }
        else
        {
          v7 = (__int64 *)v7[2];
          for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v7 = j;
        }
      }
    }
    v12 = (__int64 **)v6[2];
    if ( *((_BYTE *)v12 + 25) )
    {
      for ( k = (__int64 **)v6[1]; !*((_BYTE *)k + 25) && v6 == (__int64 **)k[2]; k = (__int64 **)k[1] )
        v6 = k;
      v6 = k;
    }
    else
    {
      v6 = (__int64 **)v6[2];
      for ( m = *v12; !*((_BYTE *)m + 25); m = (__int64 *)*m )
        v6 = (__int64 **)m;
    }
  }
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a2, v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  return a2;
}
