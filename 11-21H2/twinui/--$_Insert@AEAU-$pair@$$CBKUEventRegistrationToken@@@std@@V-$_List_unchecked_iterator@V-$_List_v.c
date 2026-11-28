/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBKUEventRegistrationToken@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUEventRegistrationToken@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@1@@Z @ 0x18024A5C0
 * Callers:
 *     ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x18024A744 (--$emplace@AEAKAEAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18024B890 (-_Reinsert@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U.c)
 * Callees:
 *     ?erase@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x1800A5C50 (-erase@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@_K@Z @ 0x180193400 (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBK@Z @ 0x18019351C (-_Hashval@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$ha.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18024B7E8 (-_Check_size@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Insert<std::pair<unsigned long const,EventRegistrationToken> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>>(
        __int64 **a1,
        __int64 a2,
        const unsigned __int8 *a3,
        __int64 a4)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rdx
  __int64 v21; // rax
  _QWORD v22[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Hashval(
         (__int64)a1,
         a3);
  v9 = *std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
          a1,
          v22,
          v8);
  v11 = 2 * v10;
  while ( v9 != a1[2][v11] )
  {
    v9 = *(_QWORD *)(v9 + 8);
    if ( *(_DWORD *)a3 == *(_DWORD *)(v9 + 16) )
    {
      std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
        a1,
        v22,
        (__int64 *)a4);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v13 = *(_QWORD *)a4;
  if ( v9 != *(_QWORD *)a4 )
  {
    **(_QWORD **)(a4 + 8) = v13;
    **(_QWORD **)(v13 + 8) = v9;
    **(_QWORD **)(v9 + 8) = a4;
    v14 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v14;
  }
  v15 = a1[2];
  v16 = (__int64 *)v15[v11];
  if ( v16 == *a1 )
  {
    v15[v11] = a4;
    v17 = a1[2];
    v17[v11 + 1] = a4;
  }
  else if ( v16 == (__int64 *)v9 )
  {
    v15[v11] = a4;
  }
  else
  {
    v18 = (__int64 *)v15[v11 + 1];
    v19 = *v18;
    v15[v11 + 1] = *v18;
    if ( v19 != a4 )
    {
      v20 = a1[2];
      v21 = v20[v11 + 1];
      v20[v11 + 1] = *(_QWORD *)(v21 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Check_size();
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(
      a1,
      v22,
      a4);
    throw;
  }
  return result;
}
