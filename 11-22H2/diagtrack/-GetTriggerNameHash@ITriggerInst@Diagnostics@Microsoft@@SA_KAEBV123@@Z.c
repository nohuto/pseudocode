/*
 * XREFs of ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180139A58
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18003C238 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetTriggerNameHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  _QWORD *v1; // rax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  char *v4; // rdx
  unsigned __int64 v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[192]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+120h] [rbp+20h]
  __int64 v11; // [rsp+180h] [rbp+80h]
  char v12; // [rsp+188h] [rbp+88h]

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 120LL))(a1);
  v2 = (unsigned __int64)(v1 + 2);
  if ( v1[5] >= 8uLL )
    v2 = v1[2];
  v3 = v1[4];
  v6[0] = v2;
  v6[1] = v3;
  std::wstring::wstring(Src, (__m128i *)v6);
  v6[0] = (unsigned __int64)L".";
  v6[1] = 1LL;
  v7[0] = (unsigned __int64)L"-";
  v7[1] = 1LL;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(Src, (__int64)v7, (__m128i *)v6, 1);
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  v4 = (char *)Src;
  if ( Src[3] >= (void *)8 )
    v4 = (char *)Src[0];
  SpookyHash::Update((SpookyHash *)v9, v4, 2 * (__int64)Src[2]);
  v7[0] = 0LL;
  v6[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v9, v7, v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return v7[0];
}
