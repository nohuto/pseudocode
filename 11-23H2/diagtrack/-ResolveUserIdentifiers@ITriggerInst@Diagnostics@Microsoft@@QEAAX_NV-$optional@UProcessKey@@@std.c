/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18028890C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004B608 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004BA10 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005008C (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAAA.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x180052698 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18008FB68 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180090120 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180090950 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801612B0 (-ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180189D68 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18018C4EC (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        __int128 *a3)
{
  unsigned int ResolvedUserSessionId; // eax
  bool v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  _QWORD *XboxUsersForSession; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 *v16; // rax
  unsigned int *v17; // rsi
  unsigned int v18; // ebx
  __int64 *MsaIdentityProperty; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 *TelemetryAccountIdByProcess; // rax
  unsigned int v22; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int128 v24; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v25[4]; // [rsp+30h] [rbp-20h] BYREF
  int v26; // [rsp+80h] [rbp+30h] BYREF

  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  *((_DWORD *)this + 108) = ResolvedUserSessionId;
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v8,
                  v9,
                  v10);
  XboxUsersForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                                    UserManager,
                                    v25,
                                    *((unsigned int *)this + 108));
  if ( (_QWORD *)((char *)this + 520) != XboxUsersForSession )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char *)this + 520);
    *((_QWORD *)this + 65) = *XboxUsersForSession;
    *((_QWORD *)this + 66) = XboxUsersForSession[1];
    *((_QWORD *)this + 67) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v25);
  if ( (unsigned __int8)(*((_BYTE *)this + 288) - 1) > 2u )
  {
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v26, 0);
    if ( v7 )
    {
      if ( (v26 & 0x20) != 0 || !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this) )
      {
        v17 = (unsigned int *)&unk_180399380;
        do
        {
          v18 = *v17;
          if ( *v17 != 4 )
          {
            MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
                                               this,
                                               &v24,
                                               v18);
            std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 2 * v18 + 55, MsaIdentityProperty);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v24);
          }
          ++v17;
        }
        while ( v17 != (unsigned int *)&unk_180399394 );
        if ( *((_BYTE *)a3 + 16) )
        {
          v24 = *a3;
        }
        else
        {
          LODWORD(v24) = *((_DWORD *)this + 170);
          *((_QWORD *)&v24 + 1) = *((_QWORD *)this + 84);
        }
        MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           v14,
                           v15);
        TelemetryAccountIdByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
                                        *((_QWORD *)MetadataEngine + 8),
                                        v25,
                                        (__int64)&v24);
        std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 68, TelemetryAccountIdByProcess);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
        Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(this);
      }
      else if ( (v26 & 0x1000) == 0 )
      {
        v16 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, &v24, 3LL);
        std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 61, v16);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v24);
      }
    }
    if ( a2 )
    {
      v22 = *((_DWORD *)this + 108);
      TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 760),
        v22);
    }
  }
}
