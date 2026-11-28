/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180127EDC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180289ABC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B15E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A2A8 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004B638 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004BA40 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800500BC (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAAA.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180095AD0 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B06BC (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x1800CBEA0 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18011ECC4 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x180161990 (-ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x18018B390 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18018DB9C (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        __int128 *a3)
{
  unsigned int ResolvedUserSessionId; // eax
  __int64 v7; // r8
  const char *v8; // r9
  char v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  _QWORD *XboxUsersForSession; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int16 v18; // bx
  int v19; // esi
  __int64 *MsaIdentityProperty; // rax
  int *v21; // rcx
  unsigned int *v22; // rsi
  unsigned int v23; // ebx
  __int64 *v24; // rax
  __int128 *v25; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 *TelemetryAccountIdByProcess; // rax
  _QWORD *v28; // rcx
  __int64 *v29; // rax
  unsigned int *v30; // rsi
  unsigned int v31; // ebx
  __int64 *v32; // rax
  __int128 *v33; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v34; // rax
  __int64 *v35; // rax
  unsigned int v36; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  int v38; // [rsp+20h] [rbp-50h] BYREF
  __int64 v39; // [rsp+28h] [rbp-48h]
  _QWORD v40[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v41; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v42[2]; // [rsp+50h] [rbp-20h] BYREF

  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  *((_DWORD *)this + 108) = ResolvedUserSessionId;
  v9 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId, v7, v8);
  UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v10,
                  v11,
                  v12);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          (__int64)UserManager,
                          v42,
                          *((_DWORD *)this + 108));
  if ( (_QWORD *)((char *)this + 520) != XboxUsersForSession )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((__int64)this + 520);
    *((_QWORD *)this + 65) = *XboxUsersForSession;
    *((_QWORD *)this + 66) = XboxUsersForSession[1];
    *((_QWORD *)this + 67) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((__int64)v42);
  if ( (unsigned __int8)(*((_BYTE *)this + 288) - 1) > 2u )
  {
    v18 = qword_180459290;
    if ( !v9 )
      goto LABEL_32;
    v19 = qword_180459290 & 0x20;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      if ( !v19 && Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this) )
      {
        if ( (v18 & 0x1000) != 0 )
          goto LABEL_32;
        MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, &v38, 3LL);
        std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 61, MsaIdentityProperty);
        v21 = &v38;
LABEL_22:
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
        goto LABEL_32;
      }
      v22 = (unsigned int *)&unk_18039B3A0;
      do
      {
        v23 = *v22;
        if ( *v22 != 4 )
        {
          v24 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v40, v23);
          std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 2 * v23 + 55, v24);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v40);
        }
        ++v22;
      }
      while ( v22 != (unsigned int *)&unk_18039B3B4 );
      if ( *((_BYTE *)a3 + 16) )
      {
        v41 = *a3;
        v25 = &v41;
      }
      else
      {
        v38 = *((_DWORD *)this + 170);
        v39 = *((_QWORD *)this + 84);
        v25 = (__int128 *)&v38;
      }
      v41 = *v25;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v15,
                         v16,
                         v17);
      TelemetryAccountIdByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
                                      *((_QWORD *)MetadataEngine + 8),
                                      v42,
                                      (__int64)&v41);
      std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 68, TelemetryAccountIdByProcess);
      v28 = v42;
    }
    else
    {
      if ( !v19 && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
      {
        if ( (v18 & 0x1000) != 0 )
          goto LABEL_32;
        v29 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v42, 3LL);
        std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 61, v29);
        v21 = (int *)v42;
        goto LABEL_22;
      }
      v30 = (unsigned int *)&unk_18039B3A0;
      do
      {
        v31 = *v30;
        if ( *v30 != 4 )
        {
          v32 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v42, v31);
          std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 2 * v31 + 55, v32);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v42);
        }
        ++v30;
      }
      while ( v30 != (unsigned int *)&unk_18039B3B4 );
      if ( *((_BYTE *)a3 + 16) )
      {
        v41 = *a3;
        v33 = &v41;
      }
      else
      {
        v38 = *((_DWORD *)this + 170);
        v39 = *((_QWORD *)this + 84);
        v33 = (__int128 *)&v38;
      }
      v42[0] = *v33;
      v34 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v15,
              v16,
              v17);
      v35 = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
              *((_QWORD *)v34 + 8),
              v40,
              (__int64)v42);
      std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 68, v35);
      v28 = v40;
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
    Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(this);
LABEL_32:
    if ( a2 )
    {
      v36 = *((_DWORD *)this + 108);
      TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v15,
                          v16,
                          v17);
      Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 760),
        v36);
    }
  }
}
