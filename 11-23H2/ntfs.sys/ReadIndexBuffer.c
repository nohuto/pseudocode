/*
 * XREFs of ReadIndexBuffer
 * Callers:
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfo_IndexSort
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsPrefetchIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall ReadIndexBuffer(_LIST_ENTRY *a1, __int64 a2, PVOID a3, __int64 a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // r13
  _LIST_ENTRY *v7; // r11
  char v9; // r10
  LARGE_INTEGER v11; // r8
  char v12; // cl
  __int64 v13; // r14
  LARGE_INTEGER v14; // rbx
  char v15; // r12
  __int64 v16; // rdx
  _DWORD *v17; // rsi
  int v18; // r14d
  int v19; // r9d
  __int64 v20; // rcx
  int v21; // edi
  unsigned int v22; // r11d
  unsigned int v23; // r8d
  unsigned __int16 *v24; // r8
  unsigned __int16 *v25; // rbx
  unsigned __int16 *v26; // rax
  unsigned int v27; // r9d
  unsigned int v28; // ecx
  PVOID *v29; // rdx
  _BYTE *v30; // r8
  PVOID *v31; // rax
  _QWORD **v32; // rsi
  char *v33; // rdi
  _QWORD *v34; // rcx
  char *i; // rbx
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r9
  __int64 v50; // rax
  void *v51; // rax
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // r8d
  __int64 v61; // rcx
  PVOID *v62; // rax
  __int64 v63; // rdx
  int Bcb; // [rsp+20h] [rbp-58h]
  __int64 v65; // [rsp+50h] [rbp-28h] BYREF
  char *v66; // [rsp+58h] [rbp-20h]
  __int64 v67; // [rsp+60h] [rbp-18h] BYREF
  char *v68; // [rsp+68h] [rbp-10h]
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp+40h] BYREF
  int v71; // [rsp+C8h] [rbp+50h]

  v71 = a4;
  v6 = a6;
  v7 = a1;
  v9 = a4;
  v11.QuadPart = 0LL;
  FileOffset.QuadPart = 0LL;
  if ( !*(_QWORD *)(a2 + 272) )
  {
    v50 = *(_QWORD *)(a2 + 176);
    if ( *(_DWORD *)(v50 + 8) <= 0xBu || (*(_DWORD *)(v50 + 4) & 0x20100) != 0 )
    {
      v51 = 0LL;
    }
    else
    {
      v51 = &unk_1C0074080;
    }
    NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)a2, 1, 0, (__int64)v51, 0LL);
    v11 = FileOffset;
    v9 = v71;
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
  if ( (HIDWORD(v7->Flink) & 0x2000000) != 0 )
  {
    NtfsPrefetchIndex(a2, (_QWORD)a3 << v12);
    v7 = a1;
  }
  FileOffset = v14;
  if ( v14.QuadPart < 0 || v14.QuadPart + v13 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)v7,
      2,
      0x6200050557LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50557u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_LIST_ENTRY **)(a2 + 176),
      329047LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v13, 1u, v6, v6 + 1) )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329074LL);
  }
  v11.QuadPart = (LONGLONG)v6[1];
  v9 = v71;
  FileOffset = v11;
  v17 = (_DWORD *)(v11.QuadPart + 24);
  v6[2] = (PVOID)(v11.QuadPart + 24);
  if ( *(PVOID *)(v11.QuadPart + 16) != a3 )
  {
LABEL_129:
    if ( (v9 & 4) != 0 )
    {
      v63 = (__int64)(v6 - 8);
      if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) != 0 )
      {
        if ( !v15 && *(_DWORD *)v11.QuadPart == BaadSignature )
        {
          NtfsAttachRepairInfo_IndexOffset(
            (__int64)a1,
            v63,
            (_LIST_ENTRY *)0x24A001411A3LL,
            0,
            Bcb,
            a2,
            0LL,
            v6 - 8,
            0LL,
            (unsigned __int64)*(v6 - 5));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411A3u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1315235LL);
        }
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v63,
          (_LIST_ENTRY *)0x15E001411AFLL,
          0,
          Bcb,
          a2,
          0LL,
          v6 - 8,
          0LL,
          (unsigned __int64)*(v6 - 5));
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411AFu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1315247LL);
      }
      if ( !v15 && *(_DWORD *)v11.QuadPart == BaadSignature )
      {
        NtfsAttachCorruption_IndexSubtree((__int64)a1, v63, 0x24B001411BCLL, 0, a2, (__int64)*(v6 - 5));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x24B001411BCLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411BCu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1315260LL);
      }
      NtfsAttachCorruption_IndexSubtree((__int64)a1, v63, 0x15F001411C5LL, 0, a2, (__int64)*(v6 - 5));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x15F001411C5LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411C5u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_LIST_ENTRY **)(a2 + 176),
        1315269LL);
    }
    NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0x160001411D0LL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x160001411D0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1411D0u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1315280LL);
  }
  v18 = v9 & 2;
  if ( (v9 & 2) == 0 || *(PVOID *)(v11.QuadPart + 8) == v6[5] )
  {
    v19 = *(_DWORD *)(a2 + 720);
    if ( *(_DWORD *)v11.QuadPart == IndexSignature
      && *(_WORD *)(v11.QuadPart + 4) <= 0x1EEu
      && (*(unsigned __int16 *)(v11.QuadPart + 6) << 9) - 512 == v19 )
    {
      v20 = (unsigned int)*v17;
      v21 = *(_BYTE *)(v11.QuadPart + 36) & 1;
      v22 = 8 * v21 + 16;
      if ( v20 == ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (unsigned int)v20 >= 0x10
        && (v16 = *(unsigned int *)(v11.QuadPart + 28), (unsigned int)v20 <= (unsigned int)v16)
        && (int)v16 - (int)v20 >= v22
        && (v23 = *(_DWORD *)(v11.QuadPart + 32), (unsigned int)v16 <= v23)
        && v23 <= v19 - 24 )
      {
        v24 = (unsigned __int16 *)((char *)v17 + v20);
        v25 = (unsigned __int16 *)((char *)v17 + v16);
        v16 = *(unsigned __int16 *)((char *)v17 + v20 + 8);
        v26 = (unsigned __int16 *)((char *)v17 + v20 + v16);
        if ( v16 == ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          do
          {
            v27 = v24[4];
            if ( v27 < v22 )
            {
              break;
            }
            if ( v26 < v24 )
            {
              break;
            }
            if ( v26 > v25 )
            {
              break;
            }
            v16 = v24[6];
            if ( (v16 & 2) == 0 )
            {
              if ( (int)v25 - (int)v26 < v22 )
              {
                break;
              }
              v28 = v24[5];
              if ( v28 > v27 - v22 || !(_WORD)v28 )
              {
                break;
              }
            }
            LOBYTE(v16) = v16 & 1;
            if ( (_BYTE)v16 != (_BYTE)v21 )
            {
              break;
            }
            if ( (v24[6] & 2) != 0 )
            {
              v11 = FileOffset;
              v9 = v71;
              goto LABEL_35;
            }
            v16 = v26[4];
            v24 = v26;
            v26 = (unsigned __int16 *)((char *)v26 + v16);
          }
          while ( v16 == ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
          v9 = v71;
        }
        v60 = (_DWORD)v24 - (_DWORD)v17;
      }
      else
      {
        v60 = 0;
      }
      v61 = (unsigned int)(v60 + 24);
      if ( (unsigned int)v61 >= 0x2C && (unsigned int)v61 > *v17 + 24 )
      {
        v62 = v6 - 8;
        if ( (v9 & 4) == 0 )
        {
          v62 = 0LL;
        }
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v16,
          (_LIST_ENTRY *)0x161001411DDLL,
          0,
          Bcb,
          a2,
          0LL,
          v6,
          v62,
          FileOffset.QuadPart + v61);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411DDu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1315293LL);
      }
      v11 = FileOffset;
    }
    goto LABEL_129;
  }
LABEL_35:
  if ( v18 && *(PVOID *)(v11.QuadPart + 8) != v6[5] )
  {
    goto LABEL_51;
  }
  v67 = 0LL;
  v71 = v9 & 4;
  LODWORD(v68) = 0;
  v65 = 0LL;
  LODWORD(v66) = 0;
  if ( (v9 & 4) != 0 && (v29 = v6 - 8, *(v6 - 8)) )
  {
    v30 = *(v6 - 5);
    if ( v30 == (char *)*(v6 - 6) + *(unsigned int *)*(v6 - 6) )
    {
      v31 = (PVOID *)*(v6 - 2);
      if ( !v31 || !*v31 )
      {
        v31 = 0LL;
      }
    }
    else
    {
      v31 = v6 - 8;
    }
    v6[6] = v31;
    if ( (v30[12] & 2) == 0 )
    {
      goto LABEL_41;
    }
    v29 = (PVOID *)*(v6 - 1);
    if ( v29 )
    {
      if ( *v29 )
      {
        goto LABEL_41;
      }
    }
  }
  else
  {
    v6[6] = 0LL;
  }
  v29 = 0LL;
LABEL_41:
  v6[7] = v29;
  v32 = (_QWORD **)(v6 + 7);
  v33 = (char *)v6[2] + *(unsigned int *)v6[2];
  if ( (v33[12] & 2) == 0 )
  {
    v34 = v6[6];
    if ( v34 )
    {
      v42 = v34[2] + *(unsigned int *)v34[2];
      if ( (*(_BYTE *)(v42 + 12) & 2) != 0 )
      {
LABEL_92:
        v42 = 0LL;
      }
      else
      {
        v43 = v34[3];
        while ( 1 )
        {
          v44 = v42 + *(unsigned __int16 *)(v42 + 8);
          if ( v44 == v43 )
          {
            break;
          }
          v42 += *(unsigned __int16 *)(v42 + 8);
          if ( (*(_BYTE *)(v44 + 12) & 2) != 0 )
          {
            goto LABEL_92;
          }
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v68 = v33 + 16;
        v52 = *(_QWORD *)(a2 + 672);
        LODWORD(v67) = *((unsigned __int16 *)v33 + 5);
        v66 = (char *)(v42 + 16);
        LODWORD(v65) = *(unsigned __int16 *)(v42 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v67, &v65, v52) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v53,
            (_LIST_ENTRY *)0x17B0014125BLL,
            v54,
            Bcb,
            a2,
            a5,
            (__int64)v6,
            v6[6]);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14125Bu);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1315419LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
               v33 + 16) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v45,
            (_LIST_ENTRY *)0x17C00141278LL,
            v46,
            -1,
            a2,
            a5,
            (__int64)v6,
            v6[6]);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141278u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1315448LL);
        }
      }
    }
    for ( i = &v33[*((unsigned __int16 *)v33 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v68 = i + 16;
        v47 = *(_QWORD *)(a2 + 672);
        LODWORD(v67) = *((unsigned __int16 *)i + 5);
        v66 = v33 + 16;
        LODWORD(v65) = *((unsigned __int16 *)v33 + 5);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v67, &v65, v47) == -1 )
        {
          v58 = a5;
          if ( !v71 )
          {
            v58 = 0LL;
          }
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v48,
            (_LIST_ENTRY *)0x17F001412E2LL,
            v49,
            Bcb,
            a2,
            v58,
            (__int64)v6,
            0LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412E2u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1315554LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
               i + 16,
               v33) == -1 )
        {
          v59 = a5;
          if ( !v71 )
          {
            v59 = 0LL;
          }
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v36,
            (_LIST_ENTRY *)0x180001412FFLL,
            v37,
            -1,
            a2,
            v59,
            (__int64)v6,
            0LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412FFu);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1315583LL);
        }
      }
      v33 = i;
    }
    if ( *v32 )
    {
      v38 = (*v32)[3];
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v68 = v33 + 16;
        v55 = *(_QWORD *)(a2 + 672);
        LODWORD(v67) = *((unsigned __int16 *)v33 + 5);
        v66 = (char *)(v38 + 16);
        LODWORD(v65) = *(unsigned __int16 *)(v38 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v67, &v65, v55) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v56,
            (_LIST_ENTRY *)0x17D001412A4LL,
            v57,
            Bcb,
            a2,
            a5,
            (__int64)v6,
            *v32);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412A4u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1315492LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 672)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
                  v33 + 16,
                  v38) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(
          (__int64)a1,
          v39,
          (_LIST_ENTRY *)0x17E001412C1LL,
          v40,
          1,
          a2,
          a5,
          (__int64)v6,
          *v32);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412C1u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1315521LL);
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
