/*
 * XREFs of ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027C350
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x18027F370 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180283370 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180069E0C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sprintf_s @ 0x1801697E0 (sprintf_s.c)
 *     _scprintf @ 0x1801698F0 (_scprintf.c)
 *     ?ConvertTo@?$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z @ 0x1802E24F8 (-ConvertTo@-$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z.c)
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
