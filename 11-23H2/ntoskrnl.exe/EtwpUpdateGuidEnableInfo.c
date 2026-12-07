/*
 * XREFs of EtwpUpdateGuidEnableInfo
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwpGetEnableInfoIndex
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidFilterData
 */

__int64 __fastcall EtwpUpdateGuidEnableInfo(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  int v5; // eax
  char v9; // dl
  __int64 v10; // rcx
  __int64 v11; // r10
  unsigned int v12; // edx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r11
  char *v16; // r8
  int v17; // r15d
  unsigned __int8 v18; // si
  __int64 v19; // r14
  unsigned __int8 v21; // al
  unsigned int v22; // r15d
  char *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r11
  __int64 v26; // r9
  int v27; // r14d
  unsigned __int8 v28; // r8
  __int64 v29; // rsi
  unsigned __int8 v30; // al
  __int128 v31; // [rsp+20h] [rbp-20h]
  __int128 v32; // [rsp+20h] [rbp-20h]
  __int128 v33; // [rsp+30h] [rbp-10h]
  __int128 v34; // [rsp+30h] [rbp-10h]
  unsigned int v35; // [rsp+78h] [rbp+38h] BYREF

  v35 = 0;
  v5 = *(_DWORD *)(a2 + 72);
  if ( v5 == 1 )
  {
    v9 = *(_BYTE *)(BugCheckParameter2 + 91) ^ (*(_BYTE *)(BugCheckParameter2 + 91) ^ *(_BYTE *)(a2 + 112)) & 1;
    *(_BYTE *)(BugCheckParameter2 + 91) = v9;
    *(_BYTE *)(BugCheckParameter2 + 91) = v9 & 1 | (2 * *(_BYTE *)(a2 + 107));
    *(_WORD *)(BugCheckParameter2 + 88) = *(_WORD *)(a2 + 104);
    *(_BYTE *)(BugCheckParameter2 + 90) = *(_BYTE *)(a2 + 106);
    *(_QWORD *)(BugCheckParameter2 + 80) = a3;
  }
  else if ( !v5 && *(_WORD *)(BugCheckParameter2 + 88) == *(_WORD *)(a2 + 104) )
  {
    *(_BYTE *)(BugCheckParameter2 + 91) &= ~1u;
  }
  if ( EtwpGetEnableInfoIndex(BugCheckParameter2, *(unsigned __int16 *)(a2 + 78), &v35) )
  {
    v22 = v35;
    v23 = (char *)(v10 + 132);
    v24 = 32 * (v35 + 4LL);
    v25 = -1LL;
    *(_OWORD *)(v24 + v10) = *(_OWORD *)(a2 + 72);
    v26 = 8LL;
    v32 = 0LL;
    v27 = 0;
    v28 = 0;
    v29 = 0LL;
    *(_OWORD *)(v24 + v10 + 16) = *(_OWORD *)(a2 + 88);
    *((_QWORD *)&v34 + 1) = -1LL;
    do
    {
      if ( *((_DWORD *)v23 - 1) )
      {
        v30 = v28;
        LODWORD(v32) = v11;
        if ( v28 <= (unsigned __int8)*v23 )
        {
          v30 = *v23;
        }
        v25 &= *(_QWORD *)(v23 + 20);
        v29 |= *(_QWORD *)(v23 + 12);
        v28 = v30;
        v27 |= *((_DWORD *)v23 + 1);
        *((_QWORD *)&v34 + 1) = v25;
      }
      v23 += 32;
      v26 -= v11;
    }
    while ( v26 );
    BYTE4(v32) = v28;
    DWORD2(v32) = v27;
    *(_QWORD *)&v34 = v29;
    *a5 = (_BYTE)v11 << v22;
    *(_OWORD *)(BugCheckParameter2 + 96) = v32;
    *(_OWORD *)(BugCheckParameter2 + 112) = v34;
    EtwpUpdateGuidFilterData(BugCheckParameter2, v22, *(_DWORD *)(a2 + 72) == 0, a4);
    if ( !*(_DWORD *)(a2 + 72) )
    {
      EtwpUnreferenceGuidEntry((_QWORD *)BugCheckParameter2);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a2 + 72) )
  {
    v12 = 0;
    v13 = 8LL;
    while ( 1 )
    {
      v14 = 32 * (v12 + 4LL);
      if ( !*(_DWORD *)(v14 + v10) )
      {
        break;
      }
      v12 += v11;
      if ( v12 >= 8 )
      {
        return 3221225626LL;
      }
    }
    v15 = -1LL;
    v16 = (char *)(v10 + 132);
    *(_OWORD *)(v14 + v10) = *(_OWORD *)(a2 + 72);
    v31 = 0LL;
    v17 = 0;
    v18 = 0;
    v19 = 0LL;
    *(_OWORD *)(v14 + v10 + 16) = *(_OWORD *)(a2 + 88);
    *((_QWORD *)&v33 + 1) = -1LL;
    do
    {
      if ( *((_DWORD *)v16 - 1) )
      {
        v21 = v18;
        LODWORD(v31) = v11;
        if ( v18 <= (unsigned __int8)*v16 )
        {
          v21 = *v16;
        }
        v15 &= *(_QWORD *)(v16 + 20);
        v19 |= *(_QWORD *)(v16 + 12);
        v18 = v21;
        v17 |= *((_DWORD *)v16 + 1);
        *((_QWORD *)&v33 + 1) = v15;
      }
      v16 += 32;
      v13 -= v11;
    }
    while ( v13 );
    BYTE4(v31) = v18;
    DWORD2(v31) = v17;
    *(_QWORD *)&v33 = v19;
    *a5 = (_BYTE)v11 << v12;
    *(_OWORD *)(BugCheckParameter2 + 96) = v31;
    *(_OWORD *)(BugCheckParameter2 + 112) = v33;
    EtwpUpdateGuidFilterData(BugCheckParameter2, v12, *(_DWORD *)(a2 + 72) == 0, a4);
    EtwpReferenceGuidEntry(BugCheckParameter2);
    return 0LL;
  }
  return 3221226021LL;
}
