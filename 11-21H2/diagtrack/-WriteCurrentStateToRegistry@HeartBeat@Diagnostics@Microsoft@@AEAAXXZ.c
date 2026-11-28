/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BB574
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9F0C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA164 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800BA9D8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BBF80 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180112DF4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180112DF4.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rcx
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
  DWORD dwOptions; // [rsp+28h] [rbp-49h]
  HKEY hKey[2]; // [rsp+38h] [rbp-39h] BYREF
  int v41[4]; // [rsp+48h] [rbp-29h] BYREF
  int v42[4]; // [rsp+58h] [rbp-19h] BYREF
  int v43[4]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v44[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v44);
  hKey[0] = 0LL;
  v2 = v44;
  if ( v44[3] >= 8uLL )
    v2 = (_QWORD *)v44[0];
  *(_QWORD *)v43 = v2;
  *(_QWORD *)&v43[2] = v44[2];
  *(_OWORD *)v41 = *(_OWORD *)v43;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v41,
              hKey,
              0LL,
              0xF003Fu,
              0) < 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803ADFDA);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    goto LABEL_79;
  }
  *(_OWORD *)v41 = *(_OWORD *)&off_180334628;
  Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v41, *((_QWORD *)this + 18));
  *(_OWORD *)v41 = *(_OWORD *)&off_180334618;
  Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 34));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A40;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 40));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A60;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 41));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A80;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v41, *((_QWORD *)this + 23));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A50;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 42));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A70;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 43));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A20;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 44));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A30;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 45));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334A10;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 76));
  }
  if ( (*((_BYTE *)this + 48) & 2) != 0 )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_180334710;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 59));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334730;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v41, *((_QWORD *)this + 30));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334720;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 49));
    *(_OWORD *)v41 = *(_OWORD *)&off_180334740;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v41, *((_DWORD *)this + 51));
    v3 = (_QWORD *)((char *)this + 344);
    v4 = *((_QWORD *)this + 45);
    if ( *((_QWORD *)this + 46) >= 8uLL )
      v3 = (_QWORD *)*v3;
    *(_QWORD *)v43 = v3;
    *(_QWORD *)&v43[2] = v4;
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_180334770;
      v7 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], (__int128 *)v41, (__m128i *)v42, (__int64)v43, 0);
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v5,
      dwOptions);
LABEL_18:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_1803347E0;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v8,
      dwOptions);
LABEL_23:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_180334800;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v11,
      dwOptions);
LABEL_28:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_180334750;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v14,
      dwOptions);
LABEL_33:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_1803347A0;
      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v17,
      dwOptions);
LABEL_38:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_1803347C0;
      v22 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v20,
      dwOptions);
LABEL_43:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_1803347F0;
      v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v23,
      dwOptions);
LABEL_48:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_180334760;
      v28 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v26,
      dwOptions);
LABEL_53:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_1803347D0;
      v31 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v29,
      dwOptions);
LABEL_58:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_180334780;
      v34 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v32,
      dwOptions);
LABEL_63:
    if ( hKey[0] )
    {
      *(_QWORD *)v41 = &LocaleName;
      *(_QWORD *)&v41[2] = 0LL;
      *(_OWORD *)v42 = *(_OWORD *)&off_1803347B0;
      v37 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              hKey[0],
              (__int64)v41,
              (__m128i *)v42,
              *((_DWORD *)this + 62),
              0);
      if ( v37 >= 0 )
      {
LABEL_68:
        *(_OWORD *)v42 = *(_OWORD *)&off_180334790;
        Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
          v38,
          (__m128i *)v42,
          (__int64)this + 376);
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
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v35,
      dwOptions);
    goto LABEL_68;
  }
LABEL_69:
  if ( (*((_BYTE *)this + 48) & 4) != 0 )
  {
    *(_OWORD *)v42 = *(_OWORD *)&off_180349750;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 38));
  }
  if ( (*((_BYTE *)this + 48) & 8) != 0 )
  {
    *(_OWORD *)v42 = *(_OWORD *)&off_180334910;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 64));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803348D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 67));
    *(_OWORD *)v42 = *(_OWORD *)&off_180334930;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 65));
    *(_OWORD *)v42 = *(_OWORD *)&off_180334900;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 66));
    *(_OWORD *)v42 = *(_OWORD *)&off_180334920;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 68));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803348E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 69));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803348C0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v42, *((_QWORD *)this + 37));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803348A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 70));
    *(_OWORD *)v42 = *(_OWORD *)&off_180334890;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 71));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803348F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 72));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803348B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 77));
  }
  if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
  {
    *(_OWORD *)v42 = *(_OWORD *)&off_180349740;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 80));
    *(_OWORD *)v42 = *(_OWORD *)&off_180349730;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 78));
    *(_OWORD *)v42 = *(_OWORD *)&off_180349700;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 79));
  }
  if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
  {
    *(_OWORD *)v42 = *(_OWORD *)&off_1803496F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 81));
    *(_OWORD *)v42 = *(_OWORD *)&off_180349720;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 84));
    *(_OWORD *)v42 = *(_OWORD *)&off_180349710;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 82));
    *(_OWORD *)v42 = *(_OWORD *)&off_1803496E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 83));
    *(_OWORD *)v42 = *(_OWORD *)&off_180349730;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 78));
    *(_OWORD *)v42 = *(_OWORD *)&off_180349700;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v42, *((_DWORD *)this + 79));
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_79:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
}
