/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180084900
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180083EEC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1802AA99C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char **a4,
        unsigned int *a5)
{
  unsigned int *v5; // rdi
  char **v7; // rsi
  char v10; // al
  unsigned int *v11; // rdi
  unsigned int v12; // r14d
  char *v13; // r12
  unsigned int v14; // edx
  __int64 v15; // r13
  size_t v16; // r8
  __int64 v17; // r15
  unsigned int v18; // esi
  char *v19; // r14
  int v20; // edx
  char *v21; // rdx
  __int64 v22; // rdx
  char *v23; // rcx
  __int128 v24; // xmm0
  __int64 v25; // rax
  char *v26; // rdx
  const wchar_t *v28; // rsi
  __int64 v29; // r15
  __int64 v30; // r12
  unsigned int v31; // r14d
  const wchar_t *v32; // rcx
  const wchar_t *v33; // r9
  int v34; // eax
  wchar_t *v35; // rdx
  __int128 v36; // xmm0
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rax
  const wchar_t *v40; // rdx
  char *v41; // rdx
  int v42; // eax
  const wchar_t *v43; // rcx
  size_t v44; // rax
  unsigned int v45; // [rsp+40h] [rbp-68h]
  size_t Size[2]; // [rsp+48h] [rbp-60h] BYREF
  int v47[4]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v49; // [rsp+B0h] [rbp+8h]
  unsigned int v50; // [rsp+C0h] [rbp+18h]

  v5 = *(unsigned int **)(a1 + 40);
  v7 = a4;
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1, a2);
    __debugbreak();
LABEL_20:
    if ( *(unsigned int **)a3 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
    v28 = *(const wchar_t **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
      __int2c();
    v29 = v5[2];
    v30 = (unsigned int)(v29 + 4);
    v31 = v29 + 6;
    if ( (int)v29 + 6 < (unsigned int)v29 )
      goto LABEL_30;
    if ( v5[3] < v31 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v31);
    v5[2] = v31;
    v32 = L"f";
    v33 = *(const wchar_t **)v5;
    v34 = *(_DWORD *)(*(_QWORD *)v5 + 4 * v29 + 4);
    *(_DWORD *)&v33[2 * v29] = 0;
    *(_DWORD *)&v33[2 * v29 + 2] = v34 & 0xFF000000 | 1;
    HIBYTE(v33[2 * v29 + 3]) = -1;
    if ( v28 != *(const wchar_t **)v5 && v28 < L"f" && L"f" < &v28[2 * v29] )
      v32 = (wchar_t *)((char *)L"f" + *(_QWORD *)v5 - (_QWORD)v28);
    v7 = a4;
    v33[2 * v29 + 6] = *v32;
    *(_DWORD *)&v33[2 * v29 + 4] = v30;
    v35 = *(wchar_t **)v5;
    Size[0] = (size_t)v5;
    LODWORD(Size[1]) = v29;
    v36 = *(_OWORD *)Size;
    v37 = *(_DWORD *)v35;
    *(_DWORD *)&v35[2 * v30 + 2] &= 0xFF000000;
    HIBYTE(v35[2 * v30 + 3]) = -3;
    *(_DWORD *)&v35[2 * v30] = v37;
    *(_DWORD *)v35 = v30;
    v38 = *(unsigned int *)(a3 + 8);
    v39 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v38 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v38 + 8) = v29;
    v40 = *(const wchar_t **)v5;
    *(_DWORD *)&v40[2 * v29] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v39);
    *(_DWORD *)&v40[2 * (unsigned int)v39] = v29;
    *(_OWORD *)(a3 + 16) = v36;
LABEL_5:
    v11 = *(unsigned int **)(a1 + 40);
    v12 = *a5;
    v49 = *a5;
    if ( *(unsigned int **)(a3 + 16) != v11 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v11);
    v13 = *(char **)v11;
    if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
      __int2c();
    if ( (unsigned __int64)v7[1] > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v15 = v11[2];
    v50 = *((_DWORD *)v7 + 2);
    v14 = v50;
    v16 = 2LL * v50;
    v45 = v12 >= 0xFE ? 8 : 0;
    v17 = (unsigned int)v15 + (unsigned int)((v16 + 15) >> 2);
    v18 = v17 + (v45 >> 2);
    Size[0] = v16;
    if ( v18 > (unsigned int)v15 )
    {
      if ( v11[3] < v18 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v11, v18);
        v14 = v50;
        v16 = Size[0];
      }
      v11[2] = v18;
      v19 = *(char **)v11;
      v20 = *(_DWORD *)(*(_QWORD *)v11 + 4 * v15 + 4) ^ v14;
      *(_DWORD *)&v19[4 * v15] = 0;
      *(_DWORD *)&v19[4 * v15 + 4] ^= v20 & 0xFFFFFF;
      v19[4 * v15 + 7] = v49;
      v21 = *a4;
      if ( v13 != *(char **)v11 && v13 < v21 && v21 < &v13[4 * v15] )
        v21 += *(_QWORD *)v11 - (_QWORD)v13;
      memcpy_0(&v19[4 * v15 + 12], v21, v16);
      if ( v49 >= 0xFE )
      {
        *(_DWORD *)&v19[4 * v15 + 8] = v17;
        v41 = *(char **)v11;
        v42 = **(_DWORD **)v11;
        *(_DWORD *)&v41[4 * v17 + 4] &= 0xFF000000;
        v41[4 * v17 + 7] = -3;
        *(_DWORD *)&v41[4 * v17] = v42;
        *(_DWORD *)v41 = v17;
      }
      else
      {
        *(_DWORD *)&v19[4 * v15 + 8] = v45;
      }
      v22 = *(unsigned int *)(a3 + 24);
      v23 = *(char **)v11;
      Size[0] = (size_t)v11;
      LODWORD(Size[1]) = v15;
      v24 = *(_OWORD *)Size;
      v25 = *(unsigned int *)&v23[4 * v22 + 8];
      *(_DWORD *)&v23[4 * v22 + 8] = v15;
      v26 = *(char **)v11;
      *(_DWORD *)&v26[4 * v15] = *(_DWORD *)(*(_QWORD *)v11 + 4 * v25);
      *(_DWORD *)&v26[4 * (unsigned int)v25] = v15;
      goto LABEL_17;
    }
LABEL_30:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  v10 = *(_BYTE *)(a3 + 32);
  if ( !v10 )
  {
    if ( !a4[1] )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        (const char *)a4);
    if ( *(_DWORD *)(a3 + 24) )
      goto LABEL_5;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(a3 + 34) )
  {
    Size[0] = *(_QWORD *)(a1 + 40);
    LODWORD(Size[1]) = 0;
    *a2 = *(_OWORD *)Size;
    return a2;
  }
  if ( !*(_DWORD *)(a3 + 24) )
  {
    v43 = L"a";
    if ( v10 != 1 )
      v43 = L"m";
    v44 = -1LL;
    Size[0] = (size_t)v43;
    do
      ++v44;
    while ( v43[v44] );
    Size[1] = v44;
    JsonBuilder::AddValue((unsigned __int64 *)v5, v47, 0, a3, (char *)Size, *a5, 0, 0LL);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)v47;
  }
  v24 = *(_OWORD *)(a3 + 16);
  *(_BYTE *)(a3 + 34) = 1;
LABEL_17:
  *a2 = v24;
  return a2;
}
