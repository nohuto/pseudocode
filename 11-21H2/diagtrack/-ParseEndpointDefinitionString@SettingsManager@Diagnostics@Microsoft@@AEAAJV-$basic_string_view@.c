/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180056E30
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char v4; // ch
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r8
  __int16 v15; // bx
  __int128 v18; // xmm6
  int v19; // eax
  const char *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // [rsp+20h] [rbp-78h]
  __int128 v28; // [rsp+30h] [rbp-68h] BYREF
  int v29[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v30; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v32; // [rsp+A0h] [rbp+8h]

  BYTE1(v32) = v4;
  v8 = a2[1];
  v9 = *a2;
  v12 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v8, 0LL, 46LL);
  v13 = v12;
  if ( v12 == -1 )
    v13 = v8;
  *(_OWORD *)v29 = *(_OWORD *)&off_1803326B8;
  v14 = v13;
  if ( v13 > (unsigned int)(v11 - 38) )
    v14 = (unsigned int)(v11 - 38);
  if ( (unsigned int)_o__wcsnicmp(v10, L"scenario", v14) || (_DWORD)v13 != v29[2] )
  {
    *(_OWORD *)v29 = *(_OWORD *)&off_180340280;
    *(_QWORD *)&v28 = v9;
    *((_QWORD *)&v28 + 1) = v13;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v28, v29) )
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      {
        *(_QWORD *)v29 = v9;
        LOWORD(v29[2]) = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v24,
          (int)&unk_18039DC62,
          v25,
          v26,
          (__int64 *)v29);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCDA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        v27);
      return 2147942487LL;
    }
    v15 = 1;
    HIWORD(v32) = 1;
  }
  else
  {
    v15 = v13 - LOWORD(v29[2]) + 1;
    HIWORD(v32) = 0;
  }
  LOBYTE(v32) = v15;
  *a3 = v32;
  LOBYTE(v32) = v15;
  HIWORD(v32) = 2;
  *a4 = v32;
  if ( v12 == -1 )
    return 0LL;
  try
  {
    std::wstring_view::substr(a2, &v28, v12 + 1, -1LL);
    *(_OWORD *)v29 = *(_OWORD *)&off_180340240;
    v18 = v28;
    v30 = v28;
    v19 = Microsoft::Diagnostics::Utils::String::ICompare(&v30, v29);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCFF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v20);
  }
  if ( !v19 )
  {
    HIWORD(v32) = 2;
LABEL_18:
    LOBYTE(v32) = v15;
    *a4 = v32;
    return 0LL;
  }
  v30 = *(_OWORD *)&off_180340230;
  *(_OWORD *)v29 = v18;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29, &v30) )
  {
    HIWORD(v32) = v15;
    goto LABEL_18;
  }
  v30 = *(_OWORD *)&off_180340260;
  *(_OWORD *)v29 = v18;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29, &v30) )
  {
    HIWORD(v32) = 0;
    goto LABEL_18;
  }
  if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    *(_QWORD *)v29 = v28;
    LOWORD(v29[2]) = 2 * WORD4(v28);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v21,
      (int)&unk_18039DC15,
      v22,
      v23,
      (__int64 *)v29);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF9,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x80070057LL,
    v27);
  return 2147942487LL;
}
