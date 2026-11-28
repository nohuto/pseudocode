/*
 * XREFs of ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180046250
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18009DAA0 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180103710 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18027287C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char **a4,
        char *Src)
{
  __int64 v5; // r12
  char **v6; // r14
  char **v7; // rbx
  char v11; // al
  char *v12; // rsi
  unsigned __int64 v13; // r15
  __int64 v14; // rbp
  void *v15; // rdx
  __int64 v16; // r14
  unsigned int v17; // r12d
  char *v18; // r13
  __int64 v19; // r12
  char *v20; // r15
  char *v21; // r9
  char *v22; // r8
  char *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int128 v26; // xmm0
  char *v27; // rcx
  _OWORD *result; // rax
  char *v29; // rbp
  __int64 v30; // rsi
  __int64 v31; // r15
  unsigned int v32; // r14d
  char *v33; // rcx
  __int64 v34; // r9
  const wchar_t *v35; // r8
  char *v36; // rdx
  __int128 v37; // xmm0
  int v38; // eax
  char *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  char *v42; // rcx
  unsigned int v43; // ecx
  unsigned int v44; // eax
  SIZE_T v45; // r13
  HANDLE v46; // rax
  char *v47; // rax
  HANDLE ProcessHeap; // rax
  char *v49; // rax
  char *v50; // rax
  char *v51; // rcx
  char *v52; // rax
  char *v53; // rcx
  bool v54; // zf
  const wchar_t *v55; // rcx
  __int64 v56; // rax
  __int128 v57; // xmm0
  SIZE_T dwBytes[2]; // [rsp+40h] [rbp-68h] BYREF
  LPVOID lpMem[3]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v60; // [rsp+70h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  DWORD v62; // [rsp+B0h] [rbp+8h]
  int v63; // [rsp+B0h] [rbp+8h]
  int dwFlags; // [rsp+C0h] [rbp+18h]
  DWORD dwFlagsa; // [rsp+C0h] [rbp+18h]

  v6 = a4;
  v7 = *(char ***)(a1 + 40);
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1, a2);
    __debugbreak();
LABEL_19:
    if ( *(char ***)a3 != v7 )
      __int2c();
    if ( *((_DWORD *)v7 + 2) == (_DWORD)v5 )
    {
      if ( *((_DWORD *)v7 + 3) < 5u )
        JsonInternal::PodVector<unsigned int>::GrowTo(v7, 5LL);
      *((_DWORD *)v7 + 2) = 5;
      v52 = *v7;
      *((_DWORD *)v52 + 1) &= 0xFF000000;
      v52[7] = -1;
      *(_DWORD *)v52 = v5;
      *((_DWORD *)v52 + 2) = 3;
      v53 = *v7;
      LODWORD(v52) = *(_DWORD *)*v7;
      *((_DWORD *)v53 + 4) &= 0xFF000000;
      v53[19] = -3;
      *((_DWORD *)v53 + 3) = (_DWORD)v52;
      *(_DWORD *)v53 = 3;
    }
    v29 = *v7;
    if ( (unsigned __int8)(*v7)[4 * *(unsigned int *)(a3 + 8) + 7] < 0xFEu )
      __int2c();
    v30 = *((unsigned int *)v7 + 2);
    v31 = (unsigned int)(v30 + 4);
    v32 = v30 + 6;
    if ( (int)v30 + 6 < (unsigned int)v30 )
      goto LABEL_50;
    v33 = *v7;
    if ( *((_DWORD *)v7 + 3) < v32 )
    {
      dwFlagsa = JsonInternal::PodVectorBase::GetNewCapacity(v32, (unsigned int)a2);
      dwBytes[0] = 4LL * dwFlagsa;
      lpMem[0] = *v7;
      v63 = *((_BYTE *)v7 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( lpMem[0] )
        v49 = (char *)HeapReAlloc(ProcessHeap, v63, lpMem[0], dwBytes[0]);
      else
        v49 = (char *)HeapAlloc(ProcessHeap, v63, dwBytes[0]);
      v33 = v49;
      if ( !v49 )
      {
LABEL_69:
        std::_Xbad_alloc();
        __debugbreak();
LABEL_70:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      *v7 = v49;
      *((_DWORD *)v7 + 3) = dwFlagsa;
    }
    *((_DWORD *)v7 + 2) = v32;
    v34 = 4 * v30;
    *(_DWORD *)&v33[v34 + 4] &= 0xFF000001;
    v35 = L"f";
    *(_DWORD *)&v33[v34 + 4] |= 1u;
    v33[v34 + 7] = -1;
    *(_DWORD *)&v33[v34] = v5;
    if ( v29 != *v7 && v29 < (char *)L"f" && L"f" < (wchar_t *)&v29[v34] )
      v35 = (wchar_t *)((char *)L"f" + *v7 - v29);
    v6 = a4;
    *(_WORD *)&v33[v34 + 12] = *v35;
    *(_DWORD *)&v33[v34 + 8] = v31;
    v36 = *v7;
    lpMem[0] = v7;
    LODWORD(lpMem[1]) = v30;
    v37 = *(_OWORD *)lpMem;
    v38 = *(_DWORD *)v36;
    v39 = &v36[4 * v31];
    *((_DWORD *)v39 + 1) &= 0xFF000000;
    v39[7] = -3;
    *(_DWORD *)v39 = v38;
    *(_DWORD *)v36 = v31;
    v40 = *(unsigned int *)(a3 + 8);
    v41 = *(unsigned int *)&(*v7)[4 * v40 + 8];
    *(_DWORD *)&(*v7)[4 * v40 + 8] = v30;
    v42 = &(*v7)[4 * v41];
    *(_DWORD *)&(*v7)[v34] = *(_DWORD *)v42;
    *(_DWORD *)v42 = v30;
    *(_OWORD *)(a3 + 16) = v37;
    v7 = *(char ***)(a1 + 40);
LABEL_5:
    if ( *(char ***)(a3 + 16) != v7 )
      __int2c();
    if ( *((_DWORD *)v7 + 2) == (_DWORD)v5 )
    {
      if ( *((_DWORD *)v7 + 3) < 5u )
        JsonInternal::PodVector<unsigned int>::GrowTo(v7, 5LL);
      *((_DWORD *)v7 + 2) = 5;
      v50 = *v7;
      *((_DWORD *)v50 + 1) &= 0xFF000000;
      v50[7] = -1;
      *(_DWORD *)v50 = v5;
      *((_DWORD *)v50 + 2) = 3;
      v51 = *v7;
      LODWORD(v50) = *(_DWORD *)*v7;
      *((_DWORD *)v51 + 4) &= 0xFF000000;
      v51[19] = -3;
      *((_DWORD *)v51 + 3) = (_DWORD)v50;
      *(_DWORD *)v51 = 3;
    }
    v12 = *v7;
    if ( (unsigned __int8)(*v7)[4 * *(unsigned int *)(a3 + 24) + 7] < 0xFEu )
      __int2c();
    v13 = (unsigned __int64)v6[1];
    if ( v13 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v14 = *((unsigned int *)v7 + 2);
    v15 = (void *)(2LL * (unsigned int)v13);
    lpMem[0] = v15;
    v16 = (unsigned int)v14 + (unsigned int)(((unsigned __int64)v15 + 15) >> 2);
    v17 = v16 + 2;
    if ( (int)v16 + 2 > (unsigned int)v14 )
    {
      v18 = v12;
      if ( *((_DWORD *)v7 + 3) >= v17 )
        goto LABEL_13;
      if ( v17 <= 0xF )
      {
        v44 = 15;
      }
      else
      {
        _BitScanReverse(&v43, v17);
        v44 = (2 << v43) - 1;
        v62 = v44;
        if ( 2 << v43 )
          goto LABEL_35;
        if ( (_DWORD)v16 == -3 )
          goto LABEL_70;
        v44 = -2;
      }
      v62 = v44;
LABEL_35:
      v45 = 4LL * v44;
      dwFlags = *((_BYTE *)v7 + 16) != 0 ? 8 : 0;
      v46 = GetProcessHeap();
      if ( v12 )
        v47 = (char *)HeapReAlloc(v46, dwFlags, v12, v45);
      else
        v47 = (char *)HeapAlloc(v46, dwFlags, v45);
      v18 = v47;
      if ( v47 )
      {
        v15 = lpMem[0];
        *v7 = v47;
        *((_DWORD *)v7 + 3) = v62;
LABEL_13:
        *((_DWORD *)v7 + 2) = v17;
        v19 = 4 * v14;
        *(_DWORD *)&v18[v19 + 4] &= 0xFF000000;
        *(_DWORD *)&v18[v19 + 4] |= v13 & 0xFFFFFF;
        v18[v19 + 7] = -10;
        *(_DWORD *)&v18[v19] = 0;
        v20 = *v7;
        v21 = *a4;
        if ( v12 != *v7 && v12 < v21 && v21 < &v12[v19] )
          v21 += v20 - v12;
        memcpy_0(&v18[v19 + 12], v21, (size_t)v15);
        v22 = Src;
        *(_DWORD *)&v18[v19 + 8] = 8;
        if ( Src )
        {
          if ( v12 != v20 && v12 < Src && Src < &v12[v19] )
            v22 = &Src[v20 - v12];
          *(_QWORD *)&(*v7)[4 * v16] = *(_QWORD *)v22;
        }
        v23 = *v7;
        v24 = *(unsigned int *)(a3 + 24);
        LODWORD(lpMem[1]) = v14;
        lpMem[0] = v7;
        v25 = *(unsigned int *)&v23[4 * v24 + 8];
        v26 = *(_OWORD *)lpMem;
        *(_DWORD *)&v23[4 * v24 + 8] = v14;
        v27 = &(*v7)[4 * v25];
        *(_DWORD *)&(*v7)[v19] = *(_DWORD *)v27;
        result = a2;
        *(_DWORD *)v27 = v14;
        *a2 = v26;
        return result;
      }
      goto LABEL_69;
    }
LABEL_50:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  v11 = *(_BYTE *)(a3 + 32);
  if ( !v11 )
  {
    if ( !a4[1] )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x94,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        (const char *)a4);
    v60 = v5;
    LODWORD(v5) = 0;
    if ( *(_DWORD *)(a3 + 24) )
      goto LABEL_5;
    goto LABEL_19;
  }
  if ( *(_BYTE *)(a3 + 34) )
  {
    lpMem[0] = *(LPVOID *)(a1 + 40);
    result = a2;
    LODWORD(lpMem[1]) = 0;
    *a2 = *(_OWORD *)lpMem;
  }
  else
  {
    if ( !*(_DWORD *)(a3 + 24) )
    {
      v54 = v11 == 1;
      v55 = L"a";
      v56 = -1LL;
      if ( !v54 )
        v55 = L"m";
      lpMem[0] = (LPVOID)v55;
      do
        ++v56;
      while ( v55[v56] );
      lpMem[1] = (LPVOID)v56;
      JsonBuilder::AddValue((int)v7, (int)dwBytes, 0, a3, (__int64)lpMem, 246, 8, Src);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)dwBytes;
    }
    v57 = *(_OWORD *)(a3 + 16);
    *(_BYTE *)(a3 + 34) = 1;
    result = a2;
    *a2 = v57;
  }
  return result;
}
