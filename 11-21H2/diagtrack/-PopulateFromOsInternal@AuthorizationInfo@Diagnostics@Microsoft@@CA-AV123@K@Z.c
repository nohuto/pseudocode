/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18015DE94
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18015DDC0 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1800F127C (TelIsRestrictivePolicySet.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18012E824 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801334F4 (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180198754 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_78a8fbddc001d8c2e5d33b6dafc7595d_::operator() @ 0x1801C2CF0 (_lambda_78a8fbddc001d8c2e5d33b6dafc7595d_--operator().c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801C3014 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1801C309C (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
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
  int v25; // eax
  bool v26; // di
  bool v27; // al
  int v28; // eax
  bool IsProcessorMode; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v31[5]; // [rsp+28h] [rbp-38h] BYREF
  char v32; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v34; // [rsp+90h] [rbp+30h] BYREF
  char v35; // [rsp+A0h] [rbp+40h] BYREF
  bool IsProcessorSettingsRecieved; // [rsp+A8h] [rbp+48h] BYREF

  v4 = a2;
  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404A70 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
  LOBYTE(a3) = 0;
  v34 = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     a2,
                     a3,
                     a4)
        + 856);
  v35 = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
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
  v31[0] = &v34;
  v31[1] = &v35;
  v31[2] = &IsProcessorSettingsRecieved;
  v31[3] = &IsProcessorMode;
  v31[4] = a1;
  v32 = 1;
  if ( !v34 || !v35 )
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
  else if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039EFBB);
  }
  if ( (v4 & 4) != 0 )
  {
    v25 = *(_DWORD *)a1 | 0x2400;
    *(_DWORD *)a1 = v25;
    if ( (v25 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v25 | 0x20;
    }
    else if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039EF7A);
    }
    v26 = (unsigned int)TelIsRestrictivePolicySet((__int64)L"LimitDiagnosticLogCollection") != 0;
    v27 = (unsigned int)TelIsRestrictivePolicySet((__int64)L"LimitDumpCollection") != 0;
    if ( v26 && v27 )
    {
      if ( !(unsigned int)TelIsRestrictivePolicySet((__int64)L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
        *(_DWORD *)a1 |= 8u;
      if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
        *(_DWORD *)a1 |= 0x800u;
    }
    else
    {
      v28 = *(_DWORD *)a1 | 0x808;
      *(_DWORD *)a1 = v28;
      if ( !v26 )
        *(_DWORD *)a1 = v28 | 0x90;
    }
  }
  else if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039EF47);
  }
  if ( (unsigned int)TelIsRestrictivePolicySet((__int64)L"DisableEnterpriseAuthProxy") )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039EECF);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  if ( (unsigned int)TelIsRestrictivePolicySet((__int64)L"AllowDeviceNameInDiagnosticData") )
  {
    *(_DWORD *)a1 |= 0x4000u;
  }
  else if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039EF05);
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  v32 = 0;
  lambda_78a8fbddc001d8c2e5d33b6dafc7595d_::operator()(v31);
  return a1;
}
