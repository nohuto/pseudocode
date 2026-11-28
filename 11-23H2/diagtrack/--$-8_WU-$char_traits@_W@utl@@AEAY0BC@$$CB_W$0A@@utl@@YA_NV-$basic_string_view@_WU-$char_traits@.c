/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY0BC@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BC@$$CB_W@Z @ 0x180119B9C
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B0B0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18004B4A4 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[18],0>(__m128i *a1, _WORD *a2)
{
  __int64 v2; // r8
  char v3; // r10

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( a2[v2] );
  if ( _mm_srli_si128(*a1, 8).m128i_u64[0] == v2
    && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(a1->m128i_i64[0], a2, v2) )
  {
    return 1;
  }
  return v3;
}
