/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180118864
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1801187D0 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18001FBEC (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800E2F08 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x180126980 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180190A0C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_78a8fbddc001d8c2e5d33b6dafc7595d_::operator() @ 0x1801CC0E4 (_lambda_78a8fbddc001d8c2e5d33b6dafc7595d_--operator().c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801CC408 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
const struct Microsoft::Diagnostics::AuthorizationInfo *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::EnterpriseData *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::EnterpriseData *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  Microsoft::Diagnostics::EnterpriseData *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  bool v28; // di
  bool v29; // al
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  bool IsProcessorMode; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v36[5]; // [rsp+28h] [rbp-38h] BYREF
  char v37; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v39; // [rsp+90h] [rbp+30h] BYREF
  char v40; // [rsp+A0h] [rbp+40h] BYREF
  bool IsProcessorSettingsRecieved; // [rsp+A8h] [rbp+48h] BYREF

  v4 = a2;
  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456160, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
  LOBYTE(a3) = 0;
  v39 = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     a2,
                     a3,
                     a4)
        + 856);
  v40 = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v6,
                     v7,
                     v8)
        + 864);
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v9,
                     v10,
                     v11);
  IsProcessorSettingsRecieved = Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(EnterpriseData);
  v16 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v14,
          v15);
  IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(v16);
  v36[0] = &v39;
  v36[1] = &v40;
  v36[2] = &IsProcessorSettingsRecieved;
  v36[3] = &IsProcessorMode;
  v36[4] = a1;
  v37 = 1;
  if ( !v39 || !v40 )
  {
LABEL_6:
    *(_DWORD *)a1 |= 0x1000u;
    goto LABEL_7;
  }
  v20 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
  if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(v20) )
  {
    v24 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v21,
            v22,
            v23);
    if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(v24) )
      goto LABEL_7;
    goto LABEL_6;
  }
  *(_DWORD *)a1 |= 0x8000u;
LABEL_7:
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x206u;
  }
  else if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v25,
      byte_1803E5804);
  }
  if ( (v4 & 4) != 0 )
  {
    v26 = *(_DWORD *)a1 | 0x2400;
    *(_DWORD *)a1 = v26;
    if ( (v26 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v26 | 0x20;
    }
    else if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v27,
        byte_1803E57C3);
    }
    v28 = (unsigned int)TelIsRestrictivePolicySet(L"LimitDiagnosticLogCollection") != 0;
    v29 = (unsigned int)TelIsRestrictivePolicySet(L"LimitDumpCollection") != 0;
    if ( v28 && v29 )
    {
      if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
        *(_DWORD *)a1 |= 8u;
      if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
        *(_DWORD *)a1 |= 0x800u;
    }
    else
    {
      v30 = *(_DWORD *)a1 | 0x808;
      *(_DWORD *)a1 = v30;
      if ( !v28 )
        *(_DWORD *)a1 = v30 | 0x90;
    }
  }
  else if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v31,
      byte_1803E5790);
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"DisableEnterpriseAuthProxy") )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v32,
        byte_1803E575A);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"AllowDeviceNameInDiagnosticData") )
  {
    *(_DWORD *)a1 |= 0x4000u;
  }
  else if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v33,
      byte_1803E5718);
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  v37 = 0;
  lambda_78a8fbddc001d8c2e5d33b6dafc7595d_::operator()(v36);
  return a1;
}
