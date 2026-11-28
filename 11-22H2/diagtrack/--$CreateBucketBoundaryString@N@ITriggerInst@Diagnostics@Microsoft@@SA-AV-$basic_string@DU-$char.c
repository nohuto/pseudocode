/*
 * XREFs of ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027D4F0
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180280510 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180284520 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18006D7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sprintf_s @ 0x180169F10 (sprintf_s.c)
 *     _scprintf @ 0x18016A020 (_scprintf.c)
 *     ?ConvertTo@?$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z @ 0x1802E3798 (-ConvertTo@-$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<double>(char *a1, __int64 a2)
{
  size_t v3; // rdi
  char *v4; // rcx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v6 = 0LL;
  if ( !(unsigned __int8)JsonImplementType<double>::ConvertTo(a2, v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD8,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\TriggerInst.h",
      (const char *)0x87C52615LL,
      v6[0]);
  v3 = scprintf("%f", *(double *)v6);
  std::string::string(a1, v3, 0);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
    v4 = *(char **)a1;
  sprintf_s(v4, v3 + 1, "%f", *(double *)v6);
  return a1;
}
