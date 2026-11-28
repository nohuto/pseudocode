/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180058BA8
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180263EF0 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002ACA0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005872C (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180058EF4 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180059880 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180120B54 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, _QWORD *a2)
{
  char *v3; // rdi
  char *v4; // r15
  _QWORD *i; // rsi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  int v13; // r14d
  __int64 v14; // r8
  _QWORD *v15; // rcx
  int v16; // r14d
  __int64 v17; // r8
  _QWORD *v18; // rcx
  int v19; // r14d
  __int64 v20; // r8
  _QWORD *v21; // rcx
  int v22; // r14d
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v29[2]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-9h]
  unsigned __int64 v31; // [rsp+68h] [rbp-1h]
  unsigned __int16 v32[16]; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(char **)(a1 + 1664);
  v4 = *(char **)(a1 + 1672);
  if ( v3 != v4 )
  {
    for ( i = v3 + 32; *((_BYTE *)i + 32); i += 9 )
    {
LABEL_42:
      v3 += 72;
      if ( v3 == v4 )
        return;
    }
    v6 = std::wstring::find(i, L".", 0LL);
    v8 = v6;
    if ( v6 == -1 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 576LL) )
      {
        v27 = std::wstring::c_str(v3);
        v26[0] = std::wstring::c_str(i);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803AAC29,
          v9,
          v10,
          (const WCHAR **)v26,
          (const WCHAR **)&v27);
      }
      goto LABEL_42;
    }
    std::wstring::substr(i, v32, v7, v6);
    Microsoft::Diagnostics::Utils::String::ToLowercase(v32);
    std::wstring::substr(i, v29, v8 + 1, -1LL);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
      a2,
      &v28,
      v32);
    v11 = v28;
    if ( v28 != *a2 )
    {
      v12 = v29;
      if ( v31 >= 8 )
        v12 = (_QWORD *)v29[0];
      v13 = v30;
      *(_OWORD *)v26 = *(_OWORD *)&off_1803327A8;
      v14 = v30;
      if ( v30 > 0xE )
        v14 = 14LL;
      if ( (unsigned int)_o__wcsnicmp(v12, L"EncodedProfile", v14) || v13 != LODWORD(v26[1]) )
      {
        v15 = v29;
        if ( v31 >= 8 )
          v15 = (_QWORD *)v29[0];
        v16 = v30;
        *(_OWORD *)v26 = *(_OWORD *)&off_1803327B8;
        v17 = v30;
        if ( v30 > 0x13 )
          v17 = 19LL;
        if ( (unsigned int)_o__wcsnicmp(v15, L"MaxDurationFiletime", v17) || v16 != LODWORD(v26[1]) )
        {
          v18 = v29;
          if ( v31 >= 8 )
            v18 = (_QWORD *)v29[0];
          v19 = v30;
          *(_OWORD *)v26 = *(_OWORD *)&off_180332B00;
          v20 = v30;
          if ( v30 > 0xB )
            v20 = 11LL;
          if ( (unsigned int)_o__wcsnicmp(v18, L"IsExclusive", v20) || v19 != LODWORD(v26[1]) )
          {
            v21 = v29;
            if ( v31 >= 8 )
              v21 = (_QWORD *)v29[0];
            v22 = v30;
            *(_OWORD *)v26 = *(_OWORD *)&off_180332B10;
            v23 = v30;
            if ( v30 > 0xC )
              v23 = 12LL;
            if ( (unsigned int)_o__wcsnicmp(v21, L"IsAutoLogger", v23) || v22 != LODWORD(v26[1]) )
            {
              if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 576LL) )
              {
                v26[0] = std::wstring::c_str(v3);
                v27 = std::wstring::c_str(i);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  (__int64)&dword_1803FB270,
                  (unsigned __int8 *)dword_1803AABC7,
                  v24,
                  v25,
                  (const WCHAR **)&v27,
                  (const WCHAR **)v26);
              }
              goto LABEL_41;
            }
            *(_BYTE *)(v11 + 113) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v3) != 0;
          }
          else
          {
            *(_BYTE *)(v11 + 112) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v3) != 0;
          }
        }
        else
        {
          *(_QWORD *)(v11 + 104) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v3);
        }
      }
      else
      {
        std::wstring::operator=((char *)(v11 + 72), v3);
      }
      *((_BYTE *)i + 32) = 1;
    }
LABEL_41:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    goto LABEL_42;
  }
}
