/*
 * XREFs of ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x180100534
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7F4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802D82B4 (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator!=<wchar_t,utl::char_traits<wchar_t>>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  _WORD *v3; // rdx
  __int64 v4; // r9
  char v5; // cl

  v2 = *(_QWORD *)(a2 + 8);
  if ( a1[1] != v2 )
    return 1;
  v3 = *(_WORD **)a2;
  v4 = *a1 - (_QWORD)v3;
  v5 = 0;
  while ( v2 )
  {
    if ( *(_WORD *)((char *)v3 + v4) != *v3 )
      return 1;
    --v2;
    ++v3;
  }
  return v5;
}
