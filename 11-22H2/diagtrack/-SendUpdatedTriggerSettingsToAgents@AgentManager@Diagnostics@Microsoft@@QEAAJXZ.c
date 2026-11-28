/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F1F2C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180121CF4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18005A680 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180079E38 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800D2180 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180111384 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014747C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18022ABEC (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::AgentManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::ScenarioManager *v16; // rax
  char v17; // si
  __int64 v18; // r14
  __int64 v19; // r15
  __int64 *v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  void *v26; // [rsp+28h] [rbp-89h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-81h]
  int v28; // [rsp+34h] [rbp-7Dh]
  char v29; // [rsp+38h] [rbp-79h]
  __int128 v30; // [rsp+48h] [rbp-69h] BYREF
  __int64 v31; // [rsp+58h] [rbp-59h]
  __int64 v32; // [rsp+60h] [rbp-51h] BYREF
  std::_Ref_count_base *v33; // [rsp+68h] [rbp-49h]
  _BYTE v34[24]; // [rsp+70h] [rbp-41h] BYREF
  void **v35; // [rsp+88h] [rbp-29h] BYREF
  void *lpMem; // [rsp+90h] [rbp-21h] BYREF
  int v37; // [rsp+98h] [rbp-19h]
  int v38; // [rsp+9Ch] [rbp-15h]
  char v39; // [rsp+A0h] [rbp-11h]
  const char *v40; // [rsp+A8h] [rbp-9h]
  __int64 v41; // [rsp+B0h] [rbp-1h]
  int v42; // [rsp+B8h] [rbp+7h]
  char v43; // [rsp+C0h] [rbp+Fh]
  __int128 v44; // [rsp+C8h] [rbp+17h] BYREF
  __int128 v45; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v46; // [rsp+E8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  __int64 *i; // [rsp+120h] [rbp+6Fh] BYREF

  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v6 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(SettingsManager, (struct JsonBuilder *)&v26);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 370LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_24;
  }
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v7,
                      v8,
                      v9);
  v6 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(ScenarioManager, (struct JsonBuilder *)&v26);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 371LL;
    goto LABEL_5;
  }
  v16 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v14,
          v15);
  v6 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(v16, (struct JsonBuilder *)&v26);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 372LL;
    goto LABEL_5;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v34,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 128));
  v17 = 0;
  lpMem = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = "\r\n";
  v41 = 2LL;
  v42 = 2;
  v43 = 0;
  v35 = &UtcJsonRenderer::`vftable';
  v18 = 0LL;
  v19 = 0LL;
  v20 = (__int64 *)**((_QWORD **)this + 26);
  for ( i = v20; ; v20 = i )
  {
    if ( *((_BYTE *)v20 + 25) )
    {
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
      v10 = 0;
      goto LABEL_24;
    }
    v31 = v20[4];
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v32,
      v20 + 5);
    if ( *(_BYTE *)(v32 + 250) )
      break;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v44,
      (__int64)v26,
      4LL * v27);
    v30 = v44;
    LOBYTE(v21) = 3;
    v22 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v32, v21, &v30);
    v10 = v22;
    if ( v22 < 0 )
    {
      v23 = 385LL;
      goto LABEL_13;
    }
LABEL_19:
    if ( v33 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v33);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  if ( !v17 )
  {
    v17 = 1;
    JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x800u);
    v30 = *(_OWORD *)JsonRenderer::Render((__int64)&v35, &v46, (__int64)&v26);
    v19 = *((_QWORD *)&v30 + 1);
    v18 = v30;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v45,
    v18,
    v19);
  v30 = v45;
  LOBYTE(v24) = 3;
  v22 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v32, v24, &v30);
  v10 = v22;
  if ( v22 >= 0 )
    goto LABEL_19;
  v23 = 395LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v22);
  if ( v33 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v33);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
LABEL_24:
  JsonInternal::PodVectorBase::Deallocate(v26);
  return v10;
}
