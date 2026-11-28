/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180163AD4
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180213FBC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x18005FF2C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  void *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  _QWORD *v23; // rcx
  __m128i v25; // [rsp+58h] [rbp-49h] BYREF
  __m128i v26; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v27; // [rsp+78h] [rbp-29h]
  _QWORD Src[4]; // [rsp+80h] [rbp-21h] BYREF
  int v29; // [rsp+A0h] [rbp-1h]
  __int64 v30; // [rsp+A8h] [rbp+7h]
  __int64 v31[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v27 = this;
  v10 = &qword_180402878;
  if ( (unsigned __int64)qword_180402890 >= 8 )
    v10 = (void *)qword_180402878;
  v26.m128i_i64[0] = (__int64)v10;
  v26.m128i_i64[1] = qword_180402888;
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v31, (__int64)a2, 0);
  v12 = v11[2];
  if ( (unsigned __int64)v11[3] >= 8 )
    v11 = (__int64 *)*v11;
  v25.m128i_i64[0] = (__int64)v11;
  v25.m128i_i64[1] = v12;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)this, a2, a3, a4, a5, a6, 0, &v25, &v26);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  std::wstring::wstring(Src, &LocaleName);
  v29 = 0x200000;
  v30 = 0LL;
  v15 = (_QWORD *)((char *)this + 96);
  v16 = *((_QWORD *)this + 14);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v15 = (_QWORD *)*v15;
  v25.m128i_i64[0] = (__int64)v15;
  v25.m128i_i64[1] = v16;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v25, v13, v14);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L".", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *((_DWORD *)this + 18));
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"_", v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *((_DWORD *)this + 19));
  v23 = Src;
  if ( Src[3] >= 8uLL )
    v23 = (_QWORD *)Src[0];
  v25.m128i_i64[0] = (__int64)v23;
  v25.m128i_i64[1] = Src[2];
  std::wstring::assign<std::wstring_view,0>((void **)this + 2, &v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return this;
}
