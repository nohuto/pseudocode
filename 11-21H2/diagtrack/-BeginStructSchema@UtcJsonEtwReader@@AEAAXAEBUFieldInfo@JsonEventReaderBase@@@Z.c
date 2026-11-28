/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18009D558
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x1800E17E4 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  const struct JsonEventReaderBase::FieldInfo *v2; // r15
  __int64 v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // r8
  const char *v7; // r9
  __int128 v8; // xmm6
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdi
  char v12; // al
  char *v13; // r15
  __int64 v14; // r13
  __int64 v15; // r10
  unsigned int v16; // r12d
  char *v17; // rcx
  const wchar_t *v18; // rdx
  char *v19; // rdx
  __int128 v20; // xmm0
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  char *v24; // rdx
  char *v25; // r12
  unsigned int v26; // edx
  unsigned int v27; // ecx
  size_t v28; // r8
  unsigned int v29; // r15d
  char *v30; // r13
  __int64 v31; // r15
  char *v32; // rdx
  int v33; // r8d
  char *v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  char *v37; // rcx
  __int64 v38; // rax
  char *v39; // rdx
  __int128 v40; // xmm7
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // xmm0_8
  const wchar_t *v48; // rcx
  __int64 v49; // rax
  __int64 v50[2]; // [rsp+48h] [rbp-59h] BYREF
  int v51[4]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v52; // [rsp+88h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned int v54; // [rsp+108h] [rbp+67h]
  unsigned int v56; // [rsp+118h] [rbp+77h]

  v2 = a2;
  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 74) || !*((_QWORD *)this + 35) )
    return;
  v4 = *((_QWORD *)this + 5);
  v5 = (_QWORD *)((char *)this + 248);
  v6 = *((_QWORD *)this + 35);
  v7 = (const char *)*((_QWORD *)this + 34);
  v50[0] = v4;
  LODWORD(v50[1]) = 0;
  v8 = *(_OWORD *)v50;
  v9 = *((_QWORD *)this + 33) - 1LL;
  v50[0] = (__int64)this + 248;
  v50[1] = (__int64)&v7[v6];
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((unsigned __int64)&v7[v6 - 1] & v9)) + 8LL) )
  {
    v50[0] = (__int64)this + 248;
    v50[1] = (__int64)&v7[v6];
    v10 = (unsigned __int64)&v7[v6 - 1] & (*((_QWORD *)this + 33) - 1LL);
    v11 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v10);
    if ( *(_DWORD *)(v11 + 8) )
    {
      v12 = *(_BYTE *)(v11 + 32);
      if ( v12 )
      {
        if ( *(_BYTE *)(v11 + 34) )
        {
          v50[0] = v4;
          LODWORD(v50[1]) = 0;
          v8 = *(_OWORD *)v50;
        }
        else
        {
          if ( !*(_DWORD *)(v11 + 24) )
          {
            v48 = L"a";
            if ( v12 != 1 )
              v48 = L"m";
            v49 = -1LL;
            v50[0] = (__int64)v48;
            do
              ++v49;
            while ( v48[v49] );
            v50[1] = v49;
            JsonBuilder::AddValue((char **)v4, v51, 0, v11, (char **)v50, 0xFFu, 0, 0LL);
            *(_OWORD *)(v11 + 16) = *(_OWORD *)v51;
          }
          v8 = *(_OWORD *)(v11 + 16);
          *(_BYTE *)(v11 + 34) = 1;
        }
        goto LABEL_28;
      }
      if ( *((_QWORD *)v2 + 3) )
      {
        if ( !*(_DWORD *)(v11 + 24) )
        {
          if ( *(_QWORD *)v11 != v4 )
            __int2c();
          JsonBuilder::EnsureRootExists((int **)v4);
          v13 = *(char **)v4;
          if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)(v11 + 8) + 7) < 0xFEu )
            __int2c();
          v14 = *(unsigned int *)(v4 + 8);
          v15 = (unsigned int)(v14 + 4);
          v16 = v14 + 6;
          if ( (int)v14 + 6 < (unsigned int)v14 )
            goto LABEL_39;
          v17 = *(char **)v4;
          if ( *(_DWORD *)(v4 + 12) < v16 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v4, v16);
            v17 = *(char **)v4;
            v15 = (unsigned int)(v14 + 4);
          }
          *(_DWORD *)(v4 + 8) = v16;
          v18 = L"f";
          *(_DWORD *)&v17[4 * v14 + 4] &= 0xFF000001;
          *(_DWORD *)&v17[4 * v14 + 4] |= 1u;
          *(_DWORD *)&v17[4 * v14] = 0;
          v17[4 * v14 + 7] = -1;
          if ( v13 != *(char **)v4 && v13 < (char *)L"f" && L"f" < (wchar_t *)&v13[4 * v14] )
            v18 = (wchar_t *)((char *)L"f" + *(_QWORD *)v4 - (_QWORD)v13);
          v2 = a2;
          *(_WORD *)&v17[4 * v14 + 12] = *v18;
          *(_DWORD *)&v17[4 * v14 + 8] = v15;
          v19 = *(char **)v4;
          v50[0] = v4;
          LODWORD(v50[1]) = v14;
          v20 = *(_OWORD *)v50;
          v21 = *(_DWORD *)v19;
          *(_DWORD *)&v19[4 * v15 + 4] &= 0xFF000000;
          v19[4 * v15 + 7] = -3;
          *(_DWORD *)&v19[4 * v15] = v21;
          *(_DWORD *)v19 = v15;
          v22 = *(unsigned int *)(v11 + 8);
          v23 = *(unsigned int *)(*(_QWORD *)v4 + 4 * v22 + 8);
          *(_DWORD *)(*(_QWORD *)v4 + 4 * v22 + 8) = v14;
          v24 = *(char **)v4;
          *(_DWORD *)&v24[4 * v14] = *(_DWORD *)(*(_QWORD *)v4 + 4 * v23);
          *(_DWORD *)&v24[4 * (unsigned int)v23] = v14;
          *(_OWORD *)(v11 + 16) = v20;
          v4 = *((_QWORD *)this + 5);
        }
        if ( *(_QWORD *)(v11 + 16) != v4 )
          __int2c();
        JsonBuilder::EnsureRootExists((int **)v4);
        v25 = *(char **)v4;
        if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)(v11 + 24) + 7) < 0xFEu )
          __int2c();
        if ( *((_QWORD *)v2 + 3) > 0xFFFFFFuLL )
          std::_Xlength_error("JsonBuilder - cchName too large");
        v27 = *(_DWORD *)(v4 + 8);
        v56 = *((_DWORD *)v2 + 6);
        v26 = v56;
        v54 = v27;
        v28 = 2LL * v56;
        v50[0] = v27 + (unsigned int)((v28 + 15) >> 2);
        v29 = LODWORD(v50[0]) + 2;
        if ( LODWORD(v50[0]) + 2 > v27 )
        {
          v30 = v25;
          if ( *(_DWORD *)(v4 + 12) < v29 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v4, v29);
            v27 = v54;
            v26 = v56;
            v28 = 2LL * v56;
            v30 = *(char **)v4;
          }
          *(_DWORD *)(v4 + 8) = v29;
          v31 = v27;
          *(_DWORD *)&v30[4 * v27 + 4] &= 0xFF000000;
          *(_DWORD *)&v30[4 * v27 + 4] |= v26 & 0xFFFFFF;
          *(_DWORD *)&v30[4 * v27] = 0;
          v30[4 * v27 + 7] = -1;
          v32 = (char *)*((_QWORD *)a2 + 2);
          if ( v25 != *(char **)v4 && v25 < v32 && v32 < &v25[4 * v27] )
            v32 += *(_QWORD *)v4 - (_QWORD)v25;
          memcpy_0(&v30[4 * v27 + 12], v32, v28);
          v33 = v50[0];
          *(_DWORD *)&v30[4 * v31 + 8] = v50[0];
          v34 = *(char **)v4;
          v50[0] = v4;
          v35 = *(_DWORD *)v34;
          *(_DWORD *)&v34[4 * v33 + 4] &= 0xFF000000;
          v34[4 * v33 + 7] = -3;
          *(_DWORD *)&v34[4 * v33] = v35;
          *(_DWORD *)v34 = v33;
          v36 = *(unsigned int *)(v11 + 24);
          v37 = *(char **)v4;
          LODWORD(v50[1]) = v54;
          v8 = *(_OWORD *)v50;
          v38 = *(unsigned int *)&v37[4 * v36 + 8];
          *(_DWORD *)&v37[4 * v36 + 8] = v54;
          v39 = *(char **)v4;
          *(_DWORD *)&v39[4 * v31] = *(_DWORD *)(*(_QWORD *)v4 + 4 * v38);
          *(_DWORD *)&v39[4 * (unsigned int)v38] = v54;
