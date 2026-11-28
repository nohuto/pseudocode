/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18027287C
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180046250 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18009CE9C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18009DD60 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x180127F48 (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v5; // bl
  int v6; // esi
  char v7; // si
  int v8; // ecx
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r8
  __m128i v12; // xmm6
  __int64 v13; // rdx
  __m128i *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // [rsp+30h] [rbp-31h]
  __m128i v24; // [rsp+38h] [rbp-29h] BYREF
  __m128i v25; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v26[2]; // [rsp+58h] [rbp-9h] BYREF
  char v27; // [rsp+78h] [rbp+17h]
  bool v28; // [rsp+79h] [rbp+18h]
  char v29; // [rsp+7Ah] [rbp+19h]
  unsigned __int64 v30; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v30) = 0;
    v7 = v6 & 1;
    if ( !v7 )
    {
      v8 = *((unsigned __int16 *)a3 + 22);
      v23 = *((unsigned __int16 *)a3 + 23);
      v24 = 0uLL;
      v25 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo((__int64)this, &v25, &v24, (char *)&v30, v8, v23);
      v5 = v30;
    }
    if ( *((_QWORD *)this + 35) )
    {
      v9 = *((_QWORD *)this + 35);
      v10 = *((_QWORD *)this + 34);
      v11 = *((_QWORD *)this + 5);
      v25.m128i_i64[0] = v11;
      v25.m128i_i32[2] = 0;
      v12 = v25;
      v13 = *((_QWORD *)this + 33) - 1LL;
      v25.m128i_i64[0] = (__int64)this + 248;
      v25.m128i_i64[1] = v10 + v9;
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v10 + v9 - 1) & v13)) + 8LL) )
      {
        v25.m128i_i64[1] = v10 + v9;
        v25.m128i_i64[0] = (__int64)this + 248;
        LODWORD(v30) = 255;
        v14 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           (__int64)this,
                           &v25,
                           *(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v10 + v9 - 1) & (*((_QWORD *)this + 33) - 1LL))),
                           (__int64)a2 + 16,
                           (unsigned int *)&v30);
        v11 = *((_QWORD *)this + 5);
        v9 = *((_QWORD *)this + 35);
        v10 = *((_QWORD *)this + 34);
        v12 = *v14;
      }
      v25.m128i_i64[1] = v9 + v10;
      v25.m128i_i64[0] = v11;
      v25.m128i_i32[2] = 0;
      v27 = 2;
      v15 = *((_QWORD *)this + 33) - 1LL;
      v29 = 0;
      v16 = *((_QWORD *)this + 32);
      v26[0] = v12;
      v26[1] = v25;
      v28 = *(_BYTE *)(*(_QWORD *)(v16 + 8 * ((v9 + v10 - 1) & v15)) + 32LL) == 0;
      std::stack<UtcJsonEtwReader::SchemaContext>::push((_QWORD *)this + 31, (__int64)v26);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) )
      {
        if ( !v7 )
        {
          v30 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v30 )
          {
            v17 = *((_QWORD *)this + 32);
            v18 = *((_QWORD *)this + 33) - 1LL;
            v25.m128i_i64[1] = *((_QWORD *)this + 34) + *((_QWORD *)this + 35);
            v24.m128i_i64[0] = (__int64)&LocaleName;
            v24.m128i_i64[1] = 0LL;
            v25.m128i_i64[0] = (__int64)this + 248;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v25,
              *(_QWORD *)(v17 + 8 * ((v25.m128i_i64[1] - 1) & v18)),
              (char **)&v24,
              (char *)&v30);
          }
        }
        v19 = *((_QWORD *)this + 34) + *((_QWORD *)this + 35);
        v25.m128i_i64[0] = (__int64)this + 248;
        v25.m128i_i64[1] = v19;
        if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v19 - 1) & (*((_QWORD *)this + 33) - 1LL))) + 34LL) )
        {
          v20 = *((_QWORD *)this + 33) - 1LL;
          v25.m128i_i64[1] = v19;
          LODWORD(v30) = 255;
          v24.m128i_i64[0] = (__int64)&LocaleName;
          v24.m128i_i64[1] = 0LL;
          v21 = *((_QWORD *)this + 32);
          v25.m128i_i64[0] = (__int64)this + 248;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            (__int64)this,
            &v25,
            *(_QWORD *)(v21 + 8 * ((v19 - 1) & v20)),
            (__int64)&v24,
            (unsigned int *)&v30);
          v22 = *((_QWORD *)this + 35) - 1LL;
          v25.m128i_i64[0] = (__int64)this + 248;
          *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 32)
                               + 8 * ((*((_QWORD *)this + 34) + v22) & (*((_QWORD *)this + 33) - 1LL)))
                   + 34LL) = 0;
        }
      }
    }
  }
}
