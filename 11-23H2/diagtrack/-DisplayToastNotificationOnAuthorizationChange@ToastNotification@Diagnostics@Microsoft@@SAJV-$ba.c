/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180154C84
 * Callers:
 *     _lambda_8daef288755b9da012f720622b2a28be_::operator() @ 0x180120524 (_lambda_8daef288755b9da012f720622b2a28be_--operator().c)
 *     _lambda_4111c8c2f8a57adc5bff3fb06de3e16f_::operator() @ 0x1801AE928 (_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_--operator().c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180071944 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180071944.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x18020B9F8 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x18020C130 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int active; // eax
  unsigned int v3; // ebx
  _QWORD *v5; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  int *v16; // rax
  int v17; // eax
  bool v18[4]; // [rsp+40h] [rbp-588h] BYREF
  int v19; // [rsp+44h] [rbp-584h] BYREF
  int v20; // [rsp+48h] [rbp-580h] BYREF
  int v21[4]; // [rsp+50h] [rbp-578h] BYREF
  _DWORD v22[4]; // [rsp+60h] [rbp-568h] BYREF
  int v23[4]; // [rsp+70h] [rbp-558h] BYREF
  _BYTE v24[8]; // [rsp+80h] [rbp-548h] BYREF
  _QWORD v25[2]; // [rsp+88h] [rbp-540h] BYREF
  _QWORD v26[4]; // [rsp+98h] [rbp-530h] BYREF
  _QWORD v27[4]; // [rsp+B8h] [rbp-510h] BYREF
  _QWORD Src[5]; // [rsp+D8h] [rbp-4F0h] BYREF
  __int64 (__fastcall ***v29[141])(); // [rsp+100h] [rbp-4C8h] BYREF
  _OWORD v30[3]; // [rsp+568h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  active = TelEvaluateActiveSettingAuthority(&v19, v24);
  v3 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)active);
    return v3;
  }
  std::wstring::wstring(v27, L"\\");
  *(_OWORD *)v21 = *a1;
  v5 = Microsoft::Diagnostics::operator+(Src, (__m128i *)v21, v27);
  *(_OWORD *)v21 = *(_OWORD *)&off_18037EDD0;
  Microsoft::Diagnostics::operator+(v26, (__int64)v5, (__m128i *)v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  v22[0] = 0;
  *(_OWORD *)v21 = *(_OWORD *)&off_18037EDC0;
  *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v25);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, v23, v21, v22);
  v20 = Dword;
  v18[0] = 0;
  if ( Dword < 0 )
  {
    if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v18, v7) >= 0 && v18[0] )
      {
        LOBYTE(v8) = 1;
        v9 = Microsoft::Diagnostics::ToastNotification::DisplayToast((unsigned int)v19, v8);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
          return v10;
        }
      }
      *(_OWORD *)v23 = *(_OWORD *)&off_18037EDC0;
      *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v25);
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__int64)v21, (__int64)v23, v19, 0);
      v12 = retaddr;
      if ( v11 >= 0 )
        goto LABEL_22;
      v13 = 47LL;
      goto LABEL_18;
    }
LABEL_19:
    *(_QWORD *)v21 = L"FailedToShowToastNotification_0";
    *(_QWORD *)&v21[2] = 31LL;
    *(_OWORD *)v23 = *(_OWORD *)v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v29,
      (__int64)v23,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v21 = L"HRESULT";
    *(_QWORD *)&v21[2] = 7LL;
    *(_OWORD *)v23 = *(_OWORD *)v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v29, v30, (__m128i *)v23, (char *)&v20);
    *(_OWORD *)v23 = 0LL;
    v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v20,
            (__int64)v23);
    v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
            *v16);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v29);
    goto LABEL_22;
  }
  if ( v19 == v22[0] )
    goto LABEL_19;
  if ( (int)DoesUserRegionRequireConsents(v18, v7) >= 0 && v18[0] )
  {
    v14 = Microsoft::Diagnostics::ToastNotification::DisplayToast((unsigned int)v19, 0LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      return v15;
    }
  }
  *(_OWORD *)v23 = *(_OWORD *)&off_18037EDC0;
  *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v25);
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__int64)v21, (__int64)v23, v19, 0);
  v12 = retaddr;
  if ( v11 < 0 )
  {
    v13 = 59LL;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_22:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  return 0LL;
}
