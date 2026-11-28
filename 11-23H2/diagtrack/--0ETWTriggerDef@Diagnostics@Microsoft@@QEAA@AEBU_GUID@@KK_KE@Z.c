/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801194AC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x18021E194 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x18002BF9C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  __int64 v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  _QWORD *v24; // rcx
  __m128i v26; // [rsp+58h] [rbp-49h] BYREF
  __m128i v27; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v28; // [rsp+78h] [rbp-29h]
  _QWORD Src[4]; // [rsp+80h] [rbp-21h] BYREF
  int v30; // [rsp+A0h] [rbp-1h]
  __int64 v31; // [rsp+A8h] [rbp+7h]
  _QWORD v32[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v28 = this;
  v10 = &::Src;
  if ( (unsigned __int64)qword_180453B90 >= 8 )
    v10 = (void *)::Src;
  v27.m128i_i64[0] = (__int64)v10;
  v27.m128i_i64[1] = qword_180453B88;
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v32, (__int64)a2, 0);
  v12 = (__int64)v11;
  if ( (unsigned __int64)v11[3] >= 8 )
    v12 = *v11;
  v13 = v11[2];
  v26.m128i_i64[0] = v12;
  v26.m128i_i64[1] = v13;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)this, a2, a3, a4, a5, a6, 0, &v26, &v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  std::wstring::wstring(Src, &LocaleName);
  v30 = 0x200000;
  v31 = 0LL;
  v16 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v16 = (char *)*((_QWORD *)this + 12);
  v17 = *((_QWORD *)this + 14);
  v26.m128i_i64[0] = (__int64)v16;
  v26.m128i_i64[1] = v17;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v26, v14, v15);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L".", v18, v19);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, *((_DWORD *)this + 18));
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"_", v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, *((_DWORD *)this + 19));
  v24 = Src;
  if ( Src[3] >= 8uLL )
    v24 = (_QWORD *)Src[0];
  v26.m128i_i64[0] = (__int64)v24;
  v26.m128i_i64[1] = Src[2];
  std::wstring::assign<std::wstring_view,0>((void **)this + 2, &v26);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return this;
}
