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
  __int64 v9; // r8
  __int64 v10; // r10
  int v11; // ecx
  int v12; // eax
  ULONG v13; // r12d
  __int64 v14; // r9
  PVOID v15; // rdx
  ULONG v16; // r8d
  int v17; // ecx
  ULONG ClearBits; // eax
  __int64 v19; // rax
  int v20; // r10d
  __int64 v21; // r8
  __int64 *v22; // r14
  unsigned int v23; // esi
  unsigned int v24; // r15d
  __int64 v25; // rsi
  __int64 v26; // r10
  __int64 v27; // r12
  unsigned int v28; // edi
  unsigned int v29; // esi
  unsigned int v30; // edx
  __int64 v31; // r9
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // eax
  ULONG v35; // ebx
  __int64 v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // ecx
  ULONG v40; // r14d
  size_t v41; // r8
  __int64 v42; // rdx
  ULONG v43; // ebx
  ULONG v44; // ebx
  __int64 v45; // rax
  __int64 *v46; // r15
  __int64 v47; // rsi
  ULONG v48; // edi
  ULONG v49; // edi
  size_t v50; // r14
  void *PoolWithTag; // rbx
  ULONG v52; // eax
  __int64 v53; // rax
  PVOID v54; // r14
  int v55; // eax
  __int64 v56; // rcx
  int v57; // edi
  __int64 v58; // rdx
  char v59; // al
  _QWORD *v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rdx
  PVOID *v64; // [rsp+20h] [rbp-158h]
  PVOID *Buffer; // [rsp+28h] [rbp-150h]
  char v66; // [rsp+70h] [rbp-108h]
  char v67; // [rsp+71h] [rbp-107h]
  ULONG v68; // [rsp+74h] [rbp-104h]
  ULONG HintIndex; // [rsp+7Ch] [rbp-FCh]
  ULONG HintIndexa; // [rsp+7Ch] [rbp-FCh]
  PVOID v71; // [rsp+80h] [rbp-F8h] BYREF
  int v72; // [rsp+88h] [rbp-F0h]
  int v73[2]; // [rsp+90h] [rbp-E8h]
  PVOID Bcb; // [rsp+98h] [rbp-E0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-D8h] BYREF
  ULONG v76; // [rsp+B0h] [rbp-C8h]
  int v77; // [rsp+B4h] [rbp-C4h]
  ULONG v78; // [rsp+B8h] [rbp-C0h]
  unsigned int v79; // [rsp+BCh] [rbp-BCh] BYREF
  int v80; // [rsp+C0h] [rbp-B8h]
  ULONG v81; // [rsp+C4h] [rbp-B4h]
  __int64 v82; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v83; // [rsp+D0h] [rbp-A8h] BYREF
  int v84; // [rsp+D8h] [rbp-A0h]
  unsigned int v85; // [rsp+DCh] [rbp-9Ch]
  int v86; // [rsp+E0h] [rbp-98h]
  unsigned int v87; // [rsp+E4h] [rbp-94h]
  __int64 v88; // [rsp+E8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v90; // [rsp+F8h] [rbp-80h]
  ULONG v91; // [rsp+100h] [rbp-78h]
  __int64 v92; // [rsp+108h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+110h] [rbp-68h] BYREF
  __int64 v94; // [rsp+118h] [rbp-60h]
  PVOID v95; // [rsp+120h] [rbp-58h]
  RTL_BITMAP v96; // [rsp+128h] [rbp-50h] BYREF
  unsigned int v99; // [rsp+198h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = a1;
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v83 = 0LL;
  LODWORD(v6) = 0;
  v68 = 0;
  UndoNextLsn = 0LL;
  v88 = 0LL;
  v7 = 0;
  v66 = 0;
  v67 = 0;
  *(_QWORD *)v73 = v4;
  v92 = v4;
  v8 = *(_QWORD *)(v4 + 184);
  v82 = v8;
  v94 = v8;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  v10 = a2;
  v11 = *(_DWORD *)(a2 + 28);
  v77 = v11;
  v12 = *(_DWORD *)(a2 + 32);
  v72 = v12;
  v13 = *(_DWORD *)(a2 + 36);
  v14 = 696LL;
  if ( *(_QWORD *)(v8 + 48) != v4 )
  {
    v14 = 726LL;
  }
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation((__int64 *)a2, 726LL, v9, v14);
      v11 = v77;
    }
    v12 = v72;
  }
  if ( !*(_BYTE *)(v14 + v4) )
  {
    NtfsInitializeRecordAllocation((_LIST_ENTRY *)v5, v4, a3, v11, v12, v13, v10);
    v10 = a2;
  }
  v15 = *(PVOID *)(v10 + 8);
  v71 = v15;
  v95 = v15;
  v16 = *(_DWORD *)(v10 + 16);
  v76 = v16 >> 3;
  v87 = v16 >> 3;
  HintIndex = *(_DWORD *)(v10 + 40);
  v78 = HintIndex;
  if ( HintIndex >= v16 )
  {
    v17 = 0;
    if ( v4 == *(_QWORD *)(*(_QWORD *)(v4 + 184) + 48LL) )
    {
      v17 = 16;
    }
    HintIndex = v17;
    v78 = v17;
  }
  if ( v15 )
  {
    v27 = v82;
    goto LABEL_32;
  }
  LOBYTE(v99) = 0;
  v83 = (PVOID)(*a3 + *(unsigned __int16 *)(*a3 + 20));
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v83, v16);
  v7 = NtfsAddDeallocatedRecords(v8, v4, 0, 0, (__int64)&BitMapHeader);
  v66 = v7;
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
  v6 = ClearBits;
  v68 = ClearBits;
  if ( ClearBits == -1 )
  {
    v21 = a2;
    v20 = v72;
  }
  else
  {
    v19 = *(_QWORD *)(v4 + 32) / (__int64)(unsigned int)v77;
    if ( v6 < v19 || (v20 = v72, v21 = a2, v19 + (unsigned int)v72 <= *(unsigned int *)(a2 + 16)) )
    {
      LOBYTE(v99) = *((_BYTE *)v83 + ((unsigned __int64)(unsigned int)v6 >> 3));
      v22 = (__int64 *)(v4 + 176);
      goto LABEL_25;
    }
  }
  v23 = (v20 + 63) & 0xFFFFFFC0;
  v24 = v23 >> 3;
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = *(_DWORD *)(v21 + 16);
    v68 = v6;
    LOBYTE(v99) = 0;
  }
  else
  {
    LOBYTE(v99) = *((_BYTE *)v83 + ((unsigned __int64)v6 >> 3));
  }
  NtfsSnapshotScb((_QWORD *)a1, v4);
  v22 = (__int64 *)(v4 + 176);
  NtfsChangeAttributeValue((_LIST_ENTRY *)a1, *v22, v76, Source2, v24, 1, 1, 0, 1, a3);
  *(_DWORD *)(a2 + 16) += v23;
  *(_DWORD *)(a2 + 20) += v23;
  v76 += v24;
  v87 = v76;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    NtfsUninitializeRecordAllocation((__int64 *)a2);
    v25 = *(_QWORD *)v73;
    v5 = a1;
    NtfsInitializeRecordAllocation((_LIST_ENTRY *)a1, *(__int64 *)v73, a3, v77, v72, v13, v26);
    v71 = *(PVOID *)(a2 + 8);
    v95 = v71;
    NtfsSnapshotScb((_QWORD *)a1, (__int64)v71);
    goto LABEL_26;
  }
  v5 = a1;
