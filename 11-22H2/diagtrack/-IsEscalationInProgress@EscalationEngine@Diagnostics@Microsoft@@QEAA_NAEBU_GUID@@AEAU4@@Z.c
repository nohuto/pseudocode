/*
 * XREFs of ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x1802342CC
 * Callers:
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1802035E0 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENAR_ea_1802035E0.c)
 * Callees:
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x180021C08 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostic.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180021C40 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$c.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18007546C (-GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EscalationEngine::IsEscalationInProgress(
        Microsoft::Diagnostics::EscalationEngine *this,
        const struct _GUID *a2,
        struct _GUID *a3)
{
  __int64 *v4; // rsi
  const struct _GUID *v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rcx
  char v9; // bl
  Microsoft::Diagnostics::EscalationWorkItem *v10; // rcx
  _BYTE v12[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  v4 = (__int64 *)((char *)this + 104);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (Microsoft::Diagnostics::EscalationEngine *)((char *)this + 144));
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Find_lower_bound<_GUID>(
    v4,
    (__int64)v13,
    a2);
  v6 = a2;
  v7 = v14;
  v9 = 0;
  if ( std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Lower_bound_duplicate<_GUID>(
         v8,
         v14,
         v6)
    && v7 != *v4 )
  {
    v10 = *(Microsoft::Diagnostics::EscalationWorkItem **)(v7 + 48);
    if ( !*((_BYTE *)v10 + 104) )
    {
      v9 = 1;
      *a3 = *Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(v10);
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return v9;
}
