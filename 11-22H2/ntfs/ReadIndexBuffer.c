/*
 * XREFs of ReadIndexBuffer @ 0x1C00FC830
 * Callers:
 *     FindNextIndexEntry2 @ 0x1C00C9154 (FindNextIndexEntry2.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsPrefetchIndex @ 0x1C000D730 (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0210CE4 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0211158 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C0211338 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, PVOID a3, int a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // r13
  __int64 v7; // r11
  char v9; // r10
  LARGE_INTEGER v11; // r8
  char v12; // cl
  __int64 v13; // r14
  LARGE_INTEGER v14; // rbx
  char v15; // r12
  _DWORD *v16; // rsi
  int v17; // r14d
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // edi
  unsigned int v21; // r11d
  __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned __int16 *v24; // r8
  unsigned __int16 *v25; // rbx
  __int64 v26; // rdx
  unsigned __int16 *v27; // rax
  unsigned int v28; // r9d
  unsigned __int16 v29; // dx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  PVOID *v32; // rdx
  _BYTE *v33; // r8
  PVOID *v34; // rax
  __int64 *v35; // rsi
  char *v36; // rdi
  _QWORD *v37; // rcx
  char *i; // rbx
  __int64 v39; // r9
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // rax
  void *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rax
  int v51; // r8d
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // edx
  int Bcb; // [rsp+20h] [rbp-58h]
  int Buffer; // [rsp+28h] [rbp-50h]
  __int64 v57; // [rsp+50h] [rbp-28h] BYREF
  char *v58; // [rsp+58h] [rbp-20h]
  __int64 v59; // [rsp+60h] [rbp-18h] BYREF
  char *v60; // [rsp+68h] [rbp-10h]
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp+40h] BYREF
  int v63; // [rsp+C8h] [rbp+50h]

  v63 = a4;
  v6 = a6;
  v7 = a1;
  v9 = a4;
  v11.QuadPart = 0LL;
  FileOffset.QuadPart = 0LL;
  if ( !*(_QWORD *)(a2 + 272) )
  {
    v45 = *(_QWORD *)(a2 + 176);
    if ( *(_DWORD *)(v45 + 8) <= 0xBu || (*(_DWORD *)(v45 + 4) & 0x20100) != 0 )
      v46 = 0LL;
    else
      v46 = &unk_1C0074220;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v46, 0LL);
    v11 = FileOffset;
    v9 = v63;
    v7 = a1;
  }
  LODWORD(a6) = v9 & 1;
  if ( (v9 & 1) != 0 )
  {
    a3 = v6[4];
    v6[3] = (PVOID)(unsigned int)(*((_DWORD *)v6 + 6) - *((_DWORD *)v6 + 2));
  }
  v6[4] = a3;
  v12 = *(_BYTE *)(a2 + 725);
  v13 = *(unsigned int *)(a2 + 720);
  v14.QuadPart = (_QWORD)a3 << v12;
  if ( HIDWORD(a3) || v14.QuadPart + v13 > *(_QWORD *)(a2 + 24) )
  {
    v15 = 1;
    goto LABEL_129;
  }
  v15 = 0;
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
  {
    NtfsPrefetchIndex(a2, (_QWORD)a3 << v12);
    LODWORD(v7) = a1;
  }
  FileOffset = v14;
  if ( v14.QuadPart < 0 || v14.QuadPart + v13 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 329047, a4, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50557u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329047LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v13, 1u, v6, v6 + 1) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329074LL);
  v11.QuadPart = (LONGLONG)v6[1];
  v9 = v63;
  FileOffset = v11;
  v16 = (_DWORD *)(v11.QuadPart + 24);
  v6[2] = (PVOID)(v11.QuadPart + 24);
  if ( *(PVOID *)(v11.QuadPart + 16) != a3 )
  {
LABEL_129:
    if ( (v9 & 4) != 0 )
    {
      v54 = (_DWORD)v6 - 64;
      if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) != 0 )
      {
        if ( !v15 && *(_DWORD *)v11.QuadPart == BaadSignature )
        {
          NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)(v6 - 8), 0LL, (__int64)*(v6 - 5));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411A3u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315235LL);
        }
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)(v6 - 8), 0LL, (__int64)*(v6 - 5));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411AFu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315247LL);
      }
      if ( !v15 && *(_DWORD *)v11.QuadPart == BaadSignature )
      {
        NtfsAttachCorruption_IndexSubtree(a1, v54, 1315260, 0, a2, (__int64)*(v6 - 5));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x24B001411BCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411BCu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315260LL);
      }
      NtfsAttachCorruption_IndexSubtree(a1, v54, 1315269, 0, a2, (__int64)*(v6 - 5));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15F001411C5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411C5u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315269LL);
    }
    NtfsAttachCorruptionSimple(a1, 2, 2, 1315280, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x160001411D0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1411D0u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1315280LL);
  }
  v17 = v9 & 2;
  if ( (v9 & 2) == 0 || *(PVOID *)(v11.QuadPart + 8) == v6[5] )
  {
    v18 = *(_DWORD *)(a2 + 720);
    if ( *(_DWORD *)v11.QuadPart == IndexSignature
      && *(_WORD *)(v11.QuadPart + 4) <= 0x1EEu
      && (*(unsigned __int16 *)(v11.QuadPart + 6) << 9) - 512 == v18 )
    {
      v19 = (unsigned int)*v16;
      v20 = *(_BYTE *)(v11.QuadPart + 36) & 1;
      v21 = 8 * v20 + 16;
      if ( v19 == ((v19 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (unsigned int)v19 >= 0x10
        && (v22 = *(unsigned int *)(v11.QuadPart + 28), (unsigned int)v19 <= (unsigned int)v22)
        && (int)v22 - (int)v19 >= v21
        && (v23 = *(_DWORD *)(v11.QuadPart + 32), (unsigned int)v22 <= v23)
        && v23 <= v18 - 24 )
      {
        v24 = (unsigned __int16 *)((char *)v16 + v19);
        v25 = (unsigned __int16 *)((char *)v16 + v22);
        v26 = *(unsigned __int16 *)((char *)v16 + v19 + 8);
        v27 = (unsigned __int16 *)((char *)v16 + v19 + v26);
        if ( v26 == ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          do
          {
            v28 = v24[4];
            if ( v28 < v21 )
              break;
            if ( v27 < v24 )
              break;
            if ( v27 > v25 )
              break;
            v29 = v24[6];
            if ( (v29 & 2) == 0 )
            {
              if ( (int)v25 - (int)v27 < v21 )
                break;
              v30 = v24[5];
              if ( v30 > v28 - v21 || !(_WORD)v30 )
                break;
            }
            if ( (v29 & 1) != (_BYTE)v20 )
              break;
            if ( (v29 & 2) != 0 )
            {
              v11 = FileOffset;
              v9 = v63;
              goto LABEL_35;
            }
            v31 = v27[4];
            v24 = v27;
            v27 = (unsigned __int16 *)((char *)v27 + v31);
          }
          while ( v31 == ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
          v9 = v63;
        }
        v51 = (_DWORD)v24 - (_DWORD)v16;
      }
      else
      {
        v51 = 0;
      }
      v52 = (unsigned int)(v51 + 24);
      if ( (unsigned int)v52 >= 0x2C && (unsigned int)v52 > *v16 + 24 )
      {
        v53 = (__int64)(v6 - 8);
        if ( (v9 & 4) == 0 )
          v53 = 0LL;
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)v6, v53, FileOffset.QuadPart + v52);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411DDu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315293LL);
      }
      v11 = FileOffset;
    }
    goto LABEL_129;
  }
LABEL_35:
  if ( v17 && *(PVOID *)(v11.QuadPart + 8) != v6[5] )
    goto LABEL_51;
  v59 = 0LL;
  v63 = v9 & 4;
  LODWORD(v60) = 0;
  v57 = 0LL;
  LODWORD(v58) = 0;
  if ( (v9 & 4) != 0 && (v32 = v6 - 8, *(v6 - 8)) )
  {
    v33 = *(v6 - 5);
    if ( v33 == (char *)*(v6 - 6) + *(unsigned int *)*(v6 - 6) )
    {
      v34 = (PVOID *)*(v6 - 2);
      if ( !v34 || !*v34 )
        v34 = 0LL;
    }
    else
    {
      v34 = v6 - 8;
    }
    v6[6] = v34;
    if ( (v33[12] & 2) == 0 )
      goto LABEL_41;
    v32 = (PVOID *)*(v6 - 1);
    if ( v32 )
    {
      if ( *v32 )
        goto LABEL_41;
    }
  }
  else
  {
    v6[6] = 0LL;
  }
  v32 = 0LL;
LABEL_41:
  v6[7] = v32;
  v35 = (__int64 *)(v6 + 7);
  v36 = (char *)v6[2] + *(unsigned int *)v6[2];
  if ( (v36[12] & 2) == 0 )
  {
    v37 = v6[6];
    if ( v37 )
    {
      v41 = v37[2] + *(unsigned int *)v37[2];
      if ( (*(_BYTE *)(v41 + 12) & 2) != 0 )
      {
LABEL_92:
        v41 = 0LL;
      }
      else
      {
        v42 = v37[3];
        while ( 1 )
        {
          v43 = v41 + *(unsigned __int16 *)(v41 + 8);
          if ( v43 == v42 )
            break;
          v41 += *(unsigned __int16 *)(v41 + 8);
          if ( (*(_BYTE *)(v43 + 12) & 2) != 0 )
            goto LABEL_92;
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v60 = v36 + 16;
        v47 = *(_QWORD *)(a2 + 672);
        LODWORD(v59) = *((unsigned __int16 *)v36 + 5);
        v58 = (char *)(v41 + 16);
        LODWORD(v57) = *(unsigned __int16 *)(v41 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v59, &v57, v47) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14125Bu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315419LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
               v36 + 16) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141278u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315448LL);
        }
      }
    }
    for ( i = &v36[*((unsigned __int16 *)v36 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v60 = i + 16;
        v44 = *(_QWORD *)(a2 + 672);
        LODWORD(v59) = *((unsigned __int16 *)i + 5);
        v58 = v36 + 16;
        LODWORD(v57) = *((unsigned __int16 *)v36 + 5);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v59, &v57, v44) == -1 )
        {
          v49 = a5;
          if ( !v63 )
            v49 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v49, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412E2u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315554LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
               i + 16,
               v36) == -1 )
        {
          v50 = a5;
          if ( !v63 )
            v50 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v50, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412FFu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315583LL);
        }
      }
      v36 = i;
    }
    if ( *v35 )
    {
      v39 = *(_QWORD *)(*v35 + 24);
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v60 = v36 + 16;
        v48 = *(_QWORD *)(a2 + 672);
        LODWORD(v59) = *((unsigned __int16 *)v36 + 5);
        v58 = (char *)(v39 + 16);
        LODWORD(v57) = *(unsigned __int16 *)(v39 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v59, &v57, v48) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, *v35);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412A4u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315492LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 672)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
                  v36 + 16,
                  v39) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, (__int64)v6, *v35);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412C1u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315521LL);
      }
    }
  }
  v11 = FileOffset;
LABEL_51:
  if ( !(_DWORD)a6 )
  {
    v6[3] = (char *)v6[2] + *(unsigned int *)v6[2];
    v6[5] = *(PVOID *)(v11.QuadPart + 8);
    return 1;
  }
  if ( *(PVOID *)(v11.QuadPart + 8) == v6[5] )
  {
    v6[3] = (char *)v6[3] + (_QWORD)v6[1];
    return 1;
  }
  if ( *v6 )
  {
    CcUnpinData(*v6);
    *v6 = 0LL;
  }
  return 0;
}
