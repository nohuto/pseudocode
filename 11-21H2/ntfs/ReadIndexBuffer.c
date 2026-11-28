/*
 * XREFs of ReadIndexBuffer @ 0x1C00EF440
 * Callers:
 *     FindNextIndexEntry2 @ 0x1C00C5740 (FindNextIndexEntry2.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0011C1C (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C020753C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C0207B88 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, PVOID a3, int a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // r12
  __int64 v7; // r10
  char v9; // bl
  LARGE_INTEGER v11; // r8
  char v12; // cl
  __int64 v13; // r14
  LARGE_INTEGER v14; // rbx
  char v15; // r13
  _DWORD *v16; // rsi
  char v17; // dl
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // edi
  unsigned int v21; // r11d
  __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned __int16 *v24; // r8
  __int64 v25; // rcx
  unsigned __int16 *v26; // rbx
  unsigned __int16 *v27; // rdx
  unsigned int v28; // r9d
  unsigned __int16 v29; // cx
  unsigned int v30; // eax
  __int64 v31; // rcx
  int v32; // esi
  PVOID *v33; // rdx
  _BYTE *v34; // r8
  PVOID *v35; // rax
  char *v36; // rdi
  _QWORD *v37; // rcx
  char *i; // rbx
  _QWORD *v39; // rax
  __int64 v40; // r9
  __int64 v42; // r9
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
      v46 = &unk_1C0071330;
    LOBYTE(v11.LowPart) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, v11.LowPart, 0, (__int64)v46, 0LL);
    v11 = FileOffset;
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
    goto LABEL_128;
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
  FileOffset = v11;
  v16 = (_DWORD *)(v11.QuadPart + 24);
  v6[2] = (PVOID)(v11.QuadPart + 24);
  if ( *(PVOID *)(v11.QuadPart + 16) != a3 )
    goto LABEL_128;
  v17 = v63;
  if ( (v63 & 2) != 0 && *(PVOID *)(v11.QuadPart + 8) != v6[5] )
    goto LABEL_71;
  v18 = *(_DWORD *)(a2 + 720);
  if ( *(_DWORD *)v11.QuadPart != IndexSignature
    || *(_WORD *)(v11.QuadPart + 4) > 0x1EEu
    || (*(unsigned __int16 *)(v11.QuadPart + 6) << 9) - 512 != v18 )
  {
LABEL_128:
    if ( (v63 & 4) != 0 )
    {
      v54 = (_DWORD)v6 - 64;
      if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) != 0 )
      {
        if ( !v15 && *(_DWORD *)v11.QuadPart == BaadSignature )
        {
          NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)(v6 - 8), 0LL, (__int64)*(v6 - 5));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141191u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315217LL);
        }
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)(v6 - 8), 0LL, (__int64)*(v6 - 5));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14119Du);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315229LL);
      }
      if ( !v15 && *(_DWORD *)v11.QuadPart == BaadSignature )
      {
        NtfsAttachCorruption_IndexSubtree(a1, v54, 1315242, 0, a2, (__int64)*(v6 - 5));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x24B001411AALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411AAu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315242LL);
      }
      NtfsAttachCorruption_IndexSubtree(a1, v54, 1315251, 0, a2, (__int64)*(v6 - 5));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15F001411B3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411B3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315251LL);
    }
    NtfsAttachCorruptionSimple(a1, 2, 2, 1315262, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x160001411BELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1411BEu);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1315262LL);
  }
  v19 = (unsigned int)*v16;
  v20 = *(_BYTE *)(v11.QuadPart + 36) & 1;
  v21 = 8 * v20 + 16;
  if ( v19 != ((v19 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v19 < 0x10 )
    goto LABEL_116;
  v22 = *(unsigned int *)(v11.QuadPart + 28);
  if ( (unsigned int)v19 > (unsigned int)v22
    || (int)v22 - (int)v19 < v21
    || (v23 = *(_DWORD *)(v11.QuadPart + 32), (unsigned int)v22 > v23)
    || v23 > v18 - 24 )
  {
    v17 = v63;
LABEL_116:
    v51 = 0;
LABEL_117:
    v52 = (unsigned int)(v51 + 24);
    if ( (unsigned int)v52 >= 0x2C && (unsigned int)v52 > *v16 + 24 )
    {
      v53 = (__int64)(v6 - 8);
      if ( (v17 & 4) == 0 )
        v53 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)v6, v53, FileOffset.QuadPart + v52);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411CBu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315275LL);
    }
    v11 = FileOffset;
    goto LABEL_128;
  }
  v24 = (unsigned __int16 *)((char *)v16 + v19);
  v25 = *(unsigned __int16 *)((char *)v16 + v19 + 8);
  v26 = (unsigned __int16 *)((char *)v16 + v22);
  v27 = (unsigned __int16 *)((char *)v24 + v25);
  if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_114:
    v17 = v63;
    v51 = (_DWORD)v24 - (_DWORD)v16;
    goto LABEL_117;
  }
  while ( 1 )
  {
    v28 = v24[4];
    if ( v28 < v21 )
      goto LABEL_114;
    if ( v27 < v24 )
      goto LABEL_114;
    if ( v27 > v26 )
      goto LABEL_114;
    v29 = v24[6];
    if ( (v29 & 2) == 0 )
    {
      if ( (int)v26 - (int)v27 < v21 )
        goto LABEL_114;
      v30 = v24[5];
      if ( v30 > v28 - v21 || !(_WORD)v30 )
        goto LABEL_114;
    }
    if ( (v29 & 1) != (_BYTE)v20 )
      goto LABEL_114;
    if ( (v29 & 2) != 0 )
      break;
    v31 = v27[4];
    v24 = v27;
    v27 = (unsigned __int16 *)((char *)v27 + v31);
    if ( v31 != ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_114;
  }
  if ( (v63 & 2) == 0 )
    goto LABEL_35;
  v11 = FileOffset;
LABEL_71:
  if ( *(PVOID *)(v11.QuadPart + 8) != v6[5] )
    goto LABEL_50;
LABEL_35:
  v59 = 0LL;
  LODWORD(v60) = 0;
  v57 = 0LL;
  LODWORD(v58) = 0;
  v32 = v63 & 4;
  if ( (v63 & 4) != 0 && (v33 = v6 - 8, *(v6 - 8)) )
  {
    v34 = *(v6 - 5);
    if ( v34 == (char *)*(v6 - 6) + *(unsigned int *)*(v6 - 6) )
    {
      v35 = (PVOID *)*(v6 - 2);
      if ( !v35 || !*v35 )
        v35 = 0LL;
    }
    else
    {
      v35 = v6 - 8;
    }
    v6[6] = v35;
    if ( (v34[12] & 2) == 0 )
      goto LABEL_40;
    v33 = (PVOID *)*(v6 - 1);
    if ( v33 )
    {
      if ( *v33 )
        goto LABEL_40;
    }
  }
  else
  {
    v6[6] = 0LL;
  }
  v33 = 0LL;
LABEL_40:
  v6[7] = v33;
  v36 = (char *)v6[2] + *(unsigned int *)v6[2];
  if ( (v36[12] & 2) == 0 )
  {
    v37 = v6[6];
    if ( v37 )
    {
      v42 = v37[2] + *(unsigned int *)v37[2];
      if ( (*(_BYTE *)(v42 + 12) & 2) != 0 )
      {
LABEL_91:
        v42 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v43 = v42 + *(unsigned __int16 *)(v42 + 8);
          if ( v43 == v37[3] )
            break;
          v42 += *(unsigned __int16 *)(v42 + 8);
          if ( (*(_BYTE *)(v43 + 12) & 2) != 0 )
            goto LABEL_91;
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v60 = v36 + 16;
        v48 = *(_QWORD *)(a2 + 672);
        LODWORD(v59) = *((unsigned __int16 *)v36 + 5);
        v58 = (char *)(v42 + 16);
        LODWORD(v57) = *(unsigned __int16 *)(v42 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v59, &v57, v48) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141249u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315401LL);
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
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141266u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315430LL);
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
          if ( !v32 )
            v49 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v49, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412D0u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315536LL);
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
          if ( !v32 )
            v50 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v50, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412EDu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315565LL);
        }
      }
      v36 = i;
    }
    v39 = v6[7];
    if ( v39 )
    {
      v40 = v39[3];
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v60 = v36 + 16;
        v47 = *(_QWORD *)(a2 + 672);
        LODWORD(v59) = *((unsigned __int16 *)v36 + 5);
        v58 = (char *)(v40 + 16);
        LODWORD(v57) = *(unsigned __int16 *)(v40 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v59, &v57, v47) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[7]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141292u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315474LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 672)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
                  v36 + 16,
                  v40) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, (__int64)v6, (__int64)v6[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412AFu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315503LL);
      }
    }
  }
  v11 = FileOffset;
LABEL_50:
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
