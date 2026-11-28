/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180077530
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACC70 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x1800D1B5C (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        const char *a4)
{
  const struct JsonEventReaderBase::FieldInfo *v4; // r15
  __int64 v6; // rsi
  char *v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // xmm6
  __int64 v12; // rcx
  __int64 v13; // rdi
  char v14; // al
  unsigned __int64 v15; // r14
  __int64 v16; // r13
  __int64 v17; // r12
  unsigned int v18; // r15d
  const wchar_t *v19; // rcx
  unsigned __int64 v20; // r9
  int v21; // eax
  int *v22; // rdx
  __int128 v23; // xmm0
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  char *v29; // r14
  unsigned int v30; // ecx
  __int64 v31; // r13
  size_t v32; // r9
  __int64 v33; // r12
  unsigned int v34; // r15d
  char *v35; // r8
  __int64 v36; // r15
  int v37; // r13d
  char *v38; // rdx
  char *v39; // rdx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  char *v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int128 v47; // xmm7
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdi
  __int64 v52; // xmm0_8
  __int64 v53; // rcx
  const wchar_t *v54; // rcx
  __int64 v55; // rax
  __int64 v56[2]; // [rsp+40h] [rbp-A8h] BYREF
  int v57[4]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v58; // [rsp+80h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v60; // [rsp+F0h] [rbp+8h]
  char *v62; // [rsp+100h] [rbp+18h]

  v4 = a2;
  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 82) || !*((_QWORD *)this + 39) )
    return;
  v6 = *((_QWORD *)this + 5);
  v7 = (char *)this + 280;
  v8 = *((_QWORD *)this + 36);
  v9 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
  v10 = *((_QWORD *)this + 37) - 1LL;
  v56[0] = v6;
  LODWORD(v56[1]) = 0;
  v11 = *(_OWORD *)v56;
  if ( *(_DWORD *)(*(_QWORD *)(v8 + 8 * (v9 & v10)) + 8LL) )
  {
    v12 = v9 & (*((_QWORD *)v7 + 2) - 1LL);
    v13 = *(_QWORD *)(*((_QWORD *)v7 + 1) + 8 * v12);
    if ( *(_DWORD *)(v13 + 8) )
    {
      v14 = *(_BYTE *)(v13 + 32);
      if ( v14 )
      {
        if ( *(_BYTE *)(v13 + 34) )
        {
          v56[0] = v6;
          LODWORD(v56[1]) = 0;
          v11 = *(_OWORD *)v56;
        }
        else
        {
          if ( !*(_DWORD *)(v13 + 24) )
          {
            v54 = L"a";
            if ( v14 != 1 )
              v54 = L"m";
            v55 = -1LL;
            v56[0] = (__int64)v54;
            do
              ++v55;
            while ( v54[v55] );
            v56[1] = v55;
            JsonBuilder::AddValue((unsigned __int64 *)v6, v57, 0, v13, (char *)v56, 0xFFu, 0, 0LL);
            *(_OWORD *)(v13 + 16) = *(_OWORD *)v57;
          }
          v11 = *(_OWORD *)(v13 + 16);
          *(_BYTE *)(v13 + 34) = 1;
        }
        goto LABEL_28;
      }
      if ( *((_QWORD *)v4 + 3) )
      {
        if ( !*(_DWORD *)(v13 + 24) )
        {
          if ( *(_QWORD *)v13 != v6 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v6);
          v15 = *(_QWORD *)v6;
          if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * *(unsigned int *)(v13 + 8) + 7) < 0xFEu )
            __int2c();
          v16 = *(unsigned int *)(v6 + 8);
          v17 = (unsigned int)(v16 + 4);
          v18 = v16 + 6;
          if ( (int)v16 + 6 < (unsigned int)v16 )
            goto LABEL_36;
          if ( *(_DWORD *)(v6 + 12) < v18 )
            JsonInternal::PodVector<unsigned int>::GrowTo(v6, v18);
          *(_DWORD *)(v6 + 8) = v18;
          v19 = L"f";
          v20 = *(_QWORD *)v6;
          v21 = *(_DWORD *)(*(_QWORD *)v6 + 4 * v16 + 4);
          *(_DWORD *)(v20 + 4 * v16) = 0;
          *(_DWORD *)(v20 + 4 * v16 + 4) = v21 & 0xFF000000 | 1;
          *(_BYTE *)(v20 + 4 * v16 + 7) = -1;
          if ( v15 != *(_QWORD *)v6 && v15 < (unsigned __int64)L"f" && (unsigned __int64)L"f" < v15 + 4 * v16 )
            v19 = (wchar_t *)((char *)L"f" + *(_QWORD *)v6 - v15);
          v4 = a2;
          *(_WORD *)(v20 + 4 * v16 + 12) = *v19;
          *(_DWORD *)(v20 + 4 * v16 + 8) = v17;
          v22 = *(int **)v6;
          v56[0] = v6;
          LODWORD(v56[1]) = v16;
          v23 = *(_OWORD *)v56;
          v24 = *v22;
          v22[v17 + 1] &= 0xFF000000;
          HIBYTE(v22[v17 + 1]) = -3;
          v22[v17] = v24;
          *v22 = v17;
          v25 = *(unsigned int *)(v13 + 8);
          v26 = *(unsigned int *)(*(_QWORD *)v6 + 4 * v25 + 8);
          *(_DWORD *)(*(_QWORD *)v6 + 4 * v25 + 8) = v16;
          v27 = *(_QWORD *)v6;
          *(_DWORD *)(v27 + 4 * v16) = *(_DWORD *)(*(_QWORD *)v6 + 4 * v26);
          *(_DWORD *)(v27 + 4LL * (unsigned int)v26) = v16;
          *(_OWORD *)(v13 + 16) = v23;
        }
        v28 = *((_QWORD *)this + 5);
        if ( *(_QWORD *)(v13 + 16) != v28 )
          __int2c();
        JsonBuilder::EnsureRootExists(*((JsonBuilder **)this + 5));
        v29 = *(char **)v28;
        if ( *(_BYTE *)(*(_QWORD *)v28 + 4LL * *(unsigned int *)(v13 + 24) + 7) < 0xFEu )
          __int2c();
        if ( *((_QWORD *)v4 + 3) > 0xFFFFFFuLL )
          std::_Xlength_error("JsonBuilder - cchName too large");
        v30 = *(_DWORD *)(v28 + 8);
        v31 = *((unsigned int *)v4 + 6);
        v60 = v30;
        v32 = 2 * v31;
        v33 = v30 + (unsigned int)((unsigned __int64)(2 * v31 + 15) >> 2);
        v34 = v33 + 2;
        if ( (int)v33 + 2 > v30 )
        {
          if ( *(_DWORD *)(v28 + 12) < v34 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v28, v34);
            v30 = v60;
            v32 = 2 * v31;
          }
          *(_DWORD *)(v28 + 8) = v34;
          v35 = *(char **)v28;
          v36 = v30;
          v62 = v35;
          v37 = *(_DWORD *)(*(_QWORD *)v28 + 4LL * v30 + 4) ^ v31;
          *(_DWORD *)&v35[4 * v30] = 0;
          *(_DWORD *)&v35[4 * v30 + 4] ^= v37 & 0xFFFFFF;
          v35[4 * v30 + 7] = -1;
          v38 = (char *)*((_QWORD *)a2 + 2);
          if ( v29 != *(char **)v28 && v29 < v38 && v38 < &v29[4 * v30] )
            v38 += *(_QWORD *)v28 - (_QWORD)v29;
          memcpy_0(&v35[4 * v30 + 12], v38, v32);
          v56[0] = v28;
          LODWORD(v56[1]) = v60;
          v11 = *(_OWORD *)v56;
          *(_DWORD *)&v62[4 * v36 + 8] = v33;
          v39 = *(char **)v28;
          v40 = **(_DWORD **)v28;
          *(_DWORD *)&v39[4 * v33 + 4] &= 0xFF000000;
          v39[4 * v33 + 7] = -3;
          *(_DWORD *)&v39[4 * v33] = v40;
          *(_DWORD *)v39 = v33;
          v41 = *(unsigned int *)(v13 + 24);
          v42 = *(unsigned int *)(*(_QWORD *)v28 + 4 * v41 + 8);
          *(_DWORD *)(*(_QWORD *)v28 + 4 * v41 + 8) = v60;
          v43 = *(char **)v28;
          *(_DWORD *)&v43[4 * v36] = *(_DWORD *)(*(_QWORD *)v28 + 4 * v42);
          *(_DWORD *)&v43[4 * (unsigned int)v42] = v60;
          goto LABEL_28;
        }
