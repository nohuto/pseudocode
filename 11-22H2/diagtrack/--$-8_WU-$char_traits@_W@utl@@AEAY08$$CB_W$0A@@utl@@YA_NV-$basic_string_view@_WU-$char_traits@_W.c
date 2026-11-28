/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x1800DD7E8
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD530 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E4030 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(__m128i *a1, _WORD *a2)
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
