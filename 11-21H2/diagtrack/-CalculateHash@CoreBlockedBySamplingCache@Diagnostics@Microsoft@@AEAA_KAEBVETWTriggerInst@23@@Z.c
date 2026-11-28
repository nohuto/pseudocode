/*
 * XREFs of ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180169B80
 * Callers:
 *     ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180169A90 (-Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  _QWORD *v2; // rax
  unsigned __int64 v3; // rcx
  const char *v4; // r9
  char *v5; // rdx
  unsigned __int64 v7[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[192]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+120h] [rbp+20h]
  __int64 v12; // [rsp+180h] [rbp+80h]
  char v13; // [rsp+188h] [rbp+88h]

  v2 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                + 16);
  v3 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v7[0] = (unsigned __int64)v2;
  v7[1] = v3;
  std::wstring::wstring(Src, (__m128i *)v7);
  v7[0] = (unsigned __int64)L".";
  v7[1] = 1LL;
  v8[0] = (unsigned __int64)L"-";
  v8[1] = 1LL;
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(Src, (__int128 *)v8, (__m128i *)v7, v4);
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  v5 = (char *)Src;
  if ( Src[3] >= (void *)8 )
    v5 = (char *)Src[0];
  SpookyHash::Update((SpookyHash *)v10, v5, 2 * (__int64)Src[2]);
  v8[0] = 0LL;
  v7[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v10, v8, v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return v8[0];
}
