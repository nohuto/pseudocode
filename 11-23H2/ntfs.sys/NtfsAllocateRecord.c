/*
 * XREFs of NtfsAllocateRecord
 * Callers:
 *     GetIndexBuffer
 *     NtfsAllocateMftRecord
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDeallocatedRecords
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFreeBitmapBuffer
 *     NtfsGetUndoNextLsn
 *     NtfsInitializeRecordAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteCompensationLogRecord
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rbx
  char v7; // r13
  __int64 v8; // rsi
  __int64 v9; // r10
  int v10; // ecx
  int v11; // eax
  ULONG v12; // r12d
  __int64 v13; // r9
  PVOID v14; // rdx
  ULONG v15; // r8d
  int v16; // ecx
  ULONG ClearBits; // eax
  __int64 v18; // rax
  int v19; // r10d
  __int64 v20; // r8
  __int64 *v21; // r14
  unsigned int v22; // esi
  unsigned int v23; // r15d
  __int64 v24; // rsi
  __int64 v25; // r10
  __int64 v26; // r12
  unsigned int v27; // edi
  unsigned int v28; // esi
  unsigned int v29; // edx
  __int64 v30; // r9
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax
  ULONG v34; // ebx
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  unsigned int v38; // ecx
  ULONG v39; // r14d
  size_t v40; // r8
  __int64 v41; // rdx
  ULONG v42; // ebx
  ULONG v43; // ebx
  __int64 v44; // rax
  __int64 *v45; // r15
  __int64 v46; // rsi
  ULONG v47; // edi
  ULONG v48; // edi
  size_t v49; // r14
  void *PoolWithTag; // rbx
  ULONG v51; // eax
  __int64 v52; // rax
  PVOID v53; // r14
  int v54; // eax
  __int64 v55; // rcx
  int v56; // edi
  __int64 v57; // rdx
  char v58; // al
  _QWORD *v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // rdx
  PVOID *v63; // [rsp+20h] [rbp-158h]
  PVOID *Buffer; // [rsp+28h] [rbp-150h]
  char v65; // [rsp+70h] [rbp-108h]
  char v66; // [rsp+71h] [rbp-107h]
  ULONG v67; // [rsp+74h] [rbp-104h]
  ULONG HintIndex; // [rsp+7Ch] [rbp-FCh]
  ULONG HintIndexa; // [rsp+7Ch] [rbp-FCh]
  PVOID v70; // [rsp+80h] [rbp-F8h] BYREF
  int v71; // [rsp+88h] [rbp-F0h]
  int v72[2]; // [rsp+90h] [rbp-E8h]
  PVOID Bcb; // [rsp+98h] [rbp-E0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-D8h] BYREF
  ULONG v75; // [rsp+B0h] [rbp-C8h]
  int v76; // [rsp+B4h] [rbp-C4h]
  ULONG v77; // [rsp+B8h] [rbp-C0h]
  unsigned int v78; // [rsp+BCh] [rbp-BCh] BYREF
  int v79; // [rsp+C0h] [rbp-B8h]
  ULONG v80; // [rsp+C4h] [rbp-B4h]
  __int64 v81; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v82; // [rsp+D0h] [rbp-A8h] BYREF
  int v83; // [rsp+D8h] [rbp-A0h]
  unsigned int v84; // [rsp+DCh] [rbp-9Ch]
  int v85; // [rsp+E0h] [rbp-98h]
  unsigned int v86; // [rsp+E4h] [rbp-94h]
  __int64 v87; // [rsp+E8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v89; // [rsp+F8h] [rbp-80h]
  ULONG v90; // [rsp+100h] [rbp-78h]
  __int64 v91; // [rsp+108h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+110h] [rbp-68h] BYREF
  __int64 v93; // [rsp+118h] [rbp-60h]
  PVOID v94; // [rsp+120h] [rbp-58h]
  RTL_BITMAP v95; // [rsp+128h] [rbp-50h] BYREF
  unsigned int v98; // [rsp+198h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = a1;
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v82 = 0LL;
  LODWORD(v6) = 0;
  v67 = 0;
  UndoNextLsn = 0LL;
  v87 = 0LL;
  v7 = 0;
  v65 = 0;
  v66 = 0;
  *(_QWORD *)v72 = v4;
  v91 = v4;
  v8 = *(_QWORD *)(v4 + 184);
  v81 = v8;
  v93 = v8;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  v9 = a2;
  v10 = *(_DWORD *)(a2 + 28);
  v76 = v10;
  v11 = *(_DWORD *)(a2 + 32);
  v71 = v11;
  v12 = *(_DWORD *)(a2 + 36);
  v13 = 696LL;
  if ( *(_QWORD *)(v8 + 48) != v4 )
  {
    v13 = 726LL;
  }
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation((__int64 *)a2);
      v10 = v76;
    }
    v11 = v71;
  }
  if ( !*(_BYTE *)(v13 + v4) )
  {
    NtfsInitializeRecordAllocation((_LIST_ENTRY *)v5, v4, a3, v10, v11, v12, v9);
    v9 = a2;
  }
  v14 = *(PVOID *)(v9 + 8);
  v70 = v14;
  v94 = v14;
  v15 = *(_DWORD *)(v9 + 16);
  v75 = v15 >> 3;
  v86 = v15 >> 3;
  HintIndex = *(_DWORD *)(v9 + 40);
  v77 = HintIndex;
  if ( HintIndex >= v15 )
  {
    v16 = 0;
    if ( v4 == *(_QWORD *)(*(_QWORD *)(v4 + 184) + 48LL) )
    {
      v16 = 16;
    }
    HintIndex = v16;
    v77 = v16;
  }
  if ( v14 )
  {
    v26 = v81;
    goto LABEL_32;
  }
  LOBYTE(v98) = 0;
  v82 = (PVOID)(*a3 + *(unsigned __int16 *)(*a3 + 20));
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v82, v15);
  v7 = NtfsAddDeallocatedRecords(v8, v4, 0, 0, (__int64)&BitMapHeader);
  v65 = v7;
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
  v6 = ClearBits;
  v67 = ClearBits;
  if ( ClearBits == -1 )
  {
    v20 = a2;
    v19 = v71;
  }
  else
  {
    v18 = *(_QWORD *)(v4 + 32) / (__int64)(unsigned int)v76;
    if ( v6 < v18 || (v19 = v71, v20 = a2, v18 + (unsigned int)v71 <= *(unsigned int *)(a2 + 16)) )
    {
      LOBYTE(v98) = *((_BYTE *)v82 + ((unsigned __int64)(unsigned int)v6 >> 3));
      v21 = (__int64 *)(v4 + 176);
      goto LABEL_25;
    }
  }
  v22 = (v19 + 63) & 0xFFFFFFC0;
  v23 = v22 >> 3;
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = *(_DWORD *)(v20 + 16);
    v67 = v6;
    LOBYTE(v98) = 0;
  }
  else
  {
    LOBYTE(v98) = *((_BYTE *)v82 + ((unsigned __int64)v6 >> 3));
  }
  NtfsSnapshotScb((_QWORD *)a1, v4);
  v21 = (__int64 *)(v4 + 176);
  NtfsChangeAttributeValue((_LIST_ENTRY *)a1, *v21, v75, Source2, v23, 1, 1, 0, 1, a3);
  *(_DWORD *)(a2 + 16) += v22;
  *(_DWORD *)(a2 + 20) += v22;
  v75 += v23;
  v86 = v75;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    NtfsUninitializeRecordAllocation((__int64 *)a2);
    v24 = *(_QWORD *)v72;
    v5 = a1;
    NtfsInitializeRecordAllocation((_LIST_ENTRY *)a1, *(__int64 *)v72, a3, v76, v71, v12, v25);
    v70 = *(PVOID *)(a2 + 8);
    v94 = v70;
    NtfsSnapshotScb((_QWORD *)a1, (__int64)v70);
    goto LABEL_26;
  }
  v5 = a1;
LABEL_25:
  v24 = *(_QWORD *)v72;
LABEL_26:
  v14 = v70;
  v26 = v81;
  if ( v70 )
  {
    v4 = *(_QWORD *)v72;
  }
  else
  {
    if ( v24 == *(_QWORD *)(v81 + 48) && (unsigned int)v6 < 0x10 )
    {
      NtfsAttachCorruptionSimple(v5, 1u, 2050, 0xCF00042C46LL, (int)v70);
      NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xCF00042C46LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x42C46u);
      }
      NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 273478LL);
LABEL_146:
      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 329276LL);
      __debugbreak();
    }
    LOBYTE(v98) = BitMask[v6 & 7] | v98;
    NtfsChangeAttributeValue((_LIST_ENTRY *)v5, *v21, (unsigned int)v6 >> 3, &v98, 1u, 0, 0, 0, 0, a3);
    v4 = *(_QWORD *)v72;
    v14 = v70;
  }
LABEL_32:
  if ( !v14 )
  {
    v35 = *(_QWORD *)v72;
    goto LABEL_125;
  }
  LODWORD(v89) = 0;
  Bcb = 0LL;
  if ( (*((_DWORD *)v14 + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v5, (__int64)v14, 0LL);
    v14 = v70;
  }
  if ( !*((_QWORD *)v14 + 34) )
  {
    NtfsCreateInternalAttributeStream(v5, (_DWORD)v14, 0, 0, (__int64)L"$&", 0LL);
  }
  v27 = (HintIndex >> 3) & 0x1FFFF000;
  v78 = v27;
  v28 = HintIndex & 0x7FFF;
  HintIndexa = v28;
  v77 = v28;
  v29 = v75;
  v30 = (v75 + 4095) & 0xFFFFF000;
  v84 = (v75 + 4095) & 0xFFFFF000;
  v31 = 0;
  v85 = 0;
  while ( 1 )
  {
    v32 = v27;
    v98 = v27;
    if ( v31 > (unsigned int)v30 )
    {
      break;
    }
    if ( v27 >= v29 )
    {
      v27 = 0;
      v98 = 0;
      v78 = 0;
      v32 = 0;
    }
    if ( !v32 && v4 == *(_QWORD *)(v26 + 48) )
    {
      v33 = *(_DWORD *)(v26 + 396);
      if ( v33 > 0x10 )
      {
        if ( v28 < v33 )
        {
          v28 = *(_DWORD *)(v26 + 396);
        }
        HintIndexa = v28;
        v77 = v28;
      }
    }
    v34 = v29 - v27;
    v90 = v29 - v27;
    if ( v29 - v27 > 0x1000 )
    {
      v34 = 4096;
    }
    LODWORD(v89) = v34;
    v90 = v34;
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(v5, (__int64)&BitMapHeader);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v27;
    v35 = (__int64)v70;
    v36 = *((_QWORD *)v70 + 3);
    if ( v27 > v36 )
    {
      goto LABEL_150;
    }
    v30 = *((_QWORD *)v70 + 23);
    v37 = *(_QWORD *)(v30 + 7856);
    if ( v27 > v37 || v34 > v36 - v27 || v34 > v37 - v27 )
    {
      goto LABEL_150;
    }
    if ( (*((_DWORD *)v70 + 124) & 1) != 0 )
    {
      FileOffset.QuadPart = v27 - *(_QWORD *)(v30 + 1952);
    }
    if ( !CcPinRead(*((PFILE_OBJECT *)v70 + 34), &FileOffset, v34, *(_DWORD *)(v5 + 12) & 1, &Bcb, &v82) )
    {
      goto LABEL_146;
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v82, 8 * v34);
    v38 = 8 * v27;
    v79 = 8 * v27;
    v83 = 0;
    v7 = 0;
    v39 = 8 * v27 + BitMapHeader.SizeOfBitMap - 1;
    LODWORD(v81) = v39;
    v40 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v80 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v41 = *(_QWORD *)v72;
    if ( *(_QWORD *)v72 == *(_QWORD *)(v26 + 48) && (*(_DWORD *)(v26 + 5288) & 1) != 0 )
    {
      v42 = *(_DWORD *)(*(_QWORD *)v72 + 688LL);
      if ( v38 <= v42 && v42 <= v39 )
      {
        v43 = v42 - v38;
        memmove(*(void **)(v26 + 5744), BitMapHeader.Buffer, v40);
        BitMapHeader.Buffer = *(PULONG *)(v26 + 5744);
        v7 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v43 >> 3)) = -1;
        v41 = *(_QWORD *)v72;
        LODWORD(v40) = v80;
        if ( *(_DWORD *)(*(_QWORD *)v72 + 688LL) + 1 <= v39 )
        {
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v43 + 1) >> 3)) = -1;
        }
        v38 = v79;
      }
    }
    v44 = v41 + 560;
    v45 = *(__int64 **)(v41 + 560);
    while ( v45 != (__int64 *)v44 )
    {
      v46 = 0LL;
      while ( 1 )
      {
        v83 = v46;
        if ( (unsigned int)v46 >= *((_DWORD *)v45 + 11) )
        {
          break;
        }
        v47 = *((_DWORD *)v45 + v46 + 12);
        if ( v38 <= v47 && v47 <= v39 )
        {
          v48 = v47 - v38;
          if ( v7 )
          {
            PoolWithTag = BitMapHeader.Buffer;
          }
          else
          {
            v49 = (unsigned int)v40;
            if ( v41 == *(_QWORD *)(v26 + 48) )
            {
              PoolWithTag = *(void **)(v26 + 5744);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v40, 'BFtN');
            }
            memmove(PoolWithTag, BitMapHeader.Buffer, v49);
            BitMapHeader.Buffer = (PULONG)PoolWithTag;
            v7 = 1;
            v39 = v81;
          }
          *((_BYTE *)PoolWithTag + ((unsigned __int64)v48 >> 3)) |= BitMask[v48 & 7];
          v38 = v79;
          v41 = *(_QWORD *)v72;
        }
        v46 = (unsigned int)(v46 + 1);
        LODWORD(v40) = v80;
      }
      v45 = (__int64 *)*v45;
      v44 = v41 + 560;
    }
    v65 = v7;
    v51 = RtlFindClearBits(&BitMapHeader, 1u, HintIndexa);
    LODWORD(v6) = v51;
    v5 = a1;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( v51 != -1 && v51 < HintIndexa )
      {
        LODWORD(v6) = -1;
      }
      v30 = v84;
      v27 = v98;
      if ( v98 == v84 - 4096 )
      {
        break;
      }
    }
    else
    {
      v27 = v98;
      v30 = v84;
    }
    if ( (_DWORD)v6 != -1 )
    {
      goto LABEL_88;
    }
    v28 = 0;
    HintIndexa = 0;
    v77 = 0;
    v31 = v85 + 4096;
    v85 += 4096;
    v27 += 4096;
    v78 = v27;
    v4 = *(_QWORD *)v72;
    v29 = v75;
  }
  if ( (_DWORD)v6 == -1 )
  {
    v35 = *(_QWORD *)v72;
LABEL_97:
    if ( (_DWORD)v6 == -1 )
    {
      if ( v7 )
      {
        NtfsFreeBitmapBuffer(v5, (__int64)&BitMapHeader);
        v7 = 0;
        v65 = 0;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v53 = v70;
    if ( v70 == *(PVOID *)(v26 + 208) )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(v5);
    }
    v66 = 1;
    if ( (_DWORD)v6 == -1 )
    {
      v54 = NtfsExtendBitmap(v5, (__int64)v70, a2, &BitMapHeader, &v78, &Bcb);
      v82 = MmBadPointer;
      v27 = v78;
      LODWORD(v6) = -8 * v78 + v54;
    }
    else
    {
      v70 = 0LL;
      *(_QWORD *)&v95.SizeOfBitMap = 0LL;
      LODWORD(v95.Buffer) = 0;
      LODWORD(v81) = 0;
      RtlInitializeBitMap(&v95, 0LL, 0);
      NtfsExtendBitmap(v5, (__int64)v53, a2, &v95, (unsigned int *)&v81, &v70);
      if ( v70 )
      {
        CcUnpinData(v70);
        v70 = 0LL;
      }
    }
    v86 = *(_DWORD *)(a2 + 16) >> 3;
    if ( v53 == *(PVOID *)(v26 + 208) )
    {
      NtfsWriteCompensationLogRecord(v5, *(_QWORD *)(*(_QWORD *)(v26 + 48) + 176LL), (unsigned __int64 *)&UndoNextLsn);
      v66 = 0;
    }
    goto LABEL_91;
  }
LABEL_88:
  v35 = *(_QWORD *)v72;
  v52 = *(_QWORD *)(*(_QWORD *)v72 + 32LL) / (__int64)(unsigned int)v76;
  if ( (unsigned int)v6 + 8 * v27 >= v52 && v52 + (unsigned int)v71 > *(unsigned int *)(a2 + 16) )
  {
    goto LABEL_97;
  }
  v53 = v70;
LABEL_91:
  if ( !RtlAreBitsClear(&BitMapHeader, v6, 1u) )
  {
    *(_QWORD *)v72 = 0xD000042D6FLL;
    NtfsAttachCorruptionSimple(v5, 1u, 2050, 0xD000042D6FLL, 0);
    NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xD000042D6FLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x42D6Fu);
    }
    NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 273775LL);
LABEL_150:
    NtfsAttachCorruption_BadOrOrphanFRS(
      v5,
      2,
      0x6400050622LL,
      v30,
      (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL),
      *(_QWORD *)(v35 + 176),
      0);
    NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x50622u);
    }
    NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(v35 + 176) + 8, *(_QWORD *)(v35 + 176), 329250LL);
    __debugbreak();
  }
  if ( v53 == *(PVOID *)(v26 + 208) && !v27 && (unsigned int)v6 < 0x10 )
  {
    v89 = 0x22000042D76LL;
    NtfsAttachCorruptionSimple(v5, 1u, 2050, 0x22000042D76LL, 0);
    NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0x22000042D76LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x42D76u);
    }
    NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 273782LL);
    __debugbreak();
    JUMPOUT(0x1C011F28BLL);
  }
  if ( v7 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(v5 + 96) + 5744LL) )
    {
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    }
    v7 = 0;
    v65 = 0;
    BitMapHeader.Buffer = (PULONG)v82;
  }
  v87 = (unsigned int)v6 | 0x100000000LL;
  NtfsWriteLog(v5, (__int64)v53, Bcb, 21, (unsigned __int64 *)&v87, 8, 22, (unsigned __int64 *)&v87, 8, v27, 0, 0, v89);
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    LODWORD(Buffer) = 1;
    LODWORD(v63) = v6;
    McTemplateU0ppdd_EtwWriteTransfer(v55, &bitmpsup_c7204, v5, &BitMapHeader, v63, Buffer);
  }
  RtlSetBits(&BitMapHeader, v6, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v6) = v6 + 8 * v27;
  v67 = v6;
LABEL_125:
  --*(_DWORD *)(a2 + 20);
  v56 = v6 + 1;
  if ( (signed __int64)((unsigned int)v76 * (unsigned __int64)(unsigned int)(v6 + 1)) <= *(_QWORD *)(v35 + 32) )
  {
    goto LABEL_130;
  }
  if ( v35 == *(_QWORD *)(v26 + 48) )
  {
    UndoNextLsn = NtfsGetUndoNextLsn(v5);
  }
  v66 = 1;
  NtfsExtendDataStream((_QWORD *)v5, v35, a2, v6);
  v57 = *(_QWORD *)(v26 + 48);
  if ( v35 == v57 )
  {
    NtfsWriteCompensationLogRecord(v5, *(_QWORD *)(v57 + 176), (unsigned __int64 *)&UndoNextLsn);
    v58 = 0;
  }
  else
  {
LABEL_130:
    v58 = v66;
  }
  if ( (int)v6 > *(_DWORD *)(a2 + 24) )
  {
    *(_DWORD *)(a2 + 24) = v6;
  }
  if ( v58 && *(_QWORD *)(v35 + 176) == *(_QWORD *)(*(_QWORD *)(v26 + 48) + 176LL) )
  {
    v59 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 176LL) + 80LL);
    if ( !*v59 )
    {
      v60 = (_QWORD *)(v5 + 144);
      v61 = *(_QWORD *)(v5 + 144);
      if ( *(_QWORD *)(v61 + 8) != v5 + 144 )
      {
        __fastfail(3u);
      }
      *v59 = v61;
      v59[1] = v60;
      *(_QWORD *)(v61 + 8) = v59;
      *v60 = v59;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 176LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 176LL) + 104LL) + 64LL));
    }
    v7 = v65;
    LODWORD(v6) = v67;
  }
  NtfsReleaseFcbEx(v5, *(_QWORD *)(v35 + 176), 0);
  if ( v7 )
  {
    NtfsFreeBitmapBuffer(v5, (__int64)&BitMapHeader);
  }
  *(_DWORD *)(a2 + 40) = v56;
  return (unsigned int)v6;
}