LABEL_25:
  v25 = *(_QWORD *)v73;
LABEL_26:
  v15 = v71;
  v27 = v82;
  if ( v71 )
  {
    v4 = *(_QWORD *)v73;
  }
  else
  {
    if ( v25 == *(_QWORD *)(v82 + 48) && (unsigned int)v6 < 0x10 )
    {
      NtfsAttachCorruptionSimple(v5, 1u, 2050, 0xCF00042C46LL, (int)v71);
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
    LOBYTE(v99) = BitMask[v6 & 7] | v99;
    NtfsChangeAttributeValue((_LIST_ENTRY *)v5, *v22, (unsigned int)v6 >> 3, &v99, 1u, 0, 0, 0, 0, a3);
    v4 = *(_QWORD *)v73;
    v15 = v71;
  }
LABEL_32:
  if ( !v15 )
  {
    v36 = *(_QWORD *)v73;
    goto LABEL_125;
  }
  LODWORD(v90) = 0;
  Bcb = 0LL;
  if ( (*((_DWORD *)v15 + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v5, (__int64)v15, 0LL);
    v15 = v71;
  }
  if ( !*((_QWORD *)v15 + 34) )
  {
    NtfsCreateInternalAttributeStream(v5, (_DWORD)v15, 0, 0, (__int64)L"$&", 0LL);
  }
  v28 = (HintIndex >> 3) & 0x1FFFF000;
  v79 = v28;
  v29 = HintIndex & 0x7FFF;
  HintIndexa = v29;
  v78 = v29;
  v30 = v76;
  v31 = (v76 + 4095) & 0xFFFFF000;
  v85 = (v76 + 4095) & 0xFFFFF000;
  v32 = 0;
  v86 = 0;
  while ( 1 )
  {
    v33 = v28;
    v99 = v28;
    if ( v32 > (unsigned int)v31 )
    {
      break;
    }
    if ( v28 >= v30 )
    {
      v28 = 0;
      v99 = 0;
      v79 = 0;
      v33 = 0;
    }
    if ( !v33 && v4 == *(_QWORD *)(v27 + 48) )
    {
      v34 = *(_DWORD *)(v27 + 396);
      if ( v34 > 0x10 )
      {
        if ( v29 < v34 )
        {
          v29 = *(_DWORD *)(v27 + 396);
        }
        HintIndexa = v29;
        v78 = v29;
      }
    }
    v35 = v30 - v28;
    v91 = v30 - v28;
    if ( v30 - v28 > 0x1000 )
    {
      v35 = 4096;
    }
    LODWORD(v90) = v35;
    v91 = v35;
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(v5, (__int64)&BitMapHeader);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v28;
    v36 = (__int64)v71;
    v37 = *((_QWORD *)v71 + 3);
    if ( v28 > v37 )
    {
      goto LABEL_150;
    }
    v31 = *((_QWORD *)v71 + 23);
    v38 = *(_QWORD *)(v31 + 7856);
    if ( v28 > v38 || v35 > v37 - v28 || v35 > v38 - v28 )
    {
      goto LABEL_150;
    }
    if ( (*((_DWORD *)v71 + 124) & 1) != 0 )
    {
      FileOffset.QuadPart = v28 - *(_QWORD *)(v31 + 1952);
    }
    if ( !CcPinRead(*((PFILE_OBJECT *)v71 + 34), &FileOffset, v35, *(_DWORD *)(v5 + 12) & 1, &Bcb, &v83) )
    {
      goto LABEL_146;
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v83, 8 * v35);
    v39 = 8 * v28;
    v80 = 8 * v28;
    v84 = 0;
    v7 = 0;
    v40 = 8 * v28 + BitMapHeader.SizeOfBitMap - 1;
    LODWORD(v82) = v40;
    v41 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v81 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v42 = *(_QWORD *)v73;
    if ( *(_QWORD *)v73 == *(_QWORD *)(v27 + 48) && (*(_DWORD *)(v27 + 5288) & 1) != 0 )
    {
      v43 = *(_DWORD *)(*(_QWORD *)v73 + 688LL);
      if ( v39 <= v43 && v43 <= v40 )
      {
        v44 = v43 - v39;
        memmove(*(void **)(v27 + 5744), BitMapHeader.Buffer, v41);
        BitMapHeader.Buffer = *(PULONG *)(v27 + 5744);
        v7 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v44 >> 3)) = -1;
        v42 = *(_QWORD *)v73;
        LODWORD(v41) = v81;
        if ( *(_DWORD *)(*(_QWORD *)v73 + 688LL) + 1 <= v40 )
        {
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v44 + 1) >> 3)) = -1;
        }
        v39 = v80;
      }
    }
    v45 = v42 + 560;
    v46 = *(__int64 **)(v42 + 560);
    while ( v46 != (__int64 *)v45 )
    {
      v47 = 0LL;
      while ( 1 )
      {
        v84 = v47;
        if ( (unsigned int)v47 >= *((_DWORD *)v46 + 11) )
        {
          break;
        }
        v48 = *((_DWORD *)v46 + v47 + 12);
        if ( v39 <= v48 && v48 <= v40 )
        {
          v49 = v48 - v39;
          if ( v7 )
          {
            PoolWithTag = BitMapHeader.Buffer;
          }
          else
          {
            v50 = (unsigned int)v41;
            if ( v42 == *(_QWORD *)(v27 + 48) )
            {
              PoolWithTag = *(void **)(v27 + 5744);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v41, 'BFtN');
            }
            memmove(PoolWithTag, BitMapHeader.Buffer, v50);
            BitMapHeader.Buffer = (PULONG)PoolWithTag;
            v7 = 1;
            v40 = v82;
          }
          *((_BYTE *)PoolWithTag + ((unsigned __int64)v49 >> 3)) |= BitMask[v49 & 7];
          v39 = v80;
          v42 = *(_QWORD *)v73;
        }
        v47 = (unsigned int)(v47 + 1);
        LODWORD(v41) = v81;
      }
      v46 = (__int64 *)*v46;
      v45 = v42 + 560;
    }
    v66 = v7;
    v52 = RtlFindClearBits(&BitMapHeader, 1u, HintIndexa);
    LODWORD(v6) = v52;
    v5 = a1;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( v52 != -1 && v52 < HintIndexa )
      {
        LODWORD(v6) = -1;
      }
      v31 = v85;
      v28 = v99;
      if ( v99 == v85 - 4096 )
      {
        break;
      }
    }
    else
    {
      v28 = v99;
      v31 = v85;
    }
    if ( (_DWORD)v6 != -1 )
    {
      goto LABEL_88;
    }
    v29 = 0;
    HintIndexa = 0;
    v78 = 0;
    v32 = v86 + 4096;
    v86 += 4096;
    v28 += 4096;
    v79 = v28;
    v4 = *(_QWORD *)v73;
    v30 = v76;
  }
  if ( (_DWORD)v6 == -1 )
  {
    v36 = *(_QWORD *)v73;
LABEL_97:
    if ( (_DWORD)v6 == -1 )
    {
      if ( v7 )
      {
        NtfsFreeBitmapBuffer(v5, (__int64)&BitMapHeader);
        v7 = 0;
        v66 = 0;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v54 = v71;
    if ( v71 == *(PVOID *)(v27 + 208) )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(v5);
    }
    v67 = 1;
    if ( (_DWORD)v6 == -1 )
    {
      v55 = NtfsExtendBitmap(v5, (__int64)v71, a2, &BitMapHeader, &v79, &Bcb);
      v83 = MmBadPointer;
      v28 = v79;
      LODWORD(v6) = -8 * v79 + v55;
    }
    else
    {
      v71 = 0LL;
      *(_QWORD *)&v96.SizeOfBitMap = 0LL;
      LODWORD(v96.Buffer) = 0;
      LODWORD(v82) = 0;
      RtlInitializeBitMap(&v96, 0LL, 0);
      NtfsExtendBitmap(v5, (__int64)v54, a2, &v96, (unsigned int *)&v82, &v71);
      if ( v71 )
      {
        CcUnpinData(v71);
        v71 = 0LL;
      }
    }
    v87 = *(_DWORD *)(a2 + 16) >> 3;
    if ( v54 == *(PVOID *)(v27 + 208) )
    {
      NtfsWriteCompensationLogRecord(v5, *(_QWORD *)(*(_QWORD *)(v27 + 48) + 176LL), (unsigned __int64 *)&UndoNextLsn);
      v67 = 0;
    }
    goto LABEL_91;
  }
LABEL_88:
  v36 = *(_QWORD *)v73;
  v53 = *(_QWORD *)(*(_QWORD *)v73 + 32LL) / (__int64)(unsigned int)v77;
  if ( (unsigned int)v6 + 8 * v28 >= v53 && v53 + (unsigned int)v72 > *(unsigned int *)(a2 + 16) )
  {
    goto LABEL_97;
  }
  v54 = v71;
LABEL_91:
  if ( !RtlAreBitsClear(&BitMapHeader, v6, 1u) )
  {
    *(_QWORD *)v73 = 0xD000042D6FLL;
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
      v31,
      (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL),
      *(_QWORD *)(v36 + 176),
      0);
    NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x50622u);
    }
    NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(v36 + 176) + 8, *(_QWORD *)(v36 + 176), 329250LL);
    __debugbreak();
  }
  if ( v54 == *(PVOID *)(v27 + 208) && !v28 && (unsigned int)v6 < 0x10 )
  {
    v90 = 0x22000042D76LL;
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
    v66 = 0;
    BitMapHeader.Buffer = (PULONG)v83;
  }
  v88 = (unsigned int)v6 | 0x100000000LL;
  NtfsWriteLog(v5, (__int64)v54, Bcb, 21, (unsigned __int64 *)&v88, 8, 22, (unsigned __int64 *)&v88, 8, v28, 0, 0, v90);
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    LODWORD(Buffer) = 1;
    LODWORD(v64) = v6;
    McTemplateU0ppdd_EtwWriteTransfer(v56, &bitmpsup_c7204, v5, &BitMapHeader, v64, Buffer);
  }
  RtlSetBits(&BitMapHeader, v6, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v6) = v6 + 8 * v28;
  v68 = v6;
