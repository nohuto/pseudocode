/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802AAD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180062BD0 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800B45C8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800B4AE8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800F090C (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F594 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801443EC (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801481A0 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x18014AE98 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int128 v2; // xmm0
  _BYTE *v3; // r9
  _BYTE *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rax
  char *v8; // r9
  _QWORD *v9; // r8
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // r8
  __int64 v14; // r8
  __int128 v15; // rax
  __int64 v16; // r9
  const char *v17; // r9
  char v18; // [rsp+30h] [rbp-78h]
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF
  char *v22[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v24; // [rsp+78h] [rbp-30h] BYREF
  __int64 v25; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v23,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1152));
    v19 = 0LL;
    v4 = 0LL;
    v20 = 0LL;
    v5 = **((_QWORD **)this + 158);
    v21 = v5;
    v3 = 0LL;
    while ( !*(_BYTE *)(v5 + 25) )
    {
      v2 = *(_OWORD *)(v5 + 28);
      v24 = v2;
      if ( v3 == v4 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)&v19, v3, &v24);
      }
      else
      {
        *(_OWORD *)v3 = v2;
        *((_QWORD *)&v19 + 1) += 16LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v21);
      v4 = (_BYTE *)v20;
      v5 = v21;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((__int64)this + 1392, (__int64)v22);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,0>(
      &v19,
      &v21,
      *((__int64 *)&v19 + 1),
      *(_QWORD *)v22[0],
      (__int64)v22[0]);
    LOBYTE(v6) = v18;
    std::_Sort_unchecked<_GUID *,LessGuid>(
      (void *)v19,
      *((__int64 *)&v19 + 1),
      (__int64)(*((_QWORD *)&v19 + 1) - v19) >> 4,
      v6);
    v8 = (char *)*((_QWORD *)&v19 + 1);
    v7 = (_QWORD *)v19;
    if ( (_QWORD)v19 != *((_QWORD *)&v19 + 1) )
    {
      while ( 1 )
      {
        v9 = v7;
        v7 += 2;
        if ( v7 == *((_QWORD **)&v19 + 1) )
          break;
        v10 = *v9 - *v7;
        if ( *v9 == *v7 )
          v10 = v9[1] - v7[1];
        if ( !v10 )
        {
          v11 = (char *)(v7 + 2);
          if ( v11 != *((char **)&v19 + 1) )
          {
            do
            {
              v12 = *v9 - *(_QWORD *)v11;
              if ( *v9 == *(_QWORD *)v11 )
                v12 = v9[1] - *((_QWORD *)v11 + 1);
              if ( v12 )
              {
                v9 += 2;
                *(_OWORD *)v9 = *(_OWORD *)v11;
              }
              v11 += 16;
            }
            while ( v11 != v8 );
            v8 = (char *)*((_QWORD *)&v19 + 1);
          }
          v13 = (char *)(v9 + 2);
          goto LABEL_21;
        }
      }
    }
    v13 = (char *)*((_QWORD *)&v19 + 1);
LABEL_21:
    std::vector<_GUID>::erase((__int64)&v19, &v21, v13, v8);
    v14 = v20;
    v20 = 0LL;
    v15 = v19;
    v19 = 0uLL;
    v24 = v15;
    v25 = v14;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((TRACEHANDLE *)this + 35, (PVOID *)&v24, v14, v16);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
      v22,
      (__int64)v22);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((__int64)&v19);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x394,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v17);
  }
}
