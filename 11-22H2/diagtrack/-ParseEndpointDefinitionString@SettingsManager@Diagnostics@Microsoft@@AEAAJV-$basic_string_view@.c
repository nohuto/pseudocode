/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180017310
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C2578 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180017C10 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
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
  int v15; // eax
  const char *v16; // r9
  __int16 v17; // bx
  __int128 v18; // xmm6
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 result; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-78h]
  __int128 v27; // [rsp+30h] [rbp-68h] BYREF
  int v28[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v29; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v31; // [rsp+A0h] [rbp+8h]

  BYTE1(v31) = v4;
  v8 = a2[1];
  v9 = *a2;
  v12 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v8, 0LL, 46LL);
  v13 = v12;
  if ( v12 == -1 )
    v13 = v8;
  *(_OWORD *)v28 = *(_OWORD *)&off_1803710D0;
  v14 = (unsigned int)(v11 - 38);
  if ( v13 <= v14 )
    v14 = v13;
  v15 = _o__wcsnicmp(v10, L"scenario", v14);
  try
  {
    if ( v15 || (_DWORD)v13 != v28[2] )
    {
      *(_OWORD *)v28 = *(_OWORD *)&off_18037FF10;
      *(_QWORD *)&v27 = v9;
      *((_QWORD *)&v27 + 1) = v13;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, v28) )
      {
        if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
        {
          *(_QWORD *)v28 = v9;
          LOWORD(v28[2]) = 2 * v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v23,
            (int)&unk_1803E746F,
            v24,
            v25,
            (__int64 *)v28);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD78,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL,
          v26);
        return 2147942487LL;
      }
      v17 = 1;
      HIWORD(v31) = 1;
    }
    else
    {
      v17 = v13 - LOWORD(v28[2]) + 1;
      HIWORD(v31) = 0;
    }
    LOBYTE(v31) = v17;
    *a3 = v31;
    LOBYTE(v31) = v17;
    HIWORD(v31) = 2;
    *a4 = v31;
    if ( v12 == -1 )
      return 0LL;
    std::wstring_view::substr(a2, &v27, v12 + 1, -1LL);
    *(_OWORD *)v28 = *(_OWORD *)&off_18037FF20;
    v18 = v27;
    v29 = v27;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, v28) )
    {
      HIWORD(v31) = 2;
LABEL_18:
      LOBYTE(v31) = v17;
      *a4 = v31;
      return 0LL;
    }
    v29 = *(_OWORD *)&off_18037FEF0;
    *(_OWORD *)v28 = v18;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, &v29) )
    {
      HIWORD(v31) = v17;
      goto LABEL_18;
    }
    v29 = *(_OWORD *)&off_18037FEE0;
    *(_OWORD *)v28 = v18;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, &v29) )
    {
      HIWORD(v31) = 0;
      goto LABEL_18;
    }
    if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 512LL) )
    {
      *(_QWORD *)v28 = v27;
      LOWORD(v28[2]) = 2 * WORD4(v27);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v19,
        (int)&unk_1803E7422,
        v20,
        v21,
        (__int64 *)v28);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD97,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL,
      v26);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD9D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v16);
  }
  return result;
}
