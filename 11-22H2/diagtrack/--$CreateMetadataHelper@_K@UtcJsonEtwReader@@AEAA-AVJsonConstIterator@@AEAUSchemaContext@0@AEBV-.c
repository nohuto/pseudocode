/*
 * XREFs of ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x18008A540
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800878DC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CFE1C (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1802ABC0C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18008B320 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        char *Src)
{
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // rsi
  unsigned __int64 *v9; // rbx
  unsigned __int64 v11; // rbp
  __int64 v12; // r14
  char v13; // al
  bool v14; // zf
  __int64 v15; // r13
  wchar_t *v16; // r13
  __int64 v17; // r8
  unsigned int v18; // esi
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  DWORD v21; // r12d
  HANDLE v22; // rax
  LPVOID v23; // rax
  const wchar_t *v24; // r10
  __int64 v25; // rcx
  unsigned int v26; // eax
  int *v27; // rdx
  __int128 v28; // xmm0
  int v29; // eax
  int *v30; // rcx
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  char *v33; // r12
  __int64 v34; // r14
  size_t v35; // rdx
  __int64 v36; // r15
  unsigned int v37; // esi
  unsigned int v38; // ecx
  SIZE_T v39; // r13
  HANDLE v40; // rax
  LPVOID v41; // rax
  __int64 v42; // r13
  __int64 v43; // rsi
  int v44; // ebp
  char *v45; // rbp
  char *v46; // r9
  char *v47; // r8
  _DWORD *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  _DWORD *v51; // r8
  _DWORD *v52; // rcx
  __int128 v53; // xmm0
  _OWORD *result; // rax
  unsigned int v55; // eax
  _DWORD *v56; // r12
  unsigned int v57; // r15d
  DWORD v58; // r14d
  HANDLE v59; // rax
  LPVOID v60; // rax
  _DWORD *v61; // rax
  _DWORD *v62; // rcx
  unsigned int NewCapacity; // eax
  _DWORD *v64; // r12
  SIZE_T v65; // rsi
  unsigned int v66; // r15d
  HANDLE ProcessHeap; // rax
  LPVOID v68; // rax
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rcx
  const wchar_t *v71; // rcx
  __int64 v72; // rax
  __int128 v73; // xmm0
  __int64 v74[2]; // [rsp+40h] [rbp-68h] BYREF
  int v75[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v76; // [rsp+68h] [rbp-40h]
  __int64 v77; // [rsp+70h] [rbp-38h]
  __int64 v78; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int dwFlagsa; // [rsp+B0h] [rbp+8h]
  _OWORD *v82; // [rsp+B8h] [rbp+10h]
  int v83; // [rsp+C0h] [rbp+18h]

  v82 = (_OWORD *)a2;
  v8 = a4;
  v9 = *(unsigned __int64 **)(a1 + 40);
  v11 = a2;
  v12 = a1;
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    goto LABEL_45;
  }
  v13 = *(_BYTE *)(a3 + 32);
  if ( v13 )
    goto LABEL_64;
  if ( !*(_QWORD *)(a4 + 8) )
LABEL_45:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
      (const char *)a4);
  v14 = *(_DWORD *)(a3 + 24) == 0;
  v78 = v5;
  v77 = v6;
  v15 = 15LL;
  v83 = 15;
  v76 = v7;
  if ( v14 )
  {
    if ( *(unsigned __int64 **)a3 != v9 )
      __int2c();
    if ( !*((_DWORD *)v9 + 2) )
    {
      if ( *((_DWORD *)v9 + 3) < 5u )
      {
        NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u, a2);
        v64 = (_DWORD *)*v9;
        v65 = 4LL * NewCapacity;
        v66 = NewCapacity;
        v11 = *((_BYTE *)v9 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v64 )
          v68 = HeapReAlloc(ProcessHeap, v11, v64, v65);
        else
          v68 = HeapAlloc(ProcessHeap, v11, v65);
        if ( !v68 )
          goto LABEL_63;
        *v9 = (unsigned __int64)v68;
        *((_DWORD *)v9 + 3) = v66;
      }
      *((_DWORD *)v9 + 2) = 5;
      v69 = *v9;
      *(_DWORD *)(v69 + 4) &= 0xFF000000;
      *(_BYTE *)(v69 + 7) = -1;
      *(_DWORD *)v69 = 0;
      *(_DWORD *)(v69 + 8) = 3;
      v70 = *v9;
      LODWORD(v69) = *(_DWORD *)*v9;
      *(_DWORD *)(v70 + 16) &= 0xFF000000;
      *(_BYTE *)(v70 + 19) = -3;
      *(_DWORD *)(v70 + 12) = v69;
      *(_DWORD *)v70 = 3;
    }
    v16 = (wchar_t *)*v9;
    if ( *(_BYTE *)(*v9 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
      __int2c();
    v11 = *((unsigned int *)v9 + 2);
    v17 = (unsigned int)(v11 + 4);
    v18 = v11 + 6;
    if ( (int)v11 + 6 < (unsigned int)v11 )
      goto LABEL_58;
    if ( *((_DWORD *)v9 + 3) < v18 )
    {
      if ( v18 <= 0xF )
      {
        v20 = 15;
      }
      else
      {
        _BitScanReverse(&v19, v18);
        v20 = (2 << v19) - 1;
        if ( !(2 << v19) )
        {
          if ( (_DWORD)v11 == -7 )
            goto LABEL_72;
          v20 = -2;
        }
      }
      v21 = *((_BYTE *)v9 + 16) != 0 ? 8 : 0;
      v22 = GetProcessHeap();
      if ( v16 )
        v23 = HeapReAlloc(v22, v21, v16, 4LL * v20);
      else
        v23 = HeapAlloc(v22, v21, 4LL * v20);
      if ( !v23 )
        goto LABEL_63;
      *((_DWORD *)v9 + 3) = v20;
      v17 = (unsigned int)(v11 + 4);
      v12 = a1;
      *v9 = (unsigned __int64)v23;
    }
    *((_DWORD *)v9 + 2) = v18;
    v24 = L"f";
    v25 = 4 * v11 + *v9;
    v26 = *(_DWORD *)(v25 + 4) & 0xFF000001;
    *(_DWORD *)v25 = 0;
    *(_DWORD *)(v25 + 4) = v26 | 1;
    *(_BYTE *)(v25 + 7) = -1;
    if ( v16 != (wchar_t *)*v9 && v16 < L"f" && L"f" < &v16[2 * v11] )
      v24 = (wchar_t *)((char *)L"f" + *v9 - (_QWORD)v16);
    v8 = a4;
    *(_WORD *)(v25 + 12) = *v24;
    *(_DWORD *)(v25 + 8) = v17;
    v27 = (int *)*v9;
    v74[0] = (__int64)v9;
    LODWORD(v74[1]) = v11;
    v28 = *(_OWORD *)v74;
    v29 = *v27;
    v30 = &v27[v17];
    v30[1] &= 0xFF000000;
    *((_BYTE *)v30 + 7) = -3;
    *v30 = v29;
    *v27 = v17;
    v31 = *(unsigned int *)(a3 + 8);
    v15 = 15LL;
    a2 = *(unsigned int *)(*v9 + 4 * v31 + 8);
    *(_DWORD *)(*v9 + 4 * v31 + 8) = v11;
    v32 = (_DWORD *)(*v9 + 4 * a2);
    *(_DWORD *)(*v9 + 4 * v11) = *v32;
    *v32 = v11;
    *(_OWORD *)(a3 + 16) = v28;
  }
  v9 = *(unsigned __int64 **)(v12 + 40);
  if ( *(unsigned __int64 **)(a3 + 16) != v9 )
    __int2c();
  if ( *((_DWORD *)v9 + 2) )
  {
LABEL_26:
    v33 = (char *)*v9;
    if ( *(_BYTE *)(*v9 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
      __int2c();
    v11 = *(_QWORD *)(v8 + 8);
    if ( v11 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v34 = *((unsigned int *)v9 + 2);
    v35 = 2LL * (unsigned int)v11;
    v74[0] = v35;
    v36 = (unsigned int)v34 + (unsigned int)((v35 + 15) >> 2);
    v37 = v36 + 2;
    if ( (int)v36 + 2 > (unsigned int)v34 )
    {
      if ( *((_DWORD *)v9 + 3) >= v37 )
        goto LABEL_39;
      if ( v37 <= 0xF )
        goto LABEL_35;
      _BitScanReverse(&v38, v37);
      v15 = (unsigned int)((2 << v38) - 1);
      v83 = (2 << v38) - 1;
      if ( 2 << v38 )
        goto LABEL_35;
      if ( (_DWORD)v36 != -3 )
      {
        v15 = 4294967294LL;
        v83 = -2;
LABEL_35:
        v39 = 4 * v15;
        dwFlagsa = *((_BYTE *)v9 + 16) != 0 ? 8 : 0;
        v40 = GetProcessHeap();
        if ( v33 )
          v41 = HeapReAlloc(v40, dwFlagsa, v33, v39);
        else
          v41 = HeapAlloc(v40, dwFlagsa, v39);
        if ( v41 )
        {
          v35 = v74[0];
          *v9 = (unsigned __int64)v41;
          *((_DWORD *)v9 + 3) = v83;
LABEL_39:
          v42 = 4 * v34;
          *((_DWORD *)v9 + 2) = v37;
          v43 = 4 * v34 + *v9;
          v44 = (*(_DWORD *)(v43 + 4) ^ v11) & 0xFFFFFF;
          *(_DWORD *)v43 = 0;
          *(_DWORD *)(v43 + 4) ^= v44;
          *(_BYTE *)(v43 + 7) = -10;
          v45 = (char *)*v9;
          v46 = *(char **)a4;
          if ( v33 != (char *)*v9 && v33 < v46 && v46 < &v33[v42] )
            v46 += v45 - v33;
          memcpy_0((void *)(v43 + 12), v46, v35);
          v47 = Src;
          *(_DWORD *)(v43 + 8) = 8;
          if ( Src )
          {
            if ( v33 != v45 && v33 < Src && Src < &v33[v42] )
              v47 = &Src[v45 - v33];
            *(_QWORD *)(*v9 + 4 * v36) = *(_QWORD *)v47;
          }
          v48 = (_DWORD *)*v9;
          v49 = *(unsigned int *)(a3 + 24);
          v74[0] = (__int64)v9;
          v50 = (unsigned int)v48[v49 + 2];
          v48[v49 + 2] = v34;
          v51 = (_DWORD *)*v9;
          LODWORD(v48) = *(_DWORD *)(*v9 + 4 * v50);
          v52 = (_DWORD *)(*v9 + 4 * v50);
          LODWORD(v74[1]) = v34;
          v53 = *(_OWORD *)v74;
          v51[v34] = (_DWORD)v48;
          result = v82;
          *v52 = v34;
          *v82 = v53;
          return result;
        }
        goto LABEL_63;
      }
LABEL_72:
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    }
LABEL_58:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  if ( *((_DWORD *)v9 + 3) >= 5u )
  {
LABEL_51:
    *((_DWORD *)v9 + 2) = 5;
    v61 = (_DWORD *)*v9;
    v61[1] &= 0xFF000000;
    *((_BYTE *)v61 + 7) = -1;
    *v61 = 0;
    v61[2] = 3;
    v62 = (_DWORD *)*v9;
    LODWORD(v61) = *(_DWORD *)*v9;
    v62[4] &= 0xFF000000;
    *((_BYTE *)v62 + 19) = -3;
    v62[3] = (_DWORD)v61;
    *v62 = 3;
    goto LABEL_26;
  }
  v55 = JsonInternal::PodVectorBase::GetNewCapacity(5u, a2);
  v56 = (_DWORD *)*v9;
  v11 = 4LL * v55;
  v57 = v55;
  v58 = *((_BYTE *)v9 + 16) != 0 ? 8 : 0;
  v59 = GetProcessHeap();
  if ( v56 )
    v60 = HeapReAlloc(v59, v58, v56, v11);
  else
    v60 = HeapAlloc(v59, v58, v11);
  if ( v60 )
  {
    *v9 = (unsigned __int64)v60;
    *((_DWORD *)v9 + 3) = v57;
    goto LABEL_51;
  }
LABEL_63:
  std::_Xbad_alloc();
  __debugbreak();
LABEL_64:
  if ( *(_BYTE *)(a3 + 34) )
  {
    v74[0] = (__int64)v9;
    result = (_OWORD *)v11;
    LODWORD(v74[1]) = 0;
    *(_OWORD *)a2 = *(_OWORD *)v74;
  }
  else
  {
    if ( !*(_DWORD *)(a3 + 24) )
    {
      v14 = v13 == 1;
      v71 = L"a";
      v72 = -1LL;
      if ( !v14 )
        v71 = L"m";
      v74[0] = (__int64)v71;
      do
        ++v72;
      while ( v71[v72] );
      v74[1] = v72;
      JsonBuilder::AddValue(v9, v75, 0, a3, (char *)v74, 0xF6u, 8u, Src);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)v75;
    }
    v73 = *(_OWORD *)(a3 + 16);
    *(_BYTE *)(a3 + 34) = 1;
    result = (_OWORD *)v11;
    *(_OWORD *)v11 = v73;
  }
  return result;
}