LABEL_28:
          v6 = *((_QWORD *)this + 35);
          v7 = (const char *)*((_QWORD *)this + 34);
          v4 = *((_QWORD *)this + 5);
          goto LABEL_29;
        }
LABEL_39:
        std::_Xlength_error("JsonBuilder - too much data");
      }
    }
    else
    {
      _o_terminate(v5, v10);
      __debugbreak();
    }
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x94,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
      v7);
  }
LABEL_29:
  v50[1] = (__int64)&v7[v6];
  v50[0] = v4;
  LODWORD(v50[1]) = 0;
  v40 = *(_OWORD *)v50;
  LOBYTE(v52) = 0;
  v41 = v5[2] - 1LL;
  BYTE2(v52) = 0;
  v42 = v5[2];
  BYTE1(v52) = *(_BYTE *)(*(_QWORD *)(v5[1] + 8 * ((unsigned __int64)&v7[v6 - 1] & v41)) + 32LL) == 0;
  if ( v42 <= v6 + 1 )
  {
    std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(v5);
    v42 = v5[2];
    v7 = (const char *)*((_QWORD *)this + 34);
    v6 = *((_QWORD *)this + 35);
  }
  v43 = (unsigned __int64)v7 & (v42 - 1);
  v5[3] = v43;
  v44 = (v42 - 1) & (v43 + v6);
  v45 = v5[1];
  if ( !*(_QWORD *)(v45 + 8 * v44) )
  {
    *(_QWORD *)(v5[1] + 8 * v44) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
    v45 = v5[1];
  }
  v46 = *(_QWORD *)(v45 + 8 * v44);
  v47 = v52;
  *(_OWORD *)v46 = v8;
  *(_OWORD *)(v46 + 16) = v40;
  *(_QWORD *)(v46 + 32) = v47;
  ++v5[4];
}
