/*
 * XREFs of ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800D33AC
 * Callers:
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800D31F8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012BB20 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802A8E40 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ABF40 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACC70 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *result; // rax

  v4 = a1[1];
  if ( a3 > v4 )
    __int2c();
  v5 = v4 - a3;
  if ( v5 < a4 )
    a4 = v5;
  v6 = *a1;
  a2[1] = a4;
  v7 = v6 + 2 * a3;
  result = a2;
  *a2 = v7;
  return result;
}
