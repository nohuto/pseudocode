/*
 * XREFs of ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180284A8C
 * Callers:
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802846C0 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180081F48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081F48.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800B22E8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B22E8.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180150614 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  __m128i v2; // xmm6
  char *v3; // rax
  _QWORD *v4; // rax
  char **v5; // rax
  _QWORD *v6; // rax
  int v7; // eax
  int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h]
  __m128i v10; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v11[16]; // [rsp+48h] [rbp-C0h] BYREF
  char *v12[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp-90h] BYREF
  LPWSTR v14[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD Src[4]; // [rsp+B8h] [rbp-50h] BYREF
  char v16[32]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  std::wstring::wstring(v14, (__m128i *)&off_1803467D8);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v14, 1, 0LL);
  v2 = *(__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, _BYTE *))(*(_QWORD *)this + 24LL))(
                     this,
                     v11);
  v3 = std::operator+<wchar_t>(v16, v14, L"\\telemetry.");
  v10 = v2;
  v4 = Microsoft::Diagnostics::operator+(Src, (__int64)v3, &v10);
  std::operator+<wchar_t>((__int64)v13, v4, L".json");
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  *(_QWORD *)&v8[2] = L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\"SEVILL"
                       "E::MS.MEASURES:SAMPLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}";
  v9 = 162LL;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v12, (__int64)&v8[2]);
  v5 = v12;
  if ( v12[3] >= (char *)0x10 )
    v5 = (char **)v12[0];
  *(_QWORD *)&v8[2] = v5;
  v9 = (__int64)v12[2];
  v6 = v13;
  if ( v13[3] >= 8uLL )
    v6 = (_QWORD *)v13[0];
  v10.m128i_i64[0] = (__int64)v6;
  v10.m128i_i64[1] = v13[2];
  v7 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v10, (__int64)&v8[2]);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x105,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
}
