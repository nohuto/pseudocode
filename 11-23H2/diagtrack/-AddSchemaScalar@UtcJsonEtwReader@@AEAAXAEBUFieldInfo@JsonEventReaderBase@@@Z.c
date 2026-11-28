/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800D306C
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B0B0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18004B4A4 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180086B50 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800D31F8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r10
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+28h] [rbp-30h]
  __m128i v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v4 = (_QWORD *)((char *)a2 + 16);
    if ( *((_QWORD *)a2 + 3) <= 0xCuLL )
      goto LABEL_8;
    v5 = (_QWORD *)*v4;
    v6 = *(_QWORD *)*v4 - 0x4D004300540055LL;
    if ( *(_QWORD *)*v4 == 0x4D004300540055LL )
    {
      v6 = v5[1] - 0x64006100740065LL;
      if ( v5[1] == 0x64006100740065LL )
        v6 = v5[2] - 0x5F006100740061LL;
    }
    if ( v6 )
    {
LABEL_8:
      v10 = *(__m128i *)v4;
      if ( _mm_srli_si128(v10, 8).m128i_u64[0] != 13
        || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v10.m128i_i64[0], L"PartA_UserSid", 13LL) )
      {
        v9 = *((unsigned __int16 *)a2 + 23);
        v8 = *((unsigned __int16 *)a2 + 22);
        LOBYTE(v12) = 1;
        v10 = 0uLL;
        UtcJsonEtwReader::GetSchemaTypeInfo((_DWORD)this, (_DWORD)v4, (unsigned int)&v10, (unsigned int)&v12, v8, v9);
        if ( *((_QWORD *)this + 39)
          && *((_QWORD *)a2 + 3)
          && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 36)
                                   + 8
                                   * ((*((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38)) & (*((_QWORD *)this + 37)
                                                                                               - 1LL)))
                       + 8LL) )
        {
          v12 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v12, 0, 0);
          if ( v12 )
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              (unsigned __int64)v11,
              *(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v7 & (*((_QWORD *)this + 37) - 1LL))),
              (__int64)&v10,
              (char *)&v12);
        }
      }
    }
  }
}
