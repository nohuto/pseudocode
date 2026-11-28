/*
 * XREFs of ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002DEA0
 * Callers:
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002DE70 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013F6F0 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x18028CFDC (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x18029231C (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802B01F4 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v5; // rsi
  wchar_t **v6; // rax
  unsigned __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v9; // rdx
  void *v10; // rcx
  _BYTE *v11; // rax
  void *v13[3]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-50h]
  void *v15; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-30h]

  v3 = a3;
  LOBYTE(a3) = 1;
  v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v15, a2, a3);
  v13[0] = 0LL;
  v13[2] = 0LL;
  v14 = 7LL;
  v6 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !v3 )
    v6 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  std::wstring::assign(v13, *v6);
  std::operator+<wchar_t>(a1, v13, v5);
  if ( v14 >= 8 )
  {
    v7 = 2 * v14 + 2;
    v8 = v13[0];
    if ( v7 >= 0x1000 )
    {
      v7 = 2 * v14 + 41;
      v8 = (void *)*((_QWORD *)v13[0] - 1);
      if ( (unsigned __int64)((char *)v13[0] - (char *)v8 - 8) > 0x1F )
      {
        v11 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v8, v7);
        goto LABEL_12;
      }
    }
    operator delete(v8, v7);
  }
  if ( v16 >= 8 )
  {
    v9 = 2 * v16 + 2;
    v10 = v15;
    v11 = v15;
    if ( v9 < 0x1000 )
    {
LABEL_8:
      operator delete(v10, v9);
      return a1;
    }
LABEL_12:
    v9 += 39LL;
    v10 = (void *)*((_QWORD *)v10 - 1);
    if ( (unsigned __int64)(v11 - (_BYTE *)v10 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v10, v9);
      __debugbreak();
      JUMPOUT(0x18002DFF6LL);
    }
    goto LABEL_8;
  }
  return a1;
}
