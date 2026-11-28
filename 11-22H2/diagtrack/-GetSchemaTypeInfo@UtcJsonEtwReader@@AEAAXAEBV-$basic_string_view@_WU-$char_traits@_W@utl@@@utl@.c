/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800CFFA8
 * Callers:
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CFE1C (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1802ABC0C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18004B4D4 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BA@$$CB_W@Z @ 0x1800D00F4 (--$-8_WU-$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800D015C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA?AVMetadataTypeCode@23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180258D2C (-MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA-AVMetadataTypeC.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

char __fastcall UtcJsonEtwReader::GetSchemaTypeInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        unsigned int a5,
        unsigned int a6)
{
  char result; // al
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  __m128i v14; // [rsp+20h] [rbp-18h] BYREF
  char v15; // [rsp+40h] [rbp+8h] BYREF

  *(_OWORD *)a3 = *(_OWORD *)a2;
  if ( *(_DWORD *)(a1 + 324) )
  {
    result = 5;
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 8);
    if ( v10 > 0xB && !memcmp_0(*(const void **)a2, L"UTCReplace_", 0x16uLL) )
    {
      v11 = v10 - 11;
      v12 = -1LL;
      if ( v11 != -1LL )
        v12 = v11;
      v13 = *(_QWORD *)a2 + 22LL;
      *(_QWORD *)a3 = v13;
      *(_QWORD *)(a3 + 8) = v12;
      if ( v12 > 0xE && !memcmp_0((const void *)(v13 - 28 + 2 * v12), L"_FromEventData", 0x1CuLL) )
        *(_OWORD *)a3 = *(_OWORD *)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                     a3,
                                     &v14,
                                     0LL,
                                     v12 - 14);
      v14 = *(__m128i *)a3;
      if ( _mm_srli_si128(v14, 8).m128i_u64[0] != 14
        || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v14.m128i_i64[0], L"AppSessionGuid", 14LL) )
      {
        v14 = *(__m128i *)a3;
        result = (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[16],0>(
                                    &v14,
                                    L"CommandLineHash") != 0
               ? 3
               : 1;
      }
      else
      {
        result = 8;
      }
    }
    else
    {
      result = *(_BYTE *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::MetadataTypeCodeFromTdhType(&v15, a5, a6);
    }
  }
  *a4 = result;
  return result;
}
