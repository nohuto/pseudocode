/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800A7C10
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180050B68 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801174D0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B280 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180284520 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACEEC (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  unsigned __int16 v5; // cx

  v2 = *(_QWORD *)(a2 + 8);
  if ( a1[1] != v2 )
    return 0;
  v3 = *(unsigned __int16 **)a2;
  if ( v2 )
  {
    v4 = *a1 - (_QWORD)v3;
    while ( 1 )
    {
      v5 = *(unsigned __int16 *)((char *)v3 + v4);
      if ( v5 < *v3 || v5 > *v3 )
        break;
      if ( v2 == 1 )
        return 1;
      --v2;
      ++v3;
    }
    return 0;
  }
  return 1;
}
