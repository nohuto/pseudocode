/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800878DC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1800882F0 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x18008A540 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x1800CE90C (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA?AVMetadataTypeCode@23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180258D2C (-MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA-AVMetadataTypeC.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 v4; // bl
  bool v5; // r14
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int128 v12; // xmm6
  __int64 v13; // rax
  __int64 v14; // r8
  __int128 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int128 v19; // xmm7
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v24; // xmm0_8
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rax
  __int128 v30; // [rsp+38h] [rbp-39h] BYREF
  _OWORD v31[3]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v32; // [rsp+78h] [rbp+7h]
  __int64 v33; // [rsp+D8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v4 = 0;
    v5 = (*((_DWORD *)a2 + 10) & 0x10000000) != 0;
    if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    {
      v6 = *((unsigned __int16 *)a2 + 23);
      v7 = *((unsigned __int16 *)a2 + 22);
      if ( *((_DWORD *)this + 81) )
        v4 = 5;
      else
        v4 = *(_BYTE *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::MetadataTypeCodeFromTdhType(&v33, v7, v6);
    }
    if ( *((_QWORD *)this + 39) )
    {
      v8 = *((_QWORD *)this + 36);
      v9 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
      v10 = *((_QWORD *)this + 5);
      v11 = v9 & (*((_QWORD *)this + 37) - 1LL);
      *(_QWORD *)&v30 = v10;
      DWORD2(v30) = 0;
      v12 = v30;
      v31[0] = v30;
      if ( *(_DWORD *)(*(_QWORD *)(v8 + 8 * v11) + 8LL) )
      {
        v13 = *((_QWORD *)this + 36);
        v14 = v9 & (*((_QWORD *)this + 37) - 1LL);
        LODWORD(v33) = 255;
        v15 = (__int128 *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                            this,
                            v31,
                            *(_QWORD *)(v13 + 8 * v14),
                            (char *)a2 + 16,
                            &v33);
        v10 = *((_QWORD *)this + 5);
        v12 = *v15;
        v31[0] = *v15;
      }
      v16 = *((_QWORD *)this + 39);
      v17 = *((_QWORD *)this + 38) - 1LL;
      v18 = *((_QWORD *)this + 37) - 1LL;
      *(_QWORD *)&v30 = v10;
      DWORD2(v30) = 0;
      v19 = v30;
      v20 = v18 & (v16 + v17);
      LOBYTE(v32) = 1;
      v21 = *((_QWORD *)this + 36);
      BYTE2(v32) = 0;
      BYTE1(v32) = *(_BYTE *)(*(_QWORD *)(v21 + 8 * v20) + 32LL) == 0;
      if ( *((_QWORD *)this + 37) <= (unsigned __int64)(v16 + 1) )
        std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap((char *)this + 280);
      v22 = *((_QWORD *)this + 37) - 1LL;
      *((_QWORD *)this + 38) &= v22;
      v23 = v22 & (*((_QWORD *)this + 39) + *((_QWORD *)this + 38));
      if ( !*(_QWORD *)(*((_QWORD *)this + 36) + 8 * v23) )
        *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v23) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
      v24 = v32;
      v25 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v23);
      *(_OWORD *)v25 = v12;
      *(_OWORD *)(v25 + 16) = v19;
      *(_QWORD *)(v25 + 32) = v24;
      v26 = *((_QWORD *)this + 39) + 1LL;
      *((_QWORD *)this + 39) = v26;
      if ( !v5 )
      {
        if ( DWORD2(v31[0]) )
        {
          if ( v4 > 7u || (v27 = 139, !_bittest(&v27, v4)) )
          {
            v28 = *((_QWORD *)this + 36);
            v33 = v4;
            *(_QWORD *)&v31[0] = &LocaleName;
            v29 = *((_QWORD *)this + 38) - 1LL;
            *((_QWORD *)&v31[0] + 1) = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              this,
              &v30,
              *(_QWORD *)(v28 + 8 * ((*((_QWORD *)this + 37) - 1LL) & (v29 + v26))),
              v31,
              &v33);
          }
        }
      }
    }
  }
}