LABEL_36:
        std::_Xlength_error("JsonBuilder - too much data");
      }
    }
    else
    {
      _o_terminate(v12, v9);
      __debugbreak();
    }
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
      a4);
  }
LABEL_28:
  v44 = *((_QWORD *)this + 39);
  v45 = *((_QWORD *)this + 38);
  v56[0] = *((_QWORD *)this + 5);
  v46 = *((_QWORD *)v7 + 2) - 1LL;
  LODWORD(v56[1]) = 0;
  v47 = *(_OWORD *)v56;
  v48 = v46 & (v44 + v45 - 1);
  LOBYTE(v58) = 0;
  v49 = *((_QWORD *)v7 + 1);
  BYTE2(v58) = 0;
  BYTE1(v58) = *(_BYTE *)(*(_QWORD *)(v49 + 8 * v48) + 32LL) == 0;
  if ( *((_QWORD *)v7 + 2) <= (unsigned __int64)(v44 + 1) )
    std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(v7);
  v50 = *((_QWORD *)v7 + 2) - 1LL;
  *((_QWORD *)this + 38) &= v50;
  v51 = v50 & (*((_QWORD *)this + 38) + *((_QWORD *)this + 39));
  if ( !*(_QWORD *)(*((_QWORD *)v7 + 1) + 8 * v51) )
    *(_QWORD *)(*((_QWORD *)v7 + 1) + 8 * v51) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  v52 = v58;
  v53 = *(_QWORD *)(*((_QWORD *)v7 + 1) + 8 * v51);
  *(_OWORD *)v53 = v11;
  *(_OWORD *)(v53 + 16) = v47;
  *(_QWORD *)(v53 + 32) = v52;
  ++*((_QWORD *)this + 39);
}
