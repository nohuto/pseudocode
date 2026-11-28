/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18009CE9C
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18009DAA0 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18027287C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5)
{
  int **v5; // rbx
  __int64 v7; // rsi
  char v10; // al
  unsigned int v11; // r14d
  int *v12; // r15
  unsigned int v13; // edx
  __int64 v14; // r13
  size_t v15; // r8
  __int64 v16; // r12
  unsigned int v17; // esi
  int *v18; // r14
  int *v19; // rdx
  __int64 v20; // rdx
  int *v21; // rcx
  __int128 v22; // xmm0
  __int64 v23; // rax
  int *v24; // rdx
  int *v26; // rsi
  __int64 v27; // r15
  __int64 v28; // r13
  unsigned int v29; // r14d
  int *v30; // rdx
  const wchar_t *v31; // rcx
  int *v32; // rdx
  __int128 v33; // xmm0
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  int *v37; // rdx
  int *v38; // rdx
  int v39; // eax
  const wchar_t *v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // [rsp+40h] [rbp-68h]
  __int64 v43[2]; // [rsp+48h] [rbp-60h] BYREF
  int v44[4]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v46; // [rsp+B0h] [rbp+8h]
  unsigned int v47; // [rsp+C0h] [rbp+18h]

  v5 = *(int ***)(a1 + 40);
  v7 = a4;
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1, a2);
    __debugbreak();
LABEL_20:
    if ( *(int ***)a3 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists(v5);
    v26 = *v5;
    if ( HIBYTE((*v5)[*(unsigned int *)(a3 + 8) + 1]) < 0xFEu )
      __int2c();
    v27 = *((unsigned int *)v5 + 2);
    v28 = (unsigned int)(v27 + 4);
    v29 = v27 + 6;
    if ( (int)v27 + 6 < (unsigned int)v27 )
      goto LABEL_33;
    v30 = *v5;
    if ( *((_DWORD *)v5 + 3) < v29 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v5, v29);
      v30 = *v5;
    }
    *((_DWORD *)v5 + 2) = v29;
    v31 = L"f";
    v30[v27 + 1] &= 0xFF000001;
    v30[v27 + 1] |= 1u;
    v30[v27] = 0;
    HIBYTE(v30[v27 + 1]) = -1;
    if ( v26 != *v5 && v26 < (int *)L"f" && L"f" < (wchar_t *)&v26[v27] )
      v31 = (wchar_t *)((char *)L"f" + (char *)*v5 - (char *)v26);
    v7 = a4;
    LOWORD(v30[v27 + 3]) = *v31;
    v30[v27 + 2] = v28;
    v32 = *v5;
    v43[0] = (__int64)v5;
    LODWORD(v43[1]) = v27;
    v33 = *(_OWORD *)v43;
    v34 = *v32;
    v32[v28 + 1] &= 0xFF000000;
    HIBYTE(v32[v28 + 1]) = -3;
    v32[v28] = v34;
    *v32 = v28;
    v35 = *(unsigned int *)(a3 + 8);
    v36 = (unsigned int)(*v5)[v35 + 2];
    (*v5)[v35 + 2] = v27;
    v37 = *v5;
    v37[v27] = (*v5)[v36];
    v37[(unsigned int)v36] = v27;
    *(_OWORD *)(a3 + 16) = v33;
    v5 = *(int ***)(a1 + 40);
LABEL_5:
    v11 = *a5;
    v46 = *a5;
    if ( *(int ***)(a3 + 16) != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists(v5);
    v12 = *v5;
    if ( HIBYTE((*v5)[*(unsigned int *)(a3 + 24) + 1]) < 0xFEu )
      __int2c();
    if ( *(_QWORD *)(v7 + 8) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v14 = *((unsigned int *)v5 + 2);
    v47 = *(_DWORD *)(v7 + 8);
    v13 = v47;
    v15 = 2LL * v47;
    v42 = v11 >= 0xFE ? 8 : 0;
    v16 = (unsigned int)v14 + (unsigned int)((v15 + 15) >> 2);
    v17 = v16 + (v42 >> 2);
    v43[0] = v15;
    if ( v17 > (unsigned int)v14 )
    {
      v18 = v12;
      if ( *((_DWORD *)v5 + 3) < v17 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v5, v17);
        v13 = v47;
        v15 = v43[0];
        v18 = *v5;
      }
      *((_DWORD *)v5 + 2) = v17;
      v18[v14 + 1] &= 0xFF000000;
      v18[v14 + 1] |= v13 & 0xFFFFFF;
      v18[v14] = 0;
      HIBYTE(v18[v14 + 1]) = v46;
      v19 = *(int **)a4;
      if ( v12 != *v5 && v12 < v19 && v19 < &v12[v14] )
        v19 = (int *)((char *)v19 + (char *)*v5 - (char *)v12);
      memcpy_0(&v18[v14 + 3], v19, v15);
      if ( v46 >= 0xFE )
      {
        v18[v14 + 2] = v16;
        v38 = *v5;
        v39 = **v5;
        v38[v16 + 1] &= 0xFF000000;
        HIBYTE(v38[v16 + 1]) = -3;
        v38[v16] = v39;
        *v38 = v16;
      }
      else
      {
        v18[v14 + 2] = v42;
      }
      v20 = *(unsigned int *)(a3 + 24);
      v21 = *v5;
      v43[0] = (__int64)v5;
      LODWORD(v43[1]) = v14;
      v22 = *(_OWORD *)v43;
      v23 = (unsigned int)v21[v20 + 2];
      v21[v20 + 2] = v14;
      v24 = *v5;
      v24[v14] = (*v5)[v23];
      v24[(unsigned int)v23] = v14;
      goto LABEL_17;
    }
LABEL_33:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  v10 = *(_BYTE *)(a3 + 32);
  if ( !v10 )
  {
    if ( !*(_QWORD *)(a4 + 8) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x94,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        (const char *)a4);
    if ( *(_DWORD *)(a3 + 24) )
      goto LABEL_5;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(a3 + 34) )
  {
    v43[0] = *(_QWORD *)(a1 + 40);
    LODWORD(v43[1]) = 0;
    *a2 = *(_OWORD *)v43;
    return a2;
  }
  if ( !*(_DWORD *)(a3 + 24) )
  {
    v40 = L"a";
    if ( v10 != 1 )
      v40 = L"m";
    v41 = -1LL;
    v43[0] = (__int64)v40;
    do
      ++v41;
    while ( v40[v41] );
    v43[1] = v41;
    JsonBuilder::AddValue((char **)v5, v44, 0, a3, (char **)v43, *a5, 0, 0LL);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)v44;
  }
  v22 = *(_OWORD *)(a3 + 16);
  *(_BYTE *)(a3 + 34) = 1;
LABEL_17:
  *a2 = v22;
  return a2;
}
