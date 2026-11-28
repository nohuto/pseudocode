/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800196BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18003F2C8 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040550 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180041140 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180041480 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041E98 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042324 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180045A20 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090658 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F5724 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x180163FD0 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        __int128 *a3)
{
  char v4; // r12
  unsigned int ResolvedUserSessionId; // r15d
  const char *v7; // r9
  bool v8; // r14
  _QWORD *XboxUsersForSession; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v10; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v11; // rdi
  unsigned __int64 v12; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v13; // rax
  const char *v14; // r9
  unsigned int *v15; // rdi
  __int64 v16; // rbx
  __int64 *MsaIdentityProperty; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  __int128 *v23; // rax
  _QWORD *v24; // rbx
  std::_Ref_count_base *v25; // rcx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 *v27; // rax
  struct _Mtx_internal_imp_t *v28; // rcx
  __int64 v29; // rax
  __int16 v30; // ax
  _QWORD *v31; // rdx
  std::_Ref_count_base *v32; // r8
  __int64 *IdentityProperty; // rax
  std::_Ref_count_base *v34; // rcx
  __int64 *v35; // rax
  _QWORD *v36; // [rsp+30h] [rbp-69h] BYREF
  std::_Ref_count_base *v37; // [rsp+38h] [rbp-61h]
  __int64 v38[2]; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v39; // [rsp+50h] [rbp-49h] BYREF
  std::_Ref_count_base *v40; // [rsp+58h] [rbp-41h]
  __int128 v41; // [rsp+68h] [rbp-31h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v42; // [rsp+78h] [rbp-21h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v43; // [rsp+80h] [rbp-19h]
  __int64 v44; // [rsp+88h] [rbp-11h]
  int v45; // [rsp+90h] [rbp-9h] BYREF
  __int64 v46; // [rsp+98h] [rbp-1h]
  char v47[8]; // [rsp+A0h] [rbp+7h] BYREF
  volatile signed __int32 *v48; // [rsp+A8h] [rbp+Fh]
  std::_Ref_count_base *v49; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v52; // [rsp+118h] [rbp+7Fh] BYREF

  v4 = a2;
  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v8 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v7);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          xmmword_180404AD0,
                          &v42,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 496) != XboxUsersForSession )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((__int64)this + 496);
    *((_QWORD *)this + 62) = *XboxUsersForSession;
    *((_QWORD *)this + 63) = XboxUsersForSession[1];
    *((_QWORD *)this + 64) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  v10 = v42;
  if ( v42 )
  {
    v11 = v43;
    if ( v42 != v43 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v10);
        v10 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v10 + 40);
      }
      while ( v10 != v11 );
      v10 = v42;
    }
    v12 = 8 * ((v44 - (__int64)v10) >> 3);
    v13 = v10;
    if ( v12 >= 0x1000 )
    {
      v12 += 39LL;
      v10 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)v10 - 1);
      if ( (unsigned __int64)(v13 - v10 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(0xCCCCCCCCCCCCCCCDuLL, v12);
        __debugbreak();
        goto LABEL_15;
      }
    }
    operator delete(v10, v12);
  }
  if ( (unsigned __int8)(*((_BYTE *)this + 272) - 1) <= 2u )
    return;
LABEL_15:
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v52, 0LL);
  if ( !v8 )
    goto LABEL_34;
  if ( (v52 & 0x20) != 0 || !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
  {
    v15 = (unsigned int *)&unk_18035DC30;
    do
    {
      v16 = *v15;
      if ( (_DWORD)v16 != 4 )
      {
        MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(
                                           this,
                                           v47,
                                           (unsigned int)v16);
        v18 = 2 * (v16 + 26);
        v19 = *MsaIdentityProperty;
        v20 = MsaIdentityProperty[1];
        *MsaIdentityProperty = 0LL;
        MsaIdentityProperty[1] = 0LL;
        *((_QWORD *)this + v18) = v19;
        v21 = (volatile signed __int32 *)*((_QWORD *)this + 2 * v16 + 53);
        *((_QWORD *)this + v18 + 1) = v20;
        if ( v21 )
        {
          if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
            if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
          }
        }
        v22 = v48;
        if ( v48 )
        {
          if ( _InterlockedExchangeAdd(v48 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
            if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
          }
        }
      }
      ++v15;
    }
    while ( v15 != (unsigned int *)&unk_18035DC44 );
    if ( *((_BYTE *)a3 + 16) )
    {
      v41 = *a3;
      v23 = &v41;
    }
    else
    {
      v45 = *((_DWORD *)this + 156);
      v46 = *((_QWORD *)this + 77);
      v23 = (__int128 *)&v45;
    }
    v41 = *v23;
    v4 = a2;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A70, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x58,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v14);
    Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
      *(_QWORD *)(xmmword_180404A70 + 64),
      &v39,
      &v41);
    v24 = v39;
    if ( !v39 )
    {
LABEL_32:
      v25 = v40;
      if ( !v40 )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( v39[2] )
    {
      v28 = (struct Microsoft::Diagnostics::TriggerListener *)((char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                                                             + 480);
      v29 = v24[2];
      if ( v24[3] >= 8uLL )
        v24 = (_QWORD *)*v24;
      v38[0] = (__int64)v24;
      v38[1] = v29;
      v30 = *(_WORD *)((char *)this + 273);
      v31 = (_QWORD *)((char *)this + 288);
      v32 = (std::_Ref_count_base *)*((_QWORD *)this + 38);
      if ( *((_QWORD *)this + 39) >= 8uLL )
        v31 = (_QWORD *)*v31;
      v36 = v31;
      v37 = v32;
      IdentityProperty = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                      v28,
                                      v30,
                                      (__int64)v38);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        (_QWORD *)this + 65,
        IdentityProperty);
      v34 = v49;
      if ( !v49 )
        goto LABEL_32;
    }
    else
    {
      v35 = (__int64 *)std::make_shared<std::wstring const,>(&v36);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        (_QWORD *)this + 65,
        v35);
      v34 = v37;
      if ( !v37 )
        goto LABEL_32;
    }
    std::_Ref_count_base::_Decref(v34);
    goto LABEL_32;
  }
  if ( (v52 & 0x1000) != 0 )
    goto LABEL_34;
  v27 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(this, &v39, 3LL);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    (_QWORD *)this + 58,
    v27);
  v25 = v40;
  if ( !v40 )
    goto LABEL_34;
LABEL_33:
  std::_Ref_count_base::_Decref(v25);
LABEL_34:
  if ( v4 )
  {
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
      this,
      (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 600),
      ResolvedUserSessionId);
  }
}
