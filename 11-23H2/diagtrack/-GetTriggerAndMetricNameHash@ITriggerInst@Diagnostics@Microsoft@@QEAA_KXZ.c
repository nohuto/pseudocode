/*
 * XREFs of ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180280074
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A2A28 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18003C238 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006C7F0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x18027FC5C (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetTriggerAndMetricNameHash(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __m128i *FullyQualifiedName; // rax
  char *v3; // rdx
  char **v4; // rax
  unsigned __int64 v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  char *v8; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-B8h]
  void *v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *Src[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[192]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13; // [rsp+140h] [rbp+40h]
  __int64 v14; // [rsp+1A0h] [rbp+A0h]
  char v15; // [rsp+1A8h] [rbp+A8h]

  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v10);
  std::wstring::wstring(Src, FullyQualifiedName);
  v7[0] = (unsigned __int64)L".";
  v7[1] = 1LL;
  v6[0] = (unsigned __int64)L"-";
  v6[1] = 1LL;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(Src, (__int64)v6, (__m128i *)v7, 1);
  v14 = 0LL;
  v15 = 0;
  v13 = 0LL;
  v3 = (char *)Src;
  if ( Src[3] >= (void *)8 )
    v3 = (char *)Src[0];
  SpookyHash::Update((SpookyHash *)v12, v3, 2 * (__int64)Src[2]);
  Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(this, &v8);
  if ( v8 )
  {
    v4 = (char **)(*(__int64 (__fastcall **)(char *, void **))(*(_QWORD *)v8 + 16LL))(v8, v10);
    SpookyHash::Update((SpookyHash *)v12, *v4, 2 * _mm_srli_si128(*(__m128i *)v4, 8).m128i_u64[0]);
  }
  v6[0] = 0LL;
  v7[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v12, v6, v7);
  if ( v9 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return v6[0];
}
