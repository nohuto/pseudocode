/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x180101F58
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A7270 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1801027AC (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 */

bool __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(__m128i *a1)
{
  char v1; // r10

  v1 = 0;
  if ( _mm_srli_si128(*a1, 8).m128i_u64[0] == 3 )
    return (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(a1->m128i_i64[0], L"Key", 3LL) == 0;
  return v1;
}