LABEL_125:
  --*(_DWORD *)(a2 + 20);
  v57 = v6 + 1;
  if ( (signed __int64)((unsigned int)v77 * (unsigned __int64)(unsigned int)(v6 + 1)) <= *(_QWORD *)(v36 + 32) )
  {
    goto LABEL_130;
  }
  if ( v36 == *(_QWORD *)(v27 + 48) )
  {
    UndoNextLsn = NtfsGetUndoNextLsn(v5);
  }
  v67 = 1;
  NtfsExtendDataStream((_QWORD *)v5, v36, a2, v6);
  v58 = *(_QWORD *)(v27 + 48);
  if ( v36 == v58 )
  {
    NtfsWriteCompensationLogRecord(v5, *(_QWORD *)(v58 + 176), (unsigned __int64 *)&UndoNextLsn);
    v59 = 0;
  }
  else
  {
LABEL_130:
    v59 = v67;
  }
  if ( (int)v6 > *(_DWORD *)(a2 + 24) )
  {
    *(_DWORD *)(a2 + 24) = v6;
  }
  if ( v59 && *(_QWORD *)(v36 + 176) == *(_QWORD *)(*(_QWORD *)(v27 + 48) + 176LL) )
  {
    v60 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 48) + 176LL) + 80LL);
    if ( !*v60 )
    {
      v61 = (_QWORD *)(v5 + 144);
      v62 = *(_QWORD *)(v5 + 144);
      if ( *(_QWORD *)(v62 + 8) != v5 + 144 )
      {
        __fastfail(3u);
      }
      *v60 = v62;
      v60[1] = v61;
      *(_QWORD *)(v62 + 8) = v60;
      *v61 = v60;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 48) + 176LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 48) + 176LL) + 104LL) + 64LL));
    }
    v7 = v66;
    LODWORD(v6) = v68;
  }
  NtfsReleaseFcbEx(v5, *(_QWORD *)(v36 + 176), 0);
  if ( v7 )
  {
    NtfsFreeBitmapBuffer(v5, (__int64)&BitMapHeader);
  }
  *(_DWORD *)(a2 + 40) = v57;
  return (unsigned int)v6;
}
