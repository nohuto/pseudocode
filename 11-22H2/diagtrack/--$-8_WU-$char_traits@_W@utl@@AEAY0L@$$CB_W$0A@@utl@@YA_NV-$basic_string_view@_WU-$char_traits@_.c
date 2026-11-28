/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0L@$$CB_W@Z @ 0x1800DAB88
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B280 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AC210 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>(__m128i *a1, _WORD *a2)
{
  __int64 v2; // r8
  char result; // al
  __int64 v4; // rcx

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( _mm_srli_si128(*a1, 8).m128i_u64[0] == v2 )
  {
    result = 1;
    if ( !v2 )
      return result;
    v4 = a1->m128i_i64[0] - (_QWORD)a2;
    while ( *(_WORD *)((char *)a2 + v4) >= *a2 && *(_WORD *)((char *)a2 + v4) <= *a2 )
    {
      if ( v2 == 1 )
        return result;
      --v2;
      ++a2;
    }
  }
  return 0;
}
