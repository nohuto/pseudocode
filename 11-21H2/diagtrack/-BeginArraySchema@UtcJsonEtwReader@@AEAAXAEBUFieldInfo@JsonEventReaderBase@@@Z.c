/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18009DAA0
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180046250 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18009CE9C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18009DD60 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x1800E17E4 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 v4; // bl
  int v5; // r14d
  char v6; // r14
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r11
  __int128 v11; // xmm6
  __int64 v12; // rdx
  __int64 v13; // rax
  __int128 *Metadata; // rax
  __int128 v15; // xmm7
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // xmm0_8
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+30h] [rbp-41h]
  __int128 v27; // [rsp+38h] [rbp-39h] BYREF
  _OWORD v28[3]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v29; // [rsp+78h] [rbp+7h]
  __int64 v30; // [rsp+D8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v4 = 0;
    v5 = *((_DWORD *)a2 + 10) >> 28;
    LOBYTE(v30) = 0;
    v6 = v5 & 1;
    if ( !v6 )
    {
      v7 = *((unsigned __int16 *)a2 + 22);
      v26 = *((unsigned __int16 *)a2 + 23);
      v27 = 0uLL;
      v28[0] = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)v28,
        (unsigned int)&v27,
        (unsigned int)&v30,
        v7,
        v26);
      v4 = v30;
    }
    if ( *((_QWORD *)this + 35) )
    {
      v8 = *((_QWORD *)this + 35);
      v9 = *((_QWORD *)this + 34);
      v10 = *((_QWORD *)this + 5);
      *(_QWORD *)&v28[0] = v10;
      DWORD2(v28[0]) = 0;
      v11 = v28[0];
      v12 = *((_QWORD *)this + 33) - 1LL;
      v27 = v28[0];
      *(_QWORD *)&v28[0] = (char *)this + 248;
      v13 = *((_QWORD *)this + 32);
      *((_QWORD *)&v28[0] + 1) = v9 + v8;
      if ( *(_DWORD *)(*(_QWORD *)(v13 + 8 * ((v9 + v8 - 1) & v12)) + 8LL) )
      {
        *(_QWORD *)&v28[0] = (char *)this + 248;
        *((_QWORD *)&v28[0] + 1) = v9 + v8;
        LODWORD(v30) = 255;
        Metadata = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                     (__int64)this,
                     v28,
                     *(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v9 + v8 - 1) & (*((_QWORD *)this + 33) - 1LL))),
                     (__int64)a2 + 16,
                     (unsigned int *)&v30);
        v10 = *((_QWORD *)this + 5);
        v8 = *((_QWORD *)this + 35);
        v9 = *((_QWORD *)this + 34);
        v11 = *Metadata;
        v27 = *Metadata;
      }
      *((_QWORD *)&v28[0] + 1) = v8 + v9;
      *(_QWORD *)&v28[0] = v10;
      DWORD2(v28[0]) = 0;
      v15 = v28[0];
      LOBYTE(v29) = 1;
      v16 = *((_QWORD *)this + 33) - 1LL;
      BYTE2(v29) = 0;
      v17 = *((_QWORD *)this + 33);
      BYTE1(v29) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v8 + v9 - 1) & v16)) + 32LL) == 0;
      if ( v17 <= v8 + 1 )
      {
        std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap((char *)this + 248);
        v17 = *((_QWORD *)this + 33);
        v9 = *((_QWORD *)this + 34);
        v8 = *((_QWORD *)this + 35);
      }
      v18 = v9 & (v17 - 1);
      *((_QWORD *)this + 34) = v18;
      v19 = (v17 - 1) & (v18 + v8);
      v20 = *((_QWORD *)this + 32);
      if ( !*(_QWORD *)(v20 + 8 * v19) )
      {
        *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v19) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
        v20 = *((_QWORD *)this + 32);
      }
      v21 = *(_QWORD *)(v20 + 8 * v19);
      v22 = v29;
      *(_OWORD *)v21 = v11;
      *(_OWORD *)(v21 + 16) = v15;
      *(_QWORD *)(v21 + 32) = v22;
      ++*((_QWORD *)this + 35);
      if ( !v6 )
      {
        if ( DWORD2(v27) )
        {
          if ( v4 > 7u || (v23 = 139, !_bittest(&v23, v4)) )
          {
            v30 = v4;
            if ( v4 )
            {
              v24 = *((_QWORD *)this + 33);
              *(_QWORD *)&v27 = &LocaleName;
              *((_QWORD *)&v28[0] + 1) = *((_QWORD *)this + 34) + *((_QWORD *)this + 35);
              v25 = *((_QWORD *)this + 32);
              *((_QWORD *)&v27 + 1) = 0LL;
              *(_QWORD *)&v28[0] = (char *)this + 248;
              UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
                (__int64)this,
                v28,
                *(_QWORD *)(v25 + 8 * ((*((_QWORD *)&v28[0] + 1) - 1LL) & (v24 - 1))),
                (char **)&v27,
                (char *)&v30);
            }
          }
        }
      }
    }
  }
}
