/*
 * XREFs of ??$CreateBucketBoundaryString@_J@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027D5A4
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180280510 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180284520 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1800226E0 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x1801114EC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ??$?0PEAD$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18011A9EC (--$-0PEAD$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$alloc.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<__int64>(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rax
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[3]; // [rsp+45h] [rbp-13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)v5 = 0LL;
  if ( !JsonImplementType<__int64>::ConvertTo(a2, (__int64 *)v5) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD8,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\TriggerInst.h",
      (const char *)0x87C52615LL,
      v5[0]);
  if ( *(__int64 *)v5 >= 0 )
  {
    v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v6, *(unsigned __int64 *)v5);
  }
  else
  {
    v3 = (_BYTE *)(std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v6, -*(_QWORD *)v5) - 1);
    *v3 = 45;
  }
  std::string::string(a1, v3, v6);
  return a1;
}
