/*
 * XREFs of ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x18029113C
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x180229BC4 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002DEA0 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18006FCA0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18006FCA0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012ED74 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012ED74.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137D50 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18028DF44 (--$emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV-$shared_ptr@.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K@Z @ 0x18028E14C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA-AV-$shared_ptr@VETW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  Microsoft::Diagnostics::ForwarderMap *v2; // rbx
  const char *v4; // r9
  __int64 *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  __int64 *v10; // [rsp+28h] [rbp-90h] BYREF
  __int64 v11; // [rsp+30h] [rbp-88h] BYREF
  __int64 v12; // [rsp+38h] [rbp-80h] BYREF
  Microsoft::Diagnostics::ForwarderMap *v13; // [rsp+40h] [rbp-78h]
  __int64 v14; // [rsp+48h] [rbp-70h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-68h]
  _BYTE v16[16]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v17[16]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v19[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = a2;
  v13 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (struct _Mtx_internal_imp_t *)(a1 + 48));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(v2);
  v5 = **(__int64 ***)(a1 + 16);
  v10 = v5;
  try
  {
    while ( !*((_BYTE *)v5 + 25) )
    {
      v6 = (_QWORD *)v5[8];
      v7 = (_QWORD *)v5[9];
      while ( v6 != v7 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v6 + 56LL))(*v6, v18);
        v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 64LL))(*v6);
        v11 = v8;
        if ( (v18[0] != *(_QWORD *)&GUID_NULL.Data1 || v18[1] != *(_QWORD *)GUID_NULL.Data4) && v8 )
        {
          std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &>(&v14, (int)v18, &v11);
          Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid((__int64)v19, (__int64)v18, 0LL);
          std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
            (__int64 *)v2,
            &v12,
            v19);
          if ( v12 == *(_QWORD *)v2 )
            std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::wstring &,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder> &>(
              (__int64 *)v2,
              (__int64)v17,
              (char *)v19,
              &v14);
          else
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v12 + 64) + 16LL))(*(_QWORD *)(v12 + 64), v14);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
          if ( v15 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v15);
        }
        v6 += 2;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v10);
      v5 = v10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x392,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\aggregatedeventmanager.cpp",
      v4);
    v2 = v13;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  return v2;
}
