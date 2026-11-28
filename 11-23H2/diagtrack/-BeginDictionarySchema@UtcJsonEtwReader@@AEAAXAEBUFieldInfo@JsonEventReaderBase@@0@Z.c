/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1802AA99C
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ABF40 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180084900 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180086B50 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800D31F8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1800DC4DC (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        char **a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v5; // bl
  int v6; // esi
  char v7; // si
  unsigned int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __m128i v13; // xmm6
  __int64 v14; // r8
  __m128i *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  unsigned int v26; // [rsp+30h] [rbp-31h]
  __int128 v27; // [rsp+38h] [rbp-29h] BYREF
  __m128i v28; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v29[2]; // [rsp+58h] [rbp-9h] BYREF
  char v30; // [rsp+78h] [rbp+17h]
  bool v31; // [rsp+79h] [rbp+18h]
  char v32; // [rsp+7Ah] [rbp+19h]
  unsigned __int64 v33; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v33) = 0;
    v7 = v6 & 1;
    if ( !v7 )
    {
      v8 = *((unsigned __int16 *)a3 + 22);
      v26 = *((unsigned __int16 *)a3 + 23);
      v27 = 0uLL;
      v28 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo((__int64)this, (__int64)&v28, (__int64)&v27, (char *)&v33, v8, v26);
      v5 = v33;
    }
    if ( *((_QWORD *)this + 39) )
    {
      v9 = *((_QWORD *)this + 36);
      v10 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
      v11 = *((_QWORD *)this + 5);
      v12 = v10 & (*((_QWORD *)this + 37) - 1LL);
      v28.m128i_i64[0] = v11;
      v28.m128i_i32[2] = 0;
      v13 = v28;
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 8 * v12) + 8LL) )
      {
        v14 = v10 & (*((_QWORD *)this + 37) - 1LL);
        LODWORD(v33) = 255;
        v15 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           (__int64)this,
                           &v28,
                           *(_QWORD *)(v9 + 8 * v14),
                           a2 + 2,
                           (unsigned int *)&v33);
        v11 = *((_QWORD *)this + 5);
        v13 = *v15;
      }
      v16 = *((_QWORD *)this + 38);
      v28.m128i_i64[0] = v11;
      v17 = v16 - 1 + *((_QWORD *)this + 39);
      v28.m128i_i32[2] = 0;
      v18 = *((_QWORD *)this + 37) - 1LL;
      v30 = 2;
      v19 = v18 & v17;
      v32 = 0;
      v20 = *((_QWORD *)this + 36);
      v29[0] = v13;
      v29[1] = v28;
      v31 = *(_BYTE *)(*(_QWORD *)(v20 + 8 * v19) + 32LL) == 0;
      std::stack<UtcJsonEtwReader::SchemaContext>::push((_QWORD *)this + 35, (__int64)v29);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v13, 8)) )
      {
        if ( !v7 )
        {
          v33 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v33 )
          {
            v21 = *((_QWORD *)this + 36);
            v22 = (*((_QWORD *)this + 37) - 1LL) & (*((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38));
            v28.m128i_i64[0] = (__int64)&LocaleName;
            v28.m128i_i64[1] = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              (unsigned __int64)&v27,
              *(_QWORD *)(v21 + 8 * v22),
              (__int64)&v28,
              (char *)&v33);
          }
        }
        v23 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
        if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v23 & (*((_QWORD *)this + 37) - 1LL))) + 34LL) )
        {
          v24 = *((_QWORD *)this + 36);
          v25 = v23 & (*((_QWORD *)this + 37) - 1LL);
          LODWORD(v33) = 255;
          v28.m128i_i64[0] = (__int64)&LocaleName;
          v28.m128i_i64[1] = 0LL;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            (__int64)this,
            &v27,
            *(_QWORD *)(v24 + 8 * v25),
            (char **)&v28,
            (unsigned int *)&v33);
          *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 36)
                               + 8
                               * ((*((_QWORD *)this + 37) - 1LL) & (*((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39))))
                   + 34LL) = 0;
        }
      }
    }
  }
}
