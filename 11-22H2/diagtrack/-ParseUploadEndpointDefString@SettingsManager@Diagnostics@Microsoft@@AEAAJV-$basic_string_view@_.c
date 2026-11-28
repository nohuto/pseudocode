/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x180017FD0
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C2578 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180017C10 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180158D98 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801598B0 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r13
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
  _QWORD *v24; // rcx
  int v25; // r15d
  __int64 v26; // r8
  unsigned __int64 v27; // rbx
  __int64 v28; // r14
  _OWORD *v29; // r10
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  char *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // [rsp+20h] [rbp-D8h]
  __int16 v42; // [rsp+30h] [rbp-C8h]
  int v43[4]; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+50h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-98h] BYREF
  __int64 v46; // [rsp+68h] [rbp-90h]
  int v47[2]; // [rsp+78h] [rbp-80h] BYREF
  __int16 v48; // [rsp+80h] [rbp-78h]
  _QWORD v49[2]; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v50; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v51; // [rsp+A8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  *(_QWORD *)v47 = a3;
  v6 = 7LL;
  std::wstring::assign((void *)(a4 + 72), L"Invalid");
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
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
      {
        *(_QWORD *)v47 = v10;
        v48 = 2 * v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v11,
          (int)&unk_1803E73C4,
          v12,
          v13,
          (__int64 *)v47);
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL,
      v41);
    return 2147942487LL;
  }
  *(_QWORD *)v43 = L".";
  *(_QWORD *)&v43[2] = 1LL;
  v44 = *(_OWORD *)a2;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&Src, &v44, v43);
  if ( ((v46 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFE0uLL) != 0x40 )
  {
    if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
    {
      *(_QWORD *)v43 = v10;
      LOWORD(v43[2]) = 2 * v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v15,
        (int)&unk_1803E7365,
        v16,
        v17,
        (__int64 *)v43);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDCC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL,
      v41);
    std::vector<std::wstring>::_Tidy(&Src);
    return 2147942487LL;
  }
  std::wstring::wstring(v49);
  v18 = (char *)Src;
  if ( (unsigned __int64)((v46 - (__int64)Src) >> 5) <= 1 )
    std::_Xout_of_range("invalid vector subscript");
  std::wstring::operator=((void *)(a4 + 72), v18 + 32);
  v19 = v49;
  if ( v51 >= 8 )
    v19 = (_QWORD *)v49[0];
  v44 = *(_OWORD *)&off_180371120;
  v20 = v50;
  v21 = 16LL;
  if ( v50 <= 0x10 )
    v21 = v50;
  if ( !(unsigned int)_o__wcsnicmp(v19, L"WindowsTelemetry", v21) && v20 == DWORD2(v44) )
  {
    v42 = 1;
    goto LABEL_38;
  }
  v22 = v49;
  if ( v51 >= 8 )
    v22 = (_QWORD *)v49[0];
  v44 = *(_OWORD *)&off_180371130;
  v23 = v50;
  if ( v50 <= 7 )
    v6 = v50;
  if ( !(unsigned int)_o__wcsnicmp(v22, L"Seville", v6) && v23 == DWORD2(v44) )
  {
    v42 = 257;
    goto LABEL_38;
  }
  v24 = v49;
  if ( v51 >= 8 )
    v24 = (_QWORD *)v49[0];
  v44 = *(_OWORD *)&off_180371140;
  v25 = v50;
  v26 = 14LL;
  if ( v50 <= 0xE )
    v26 = v50;
  if ( !(unsigned int)_o__wcsnicmp(v24, L"EverythingElse", v26) && v25 == DWORD2(v44) )
  {
    v42 = 513;
LABEL_38:
    *(_WORD *)(a4 + 64) = v42;
    v27 = *(_QWORD *)(*(_QWORD *)v47 + 8LL);
    v28 = **(_QWORD **)v47;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(**(_QWORD **)v47, v27, 0LL, 124) == -1 )
    {
      if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
      {
        *(_QWORD *)v43 = v28;
        LOWORD(v43[2]) = 2 * v27;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v30,
          (int)&unk_1803E72AA,
          v31,
          v32,
          (__int64 *)v43);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
      std::vector<std::wstring>::_Tidy(&Src);
      return 2147942487LL;
    }
    else
    {
      *(_QWORD *)v43 = L"|";
      *(_QWORD *)&v43[2] = 1LL;
      v44 = *(_OWORD *)v43;
      *(_OWORD *)v43 = *v29;
      v33 = Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v47, v43, &v44);
      std::vector<std::wstring>::operator=(&Src, v33);
      std::vector<std::wstring>::_Tidy(v47);
      if ( ((v46 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFE0uLL) == 0x40 )
      {
        std::wstring::operator=((void *)a4, Src);
        v37 = (char *)Src;
        if ( (unsigned __int64)((v46 - (__int64)Src) >> 5) <= 1 )
          std::_Xout_of_range("invalid vector subscript");
        std::wstring::operator=((void *)(a4 + 32), v37 + 32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
        std::vector<std::wstring>::_Tidy(&Src);
        return 0LL;
      }
      else
      {
        if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
        {
          *(_QWORD *)v43 = v28;
          LOWORD(v43[2]) = 2 * v27;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v34,
            (int)&unk_1803E724F,
            v35,
            v36,
            (__int64 *)v43);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE04,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL,
          v41);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
        std::vector<std::wstring>::_Tidy(&Src);
        return 2147942487LL;
      }
    }
  }
  if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
  {
    *(_QWORD *)v43 = v10;
    LOWORD(v43[2]) = 2 * v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v38,
      (int)&unk_1803E7304,
      v39,
      v40,
      (__int64 *)v43);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDE6,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x80070057LL,
    v41);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
  std::vector<std::wstring>::_Tidy(&Src);
  return 2147942487LL;
}
