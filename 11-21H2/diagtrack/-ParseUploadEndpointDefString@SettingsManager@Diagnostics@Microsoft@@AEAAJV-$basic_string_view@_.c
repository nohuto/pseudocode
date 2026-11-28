/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x180112E78
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180113F80 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  _WORD *v7; // rax
  _WORD *v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // rdx
  _QWORD *v19; // rcx
  int v20; // r15d
  __int64 v21; // r8
  _QWORD *v22; // rcx
  int v23; // r15d
  __int64 v24; // r8
  _QWORD *v25; // rcx
  int v26; // r15d
  __int64 v27; // r8
  unsigned __int64 v28; // rbx
  __int64 v29; // r14
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  char *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int16 v41; // [rsp+30h] [rbp-C8h]
  int v42[4]; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+50h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-98h] BYREF
  __int64 v45; // [rsp+68h] [rbp-90h]
  char *v46[3]; // [rsp+78h] [rbp-80h] BYREF
  _QWORD v47[2]; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v48; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v49; // [rsp+A8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  std::wstring::assign<sz_wstring_view,0>((char **)(a4 + 72), (__m128i *)&off_180335AF0);
  v7 = (_WORD *)a4;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    v7 = *(_WORD **)a4;
  *(_QWORD *)(a4 + 16) = 0LL;
  *v7 = 0;
  v8 = (_WORD *)(a4 + 32);
  if ( *(_QWORD *)(a4 + 56) >= 8uLL )
    v8 = *(_WORD **)(a4 + 32);
  *(_QWORD *)(a4 + 48) = 0LL;
  *v8 = 0;
  v9 = a2[1];
  v10 = *a2;
  if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v9, 0LL, 46) == -1 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
    {
      *(_QWORD *)v42 = v10;
      LOWORD(v42[2]) = 2 * v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v11,
        (int)&unk_18039DB58,
        v12,
        v13,
        (__int64 *)v42);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD21,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)v42 = L".";
  *(_QWORD *)&v42[2] = 1LL;
  v43 = *(_OWORD *)a2;
  Microsoft::Diagnostics::Utils::String::Split(&Src, (unsigned __int16 **)&v43, (__int128 *)v42);
  if ( (v45 - (__int64)Src) >> 5 != 2 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
    {
      *(_QWORD *)v42 = v10;
      LOWORD(v42[2]) = 2 * v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v15,
        (int)&unk_18039DBB6,
        v16,
        v17,
        (__int64 *)v42);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    std::vector<std::wstring>::_Tidy((char **)&Src);
    return 2147942487LL;
  }
  std::wstring::wstring(v47, (__int64)Src);
  v18 = (char *)Src;
  if ( (unsigned __int64)((v45 - (__int64)Src) >> 5) <= 1 )
    std::_Xout_of_range("invalid vector subscript");
  std::wstring::operator=((char *)(a4 + 72), v18 + 32);
  v19 = v47;
  if ( v49 >= 8 )
    v19 = (_QWORD *)v47[0];
  v20 = v48;
  v43 = *(_OWORD *)&off_180335AC0;
  v21 = v48;
  if ( v48 > 0x10 )
    v21 = 16LL;
  if ( !(unsigned int)_o__wcsnicmp(v19, L"WindowsTelemetry", v21) && v20 == DWORD2(v43) )
  {
    v41 = 1;
    goto LABEL_38;
  }
  v22 = v47;
  if ( v49 >= 8 )
    v22 = (_QWORD *)v47[0];
  v23 = v48;
  v43 = *(_OWORD *)&off_180335AD0;
  v24 = v48;
  if ( v48 > 7 )
    v24 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(v22, L"Seville", v24) && v23 == DWORD2(v43) )
  {
    v41 = 257;
    goto LABEL_38;
  }
  v25 = v47;
  if ( v49 >= 8 )
    v25 = (_QWORD *)v47[0];
  v26 = v48;
  v43 = *(_OWORD *)&off_180335AE0;
  v27 = v48;
  if ( v48 > 0xE )
    v27 = 14LL;
  if ( !(unsigned int)_o__wcsnicmp(v25, L"EverythingElse", v27) && v26 == DWORD2(v43) )
  {
    v41 = 513;
LABEL_38:
    *(_WORD *)(a4 + 64) = v41;
    v28 = a3[1];
    v29 = *a3;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a3, v28, 0LL, 124) == -1 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      {
        *(_QWORD *)v42 = v29;
        LOWORD(v42[2]) = 2 * v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v30,
          (int)&unk_18039DAFE,
          v31,
          v32,
          (__int64 *)v42);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD59,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
      std::vector<std::wstring>::_Tidy((char **)&Src);
      return 2147942487LL;
    }
    else
    {
      *(_QWORD *)v42 = L"|";
      *(_QWORD *)&v42[2] = 1LL;
      v43 = *(_OWORD *)v42;
      *(_OWORD *)v42 = *(_OWORD *)a3;
      v33 = Microsoft::Diagnostics::Utils::String::Split(v46, (unsigned __int16 **)v42, &v43);
      std::vector<std::wstring>::operator=(&Src, v33);
      std::vector<std::wstring>::_Tidy(v46);
      if ( (v45 - (__int64)Src) >> 5 == 2 )
      {
        std::wstring::operator=((char *)a4, (char *)Src);
        v37 = (char *)Src;
        if ( (unsigned __int64)((v45 - (__int64)Src) >> 5) <= 1 )
          std::_Xout_of_range("invalid vector subscript");
        std::wstring::operator=((char *)(a4 + 32), v37 + 32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
        std::vector<std::wstring>::_Tidy((char **)&Src);
        return 0LL;
      }
      else
      {
        if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
        {
          *(_QWORD *)v42 = v29;
          LOWORD(v42[2]) = 2 * v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v34,
            (int)&unk_18039DA42,
            v35,
            v36,
            (__int64 *)v42);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD66,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
        std::vector<std::wstring>::_Tidy((char **)&Src);
        return 2147942487LL;
      }
    }
  }
  if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    *(_QWORD *)v42 = v10;
    LOWORD(v42[2]) = 2 * v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v38,
      (int)&unk_18039DA9D,
      v39,
      v40,
      (__int64 *)v42);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD48,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x80070057LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
  std::vector<std::wstring>::_Tidy((char **)&Src);
  return 2147942487LL;
}
