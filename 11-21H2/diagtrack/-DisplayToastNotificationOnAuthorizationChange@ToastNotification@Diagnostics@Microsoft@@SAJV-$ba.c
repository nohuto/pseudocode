/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78
 * Callers:
 *     _lambda_8daef288755b9da012f720622b2a28be_::operator() @ 0x180053B64 (_lambda_8daef288755b9da012f720622b2a28be_--operator().c)
 *     _lambda_2eb6c59614033fa2ab2477c798ae4e1a_::operator() @ 0x1801AD944 (_lambda_2eb6c59614033fa2ab2477c798ae4e1a_--operator().c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18007FEF0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1800F127C (TelIsRestrictivePolicySet.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1802029A0 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1802030F0 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x180286E54 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelpDetermineIfAllowedToDisableTelemetry @ 0x1802878EC (TelpDetermineIfAllowedToDisableTelemetry.c)
 *     TelpReadLocalSetting @ 0x180287A98 (TelpReadLocalSetting.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD *v5; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  _QWORD *v12; // rax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // edi
  _QWORD *v18; // rax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-548h]
  int v21; // [rsp+20h] [rbp-548h]
  int v22; // [rsp+20h] [rbp-548h]
  int v23; // [rsp+20h] [rbp-548h]
  bool v24[4]; // [rsp+40h] [rbp-528h] BYREF
  _DWORD v25[3]; // [rsp+44h] [rbp-524h] BYREF
  int v26[4]; // [rsp+50h] [rbp-518h] BYREF
  int v27; // [rsp+60h] [rbp-508h] BYREF
  int v28; // [rsp+64h] [rbp-504h] BYREF
  int v29; // [rsp+68h] [rbp-500h] BYREF
  int v30[4]; // [rsp+70h] [rbp-4F8h] BYREF
  _QWORD Src[2]; // [rsp+80h] [rbp-4E8h] BYREF
  __int64 v32; // [rsp+90h] [rbp-4D8h]
  unsigned __int64 v33; // [rsp+98h] [rbp-4D0h]
  _BYTE v34[32]; // [rsp+A0h] [rbp-4C8h] BYREF
  _BYTE v35[32]; // [rsp+C0h] [rbp-4A8h] BYREF
  _BYTE v36[1056]; // [rsp+E0h] [rbp-488h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v28 = 1;
  v25[0] = 2;
  v2 = TelpEvaluateWithoutLicenseCheck(&v28, v25);
  if ( v2 >= 0 )
  {
    v3 = v28;
    if ( v28 == 2 )
      v3 = 1;
    v28 = v3;
    if ( v25[0] > 1u || (unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInSettingsUx") )
    {
LABEL_12:
      if ( !v3 )
        v3 = (unsigned __int8)TelpDetermineIfAllowedToDisableTelemetry() == 0;
      std::wstring::wstring(v34, L"\\");
      *(_OWORD *)v26 = *a1;
      Microsoft::Diagnostics::operator+(v35);
      *(_OWORD *)v26 = *(_OWORD *)&off_180341170;
      Microsoft::Diagnostics::operator+(Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
      v29 = 0;
      v5 = Src;
      if ( v33 >= 8 )
        v5 = (_QWORD *)Src[0];
      *(_QWORD *)v26 = v5;
      *(_QWORD *)&v26[2] = v32;
      *(_OWORD *)v30 = *(_OWORD *)&off_180341160;
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, v26, v30, &v29);
      v27 = Dword;
      v24[0] = 0;
      if ( Dword >= 0 )
      {
        if ( v3 != v29 )
        {
          if ( (int)DoesUserRegionRequireConsents(v24, v7) >= 0 && v24[0] )
          {
            v16 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v3, 0LL);
            v17 = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x36,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                (const char *)(unsigned int)v16,
                v20);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
              return v17;
            }
          }
          v18 = Src;
          if ( v33 >= 8 )
            v18 = (_QWORD *)Src[0];
          *(_QWORD *)v26 = v18;
          *(_QWORD *)&v26[2] = v32;
          *(_OWORD *)v30 = *(_OWORD *)&off_180341160;
          v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483645, (int)v26, (int)v30, v3, 0);
          v14 = retaddr;
          if ( v13 >= 0 )
            goto LABEL_39;
          v15 = 59LL;
LABEL_35:
          wil::details::in1diag3::_Log_Hr(
            v14,
            (void *)v15,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v13,
            v21);
LABEL_39:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          return 0LL;
        }
      }
      else if ( Dword == -2147024894 )
      {
        if ( (int)DoesUserRegionRequireConsents(v24, v7) >= 0 && v24[0] )
        {
          LOBYTE(v8) = 1;
          v9 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v3, v8);
          v10 = v9;
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
              (const char *)(unsigned int)v9,
              v20);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
            return v10;
          }
        }
        v12 = Src;
        if ( v33 >= 8 )
          v12 = (_QWORD *)Src[0];
        *(_QWORD *)v26 = v12;
        *(_QWORD *)&v26[2] = v32;
        *(_OWORD *)v30 = *(_OWORD *)&off_180341160;
        v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483645, (int)v26, (int)v30, v3, 0);
        v14 = retaddr;
        if ( v13 >= 0 )
          goto LABEL_39;
        v15 = 47LL;
        goto LABEL_35;
      }
      *(_QWORD *)v26 = L"FailedToShowToastNotification_0";
      *(_QWORD *)&v26[2] = 31LL;
      *(_OWORD *)v30 = *(_OWORD *)v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v36,
        (unsigned int)v30,
        0x1000000,
        0,
        0,
        0,
        0);
      *(_QWORD *)v26 = L"HRESULT";
      *(_QWORD *)&v26[2] = 7LL;
      *(_OWORD *)v30 = *(_OWORD *)v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v36);
      *(_OWORD *)v30 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v27, v30);
      v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v36);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x46,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
          (const char *)(unsigned int)v19,
          v22);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
      goto LABEL_39;
    }
    v25[0] = 3;
    v27 = 1;
    v2 = TelpReadLocalSetting(&v27, v25);
    if ( v2 >= 0 )
    {
      if ( v27 )
      {
        v4 = v25[0];
        if ( v25[0] == 2 )
          v4 = 1;
        v25[0] = v4;
        v3 = v28;
        if ( v4 < v28 )
          v3 = v4;
      }
      goto LABEL_12;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B5,
    (unsigned int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
    (const char *)(unsigned int)v2,
    v20);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
    (const char *)(unsigned int)v2,
    v23);
  return (unsigned int)v2;
}
