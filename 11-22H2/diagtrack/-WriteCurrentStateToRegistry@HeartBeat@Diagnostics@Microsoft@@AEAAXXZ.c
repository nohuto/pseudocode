/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EDB10
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC004 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E7880 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18001E8E0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800EE518 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800EEF54 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800EEF54.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015F840 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  char *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  HKEY hKey[2]; // [rsp+38h] [rbp-39h] BYREF
  int v40[4]; // [rsp+48h] [rbp-29h] BYREF
  int v41[4]; // [rsp+58h] [rbp-19h] BYREF
  int v42[4]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v43[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v43);
  hKey[0] = 0LL;
  v2 = v43;
  if ( v43[3] >= 8uLL )
    v2 = (_QWORD *)v43[0];
  *(_QWORD *)v42 = v2;
  *(_QWORD *)&v42[2] = v43[2];
  *(_OWORD *)v40 = *(_OWORD *)v42;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v40,
              hKey,
              0LL,
              0xF003Fu,
              0) < 0 )
  {
    if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v3,
        byte_1803FB073);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    goto LABEL_79;
  }
  *(_OWORD *)v40 = *(_OWORD *)&off_180374510;
  Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v40, *((_QWORD *)this + 18));
  *(_OWORD *)v40 = *(_OWORD *)&off_180374520;
  Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 34));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    *(_OWORD *)v40 = *(_OWORD *)&off_180374790;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 40));
    *(_OWORD *)v40 = *(_OWORD *)&off_1803747C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 41));
    *(_OWORD *)v40 = *(_OWORD *)&off_1803747F0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v40, *((_QWORD *)this + 23));
    *(_OWORD *)v40 = *(_OWORD *)&off_1803747B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 42));
    *(_OWORD *)v40 = *(_OWORD *)&off_1803747D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 43));
    *(_OWORD *)v40 = *(_OWORD *)&off_1803747E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 44));
    *(_OWORD *)v40 = *(_OWORD *)&off_180374800;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 45));
    *(_OWORD *)v40 = *(_OWORD *)&off_1803747A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 76));
  }
  if ( (*((_BYTE *)this + 48) & 2) != 0 )
  {
    *(_OWORD *)v40 = *(_OWORD *)&off_180374540;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 59));
    *(_OWORD *)v40 = *(_OWORD *)&off_180374560;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v40, *((_QWORD *)this + 30));
    *(_OWORD *)v40 = *(_OWORD *)&off_180374550;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 49));
    *(_OWORD *)v40 = *(_OWORD *)&off_180374530;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v40, *((_DWORD *)this + 51));
    v4 = (char *)this + 344;
    if ( *((_QWORD *)this + 46) >= 8uLL )
      v4 = (char *)*((_QWORD *)this + 43);
    *(_QWORD *)v42 = v4;
    *(_QWORD *)&v42[2] = *((_QWORD *)this + 45);
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_180374620;
      v7 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], (__int128 *)v40, (__int64)v41, (__int64)v42, 0);
      if ( v7 >= 0 )
        goto LABEL_18;
      v5 = (unsigned int)v7;
      v6 = 185LL;
    }
    else
    {
      v5 = 2147942487LL;
      v6 = 182LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v5);
LABEL_18:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_1803745C0;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 56),
              0);
      if ( v10 >= 0 )
        goto LABEL_23;
      v8 = (unsigned int)v10;
      v9 = 943LL;
    }
    else
    {
      v8 = 2147942487LL;
      v9 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v8);
LABEL_23:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_1803745F0;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 57),
              0);
      if ( v13 >= 0 )
        goto LABEL_28;
      v11 = (unsigned int)v13;
      v12 = 943LL;
    }
    else
    {
      v11 = 2147942487LL;
      v12 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v11);
LABEL_28:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_180374580;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 48),
              0);
      if ( v16 >= 0 )
        goto LABEL_33;
      v14 = (unsigned int)v16;
      v15 = 943LL;
    }
    else
    {
      v14 = 2147942487LL;
      v15 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v14);
LABEL_33:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_180374610;
      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 54),
              0);
      if ( v19 >= 0 )
        goto LABEL_38;
      v17 = (unsigned int)v19;
      v18 = 943LL;
    }
    else
    {
      v17 = 2147942487LL;
      v18 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v17);
LABEL_38:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_1803745D0;
      v22 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 55),
              0);
      if ( v22 >= 0 )
        goto LABEL_43;
      v20 = (unsigned int)v22;
      v21 = 943LL;
    }
    else
    {
      v20 = 2147942487LL;
      v21 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v20);
LABEL_43:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_1803745A0;
      v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 50),
              0);
      if ( v25 >= 0 )
        goto LABEL_48;
      v23 = (unsigned int)v25;
      v24 = 943LL;
    }
    else
    {
      v23 = 2147942487LL;
      v24 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v23);
LABEL_48:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_180374600;
      v28 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 58),
              0);
      if ( v28 >= 0 )
        goto LABEL_53;
      v26 = (unsigned int)v28;
      v27 = 943LL;
    }
    else
    {
      v26 = 2147942487LL;
      v27 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v26);
LABEL_53:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_180374590;
      v31 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 52),
              0);
      if ( v31 >= 0 )
        goto LABEL_58;
      v29 = (unsigned int)v31;
      v30 = 943LL;
    }
    else
    {
      v29 = 2147942487LL;
      v30 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v29);
LABEL_58:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_180374570;
      v34 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 53),
              0);
      if ( v34 >= 0 )
        goto LABEL_63;
      v32 = (unsigned int)v34;
      v33 = 943LL;
    }
    else
    {
      v32 = 2147942487LL;
      v33 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v32);
LABEL_63:
    if ( hKey[0] )
    {
      *(_QWORD *)v40 = &LocaleName;
      *(_QWORD *)&v40[2] = 0LL;
      *(_OWORD *)v41 = *(_OWORD *)&off_1803745E0;
      v37 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v40,
              (__int64)v41,
              *((_DWORD *)this + 62),
              0);
      if ( v37 >= 0 )
      {
LABEL_68:
        *(_OWORD *)v41 = *(_OWORD *)&off_1803745B0;
        Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v38, v41, (char *)this + 376);
        goto LABEL_69;
      }
      v35 = (unsigned int)v37;
      v36 = 943LL;
    }
    else
    {
      v35 = 2147942487LL;
      v36 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v35);
    goto LABEL_68;
  }
LABEL_69:
  if ( (*((_BYTE *)this + 48) & 4) != 0 )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_18038A000;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 38));
  }
  if ( (*((_BYTE *)this + 48) & 8) != 0 )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_180374760;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 64));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374730;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 67));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374780;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 65));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374740;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 66));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374770;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 68));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374700;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 69));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374710;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v41, *((_QWORD *)this + 37));
    *(_OWORD *)v41 = *(_OWORD *)&off_1803746F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 70));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374750;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 71));
    *(_OWORD *)v41 = *(_OWORD *)&off_1803746E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 72));
    *(_OWORD *)v41 = *(_OWORD *)&off_180374720;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 77));
  }
  if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FF0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 80));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FC0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 78));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FB0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 79));
  }
  if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FE0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 81));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FD0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 84));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FA0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 82));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389F90;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 83));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FC0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 78));
    *(_OWORD *)v41 = *(_OWORD *)&off_180389FB0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 79));
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_79:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
}
