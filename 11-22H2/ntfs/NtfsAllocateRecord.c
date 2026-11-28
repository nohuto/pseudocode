/*
 * XREFs of NtfsAllocateRecord @ 0x1C0112BB0
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 *     GetIndexBuffer @ 0x1C011C74C (GetIndexBuffer.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C004A7A8 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0155918 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0167010 (NtfsAddDeallocatedRecords.c)
 *     NtfsGetUndoNextLsn @ 0x1C0168A70 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C016A3EC (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C018719C (NtfsExtendBitmap.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C018A158 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v16; // r8
  int v17; // ecx
  ULONG ClearBits; // eax
  __int64 v19; // rax
  int v20; // r10d
  _QWORD *v21; // r14
  unsigned int v22; // esi
  unsigned int v23; // r15d
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rsi
  __int64 v27; // r10
  __int64 v28; // r12
  unsigned int v29; // edi
  unsigned int v30; // esi
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned int v33; // ecx
  __int64 v34; // r8
  unsigned int v35; // eax
  unsigned int v36; // eax
  ULONG v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned int v40; // ecx
  ULONG v41; // r14d
  size_t v42; // r8
  __int64 v43; // rdx
  ULONG v44; // ebx
  ULONG v45; // ebx
  __int64 v46; // rax
  __int64 *v47; // r15
  __int64 v48; // rsi
  ULONG v49; // edi
  ULONG v50; // edi
  size_t v51; // r14
  void *PoolWithTag; // rbx
  ULONG v53; // eax
  __int64 v54; // rsi
  __int64 v55; // rax
  PVOID v56; // r14
  int v57; // eax
  __int64 v58; // rcx
  int v59; // edi
  __int64 v60; // rdx
  char v61; // al
  _QWORD *v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  PVOID *v67; // [rsp+20h] [rbp-158h]
  int Buffer; // [rsp+28h] [rbp-150h]
  PVOID *Buffera; // [rsp+28h] [rbp-150h]
  int v70; // [rsp+30h] [rbp-148h]
  int v71; // [rsp+38h] [rbp-140h]
  int v72; // [rsp+40h] [rbp-138h]
  char v73; // [rsp+70h] [rbp-108h]
  char v74; // [rsp+71h] [rbp-107h]
  ULONG v75; // [rsp+74h] [rbp-104h]
  unsigned int HintIndex; // [rsp+7Ch] [rbp-FCh]
  ULONG HintIndexa; // [rsp+7Ch] [rbp-FCh]
  PVOID v78; // [rsp+80h] [rbp-F8h] BYREF
  int v79; // [rsp+88h] [rbp-F0h]
  int v80[2]; // [rsp+90h] [rbp-E8h]
  PVOID Bcb; // [rsp+98h] [rbp-E0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned int v83; // [rsp+B0h] [rbp-C8h]
  int v84; // [rsp+B4h] [rbp-C4h]
  unsigned int v85; // [rsp+B8h] [rbp-C0h]
  unsigned int v86; // [rsp+BCh] [rbp-BCh] BYREF
  int v87; // [rsp+C0h] [rbp-B8h]
  ULONG v88; // [rsp+C4h] [rbp-B4h]
  __int64 v89; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v90; // [rsp+D0h] [rbp-A8h] BYREF
  int v91; // [rsp+D8h] [rbp-A0h]
  int v92; // [rsp+DCh] [rbp-9Ch]
  int v93; // [rsp+E0h] [rbp-98h]
  unsigned int v94; // [rsp+E4h] [rbp-94h]
  __int64 v95; // [rsp+E8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v97; // [rsp+F8h] [rbp-80h]
  ULONG v98; // [rsp+100h] [rbp-78h]
  __int64 v99; // [rsp+108h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+110h] [rbp-68h] BYREF
  __int64 v101; // [rsp+118h] [rbp-60h]
  PVOID v102; // [rsp+120h] [rbp-58h]
  _RTL_BITMAP v103; // [rsp+128h] [rbp-50h] BYREF
  unsigned int v106; // [rsp+198h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = a1;
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v90 = 0LL;
  LODWORD(v6) = 0;
  v75 = 0;
  UndoNextLsn = 0LL;
  v95 = 0LL;
  v7 = 0;
  v73 = 0;
  v74 = 0;
  *(_QWORD *)v80 = v4;
  v99 = v4;
  v8 = *(_QWORD *)(v4 + 184);
  v89 = v8;
  v101 = v8;
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  v10 = a2;
  v11 = *(_DWORD *)(a2 + 28);
  v84 = v11;
  v12 = *(_DWORD *)(a2 + 32);
  v79 = v12;
  v13 = *(_DWORD *)(a2 + 36);
  v14 = 696LL;
  if ( *(_QWORD *)(v8 + 48) != v4 )
    v14 = 726LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
    {
      NtfsUninitializeRecordAllocation(a2, 726LL, v9, v14);
      v11 = v84;
    }
    v12 = v79;
  }
  if ( !*(_BYTE *)(v14 + v4) )
  {
    NtfsInitializeRecordAllocation(v5, v4, a3, v11, v12, v13, v10);
    v10 = a2;
  }
  v15 = *(PVOID *)(v10 + 8);
  v78 = v15;
  v102 = v15;
  v16 = *(unsigned int *)(v10 + 16);
  v83 = *(_DWORD *)(v10 + 16) >> 3;
  v94 = v83;
  HintIndex = *(_DWORD *)(v10 + 40);
  v85 = HintIndex;
  if ( HintIndex >= (unsigned int)v16 )
  {
    v17 = 0;
    if ( v4 == *(_QWORD *)(*(_QWORD *)(v4 + 184) + 48LL) )
      v17 = 16;
    HintIndex = v17;
    v85 = v17;
  }
  if ( v15 )
  {
    v28 = v89;
    goto LABEL_32;
  }
  LOBYTE(v106) = 0;
  v90 = (PVOID)(*(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL));
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v90, v16);
  v7 = NtfsAddDeallocatedRecords(v8, v4, 0, 0, (__int64)&BitMapHeader);
  v73 = v7;
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
  v6 = ClearBits;
  v75 = ClearBits;
  if ( ClearBits == -1 )
  {
    v16 = a2;
    v20 = v79;
  }
  else
  {
    v19 = *(_QWORD *)(v4 + 32) / (__int64)(unsigned int)v84;
    if ( v6 < v19 || (v20 = v79, v16 = a2, v19 + (unsigned int)v79 <= *(unsigned int *)(a2 + 16)) )
    {
      LOBYTE(v106) = *((_BYTE *)v90 + ((unsigned __int64)(unsigned int)v6 >> 3));
      v21 = (_QWORD *)(v4 + 176);
      goto LABEL_25;
    }
  }
  v22 = (v20 + 63) & 0xFFFFFFC0;
  v23 = v22 >> 3;
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = *(_DWORD *)(v16 + 16);
    v75 = v6;
    LOBYTE(v106) = 0;
  }
  else
  {
    LOBYTE(v106) = *((_BYTE *)v90 + ((unsigned __int64)v6 >> 3));
  }
  NtfsSnapshotScb(a1, v4);
  v21 = (_QWORD *)(v4 + 176);
  LOBYTE(v72) = 1;
  LOBYTE(v71) = 0;
  LOBYTE(v70) = 1;
  LOBYTE(Buffer) = 1;
  NtfsChangeAttributeValue(a1, *v21, v83, Source2, v23, Buffer, v70, v71, v72, a3);
  *(_DWORD *)(a2 + 16) += v22;
  *(_DWORD *)(a2 + 20) += v22;
  v83 += v23;
  v94 = v83;
  if ( *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(a2, v24, v16, v25);
    v26 = *(_QWORD *)v80;
    v5 = a1;
    NtfsInitializeRecordAllocation(a1, v80[0], a3, v84, v79, v13, v27);
    v78 = *(PVOID *)(a2 + 8);
    v102 = v78;
    NtfsSnapshotScb(a1, (__int64)v78);
    goto LABEL_26;
  }
  v5 = a1;
LABEL_25:
  v26 = *(_QWORD *)v80;
LABEL_26:
  v15 = v78;
  v28 = v89;
  if ( v78 )
  {
    v4 = *(_QWORD *)v80;
  }
  else
  {
    if ( v26 == *(_QWORD *)(v89 + 48) && (unsigned int)v6 < 0x10 )
    {
      NtfsAttachCorruptionSimple(v5, 1, 2050, 273478, (_DWORD)v78, Buffer);
      NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xCF00042C46LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x42C46u);
      NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 273478LL);
    }
    LOBYTE(v106) = BitMask[v6 & 7] | v106;
    LOBYTE(v72) = 0;
    LOBYTE(v71) = 0;
    LOBYTE(v70) = 0;
    LOBYTE(Buffer) = 0;
    NtfsChangeAttributeValue(v5, *v21, (unsigned int)v6 >> 3, &v106, 1, Buffer, v70, v71, v72, a3);
    v4 = *(_QWORD *)v80;
    v15 = v78;
  }
LABEL_32:
  if ( v15 )
  {
    LODWORD(v97) = 0;
    Bcb = 0LL;
    if ( (*((_DWORD *)v15 + 48) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(v5, v15, 0LL);
      v15 = v78;
    }
    if ( !*((_QWORD *)v15 + 34) )
      NtfsCreateInternalAttributeStream(v5, (__int64)v15, 0, 0, (__int64)L"$&", 0LL);
    v29 = (HintIndex >> 3) & 0x1FFFF000;
    v86 = v29;
    v30 = HintIndex & 0x7FFF;
    HintIndexa = v30;
    v85 = v30;
    v31 = v83;
    LODWORD(v32) = (v83 + 4095) & 0xFFFFF000;
    v92 = v32;
    v33 = 0;
    v93 = 0;
    v34 = 0xFFFFFFFFLL;
    while ( 1 )
    {
      v35 = v29;
      v106 = v29;
      if ( v33 > (unsigned int)v32 )
        break;
      if ( v29 >= (unsigned int)v31 )
      {
        v29 = 0;
        v106 = 0;
        v86 = 0;
        v35 = 0;
      }
      if ( !v35 && v4 == *(_QWORD *)(v28 + 48) )
      {
        v36 = *(_DWORD *)(v28 + 396);
        if ( v36 > 0x10 )
        {
          if ( v30 < v36 )
            v30 = *(_DWORD *)(v28 + 396);
          HintIndexa = v30;
          v85 = v30;
        }
      }
      v37 = v31 - v29;
      v98 = v31 - v29;
      if ( (unsigned int)v31 - v29 > 0x1000 )
        v37 = 4096;
      LODWORD(v97) = v37;
      v98 = v37;
      if ( v7 )
        NtfsFreeBitmapBuffer(v5, &BitMapHeader, 0xFFFFFFFFLL);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      FileOffset.QuadPart = v29;
      v38 = *((_QWORD *)v78 + 3);
      if ( v29 > v38
        || (v32 = *((_QWORD *)v78 + 23), v39 = *(_QWORD *)(v32 + 7856), v29 > v39)
        || v37 > v38 - v29
        || v37 > v39 - v29 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 329250, v32, *((_QWORD *)v78 + 22) + 8LL, *((_QWORD *)v78 + 22), 0);
        NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x50622u);
        NtfsRaiseStatusInternal(v5, -1073741566, *((_QWORD *)v78 + 22) + 8, *((_QWORD *)v78 + 22), 329250LL);
      }
      if ( (*((_DWORD *)v78 + 124) & 1) != 0 )
        FileOffset.QuadPart = v29 - *(_QWORD *)(v32 + 1952);
      if ( !CcPinRead(*((PFILE_OBJECT *)v78 + 34), &FileOffset, v37, *(_DWORD *)(v5 + 12) & 1, &Bcb, &v90) )
        NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 329276LL);
      RtlInitializeBitMap(&BitMapHeader, (PULONG)v90, 8 * v37);
      v40 = 8 * v29;
      v87 = 8 * v29;
      v91 = 0;
      v7 = 0;
      v41 = 8 * v29 + BitMapHeader.SizeOfBitMap - 1;
      LODWORD(v89) = v41;
      v42 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
      v88 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
      v43 = *(_QWORD *)v80;
      if ( *(_QWORD *)v80 == *(_QWORD *)(v28 + 48) && (*(_DWORD *)(v28 + 5288) & 1) != 0 )
      {
        v44 = *(_DWORD *)(*(_QWORD *)v80 + 688LL);
        if ( v40 <= v44 && v44 <= v41 )
        {
          v45 = v44 - v40;
          memmove(*(void **)(v28 + 5744), BitMapHeader.Buffer, v42);
          BitMapHeader.Buffer = *(PULONG *)(v28 + 5744);
          v7 = 1;
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v45 >> 3)) = -1;
          v43 = *(_QWORD *)v80;
          LODWORD(v42) = v88;
          if ( *(_DWORD *)(*(_QWORD *)v80 + 688LL) + 1 <= v41 )
            *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v45 + 1) >> 3)) = -1;
          v40 = v87;
        }
      }
      v46 = v43 + 560;
      v47 = *(__int64 **)(v43 + 560);
      while ( v47 != (__int64 *)v46 )
      {
        v48 = 0LL;
        while ( 1 )
        {
          v91 = v48;
          if ( (unsigned int)v48 >= *((_DWORD *)v47 + 11) )
            break;
          v49 = *((_DWORD *)v47 + v48 + 12);
          if ( v40 <= v49 && v49 <= v41 )
          {
            v50 = v49 - v40;
            if ( v7 )
            {
              PoolWithTag = BitMapHeader.Buffer;
            }
            else
            {
              v51 = (unsigned int)v42;
              if ( v43 == *(_QWORD *)(v28 + 48) )
                PoolWithTag = *(void **)(v28 + 5744);
              else
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v42, 0x4246744Eu);
              memmove(PoolWithTag, BitMapHeader.Buffer, v51);
              BitMapHeader.Buffer = (PULONG)PoolWithTag;
              v7 = 1;
              v41 = v89;
            }
            *((_BYTE *)PoolWithTag + ((unsigned __int64)v50 >> 3)) |= BitMask[v50 & 7];
            v40 = v87;
            v43 = *(_QWORD *)v80;
          }
          v48 = (unsigned int)(v48 + 1);
          LODWORD(v42) = v88;
        }
        v47 = (__int64 *)*v47;
        v46 = v43 + 560;
      }
      v73 = v7;
      v53 = RtlFindClearBits(&BitMapHeader, 1u, HintIndexa);
      LODWORD(v6) = v53;
      v5 = a1;
      v34 = 0xFFFFFFFFLL;
      if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
      {
        if ( v53 != -1 && v53 < HintIndexa )
          LODWORD(v6) = -1;
        LODWORD(v32) = v92;
        v29 = v106;
        if ( v106 == v92 - 4096 )
          break;
      }
      else
      {
        v29 = v106;
        LODWORD(v32) = v92;
      }
      if ( (_DWORD)v6 != -1 )
        goto LABEL_88;
      v30 = 0;
      HintIndexa = 0;
      v85 = 0;
      v33 = v93 + 4096;
      v93 += 4096;
      v29 += 4096;
      v86 = v29;
      v4 = *(_QWORD *)v80;
      v31 = v83;
    }
    if ( (_DWORD)v6 == -1 )
    {
      v54 = *(_QWORD *)v80;
      goto LABEL_97;
    }
LABEL_88:
    v54 = *(_QWORD *)v80;
    v55 = *(_QWORD *)(*(_QWORD *)v80 + 32LL) / (__int64)(unsigned int)v84;
    v31 = (unsigned int)v6 + 8 * v29;
    if ( v31 < v55 || v55 + (unsigned int)v79 <= *(unsigned int *)(a2 + 16) )
    {
      v56 = v78;
      goto LABEL_91;
    }
LABEL_97:
    if ( (_DWORD)v6 == -1 )
    {
      if ( v7 )
      {
        NtfsFreeBitmapBuffer(v5, &BitMapHeader, 0xFFFFFFFFLL);
        v7 = 0;
        v73 = 0;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v56 = v78;
    if ( v78 == *(PVOID *)(v28 + 208) )
      UndoNextLsn = NtfsGetUndoNextLsn(v5, v31, v34);
    v74 = 1;
    if ( (_DWORD)v6 == -1 )
    {
      v57 = NtfsExtendBitmap(v5, (_DWORD)v78, a2, (unsigned int)&BitMapHeader, (__int64)&v86, (__int64)&Bcb);
      v90 = MmBadPointer;
      v29 = v86;
      LODWORD(v6) = -8 * v86 + v57;
    }
    else
    {
      v78 = 0LL;
      *(_QWORD *)&v103.SizeOfBitMap = 0LL;
      LODWORD(v103.Buffer) = 0;
      LODWORD(v89) = 0;
      RtlInitializeBitMap(&v103, 0LL, 0);
      NtfsExtendBitmap(v5, (_DWORD)v56, a2, (unsigned int)&v103, (__int64)&v89, (__int64)&v78);
      if ( v78 )
      {
        CcUnpinData(v78);
        v78 = 0LL;
      }
    }
    v94 = *(_DWORD *)(a2 + 16) >> 3;
    if ( v56 == *(PVOID *)(v28 + 208) )
    {
      NtfsWriteCompensationLogRecord(v5, *(_QWORD *)(*(_QWORD *)(v28 + 48) + 176LL), &UndoNextLsn);
      v74 = 0;
    }
LABEL_91:
    if ( !RtlAreBitsClear(&BitMapHeader, v6, 1u) )
    {
      *(_QWORD *)v80 = 0xD000042D6FLL;
      NtfsAttachCorruptionSimple(v5, 1, 2050, 273775, 0, Buffer);
      NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xD000042D6FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x42D6Fu);
      NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 273775LL);
    }
    if ( v56 == *(PVOID *)(v28 + 208) && !v29 && (unsigned int)v6 < 0x10 )
    {
      v97 = 0x22000042D76LL;
      NtfsAttachCorruptionSimple(v5, 1, 2050, 273782, 0, Buffer);
      NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0x22000042D76LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x42D76u);
      NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 273782LL);
    }
    if ( v7 )
    {
      if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(v5 + 96) + 5744LL) )
        ExFreePoolWithTag(BitMapHeader.Buffer, 0);
      v7 = 0;
      v73 = 0;
      BitMapHeader.Buffer = (PULONG)v90;
    }
    v95 = (unsigned int)v6 | 0x100000000LL;
    NtfsWriteLog(v5, (_DWORD)v56, (_DWORD)Bcb, 21, (__int64)&v95, 8, 22, (__int64)&v95, 8, v29, 0, 0, v97);
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
    {
      LODWORD(Buffera) = 1;
      LODWORD(v67) = v6;
      McTemplateU0ppdd_EtwWriteTransfer(v58, &bitmpsup_c7204, v5, &BitMapHeader, v67, Buffera);
    }
    RtlSetBits(&BitMapHeader, v6, 1u);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LODWORD(v6) = v6 + 8 * v29;
    v75 = v6;
  }
  else
  {
    v54 = *(_QWORD *)v80;
  }
  --*(_DWORD *)(a2 + 20);
  v59 = v6 + 1;
  if ( (signed __int64)((unsigned int)v84 * (unsigned __int64)(unsigned int)(v6 + 1)) <= *(_QWORD *)(v54 + 32) )
    goto LABEL_130;
  if ( v54 == *(_QWORD *)(v28 + 48) )
    UndoNextLsn = NtfsGetUndoNextLsn(v5, v15, v16);
  v74 = 1;
  NtfsExtendDataStream(v5, v54);
  v60 = *(_QWORD *)(v28 + 48);
  if ( v54 == v60 )
  {
    NtfsWriteCompensationLogRecord(v5, *(_QWORD *)(v60 + 176), &UndoNextLsn);
    v61 = 0;
  }
  else
  {
LABEL_130:
    v61 = v74;
  }
  if ( (int)v6 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v6;
  if ( v61 && *(_QWORD *)(v54 + 176) == *(_QWORD *)(*(_QWORD *)(v28 + 48) + 176LL) )
  {
    v62 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 48) + 176LL) + 80LL);
    if ( !*v62 )
    {
      v63 = (_QWORD *)(v5 + 144);
      v64 = *(_QWORD *)(v5 + 144);
      if ( *(_QWORD *)(v64 + 8) != v5 + 144 )
        __fastfail(3u);
      *v62 = v64;
      v62[1] = v63;
      *(_QWORD *)(v64 + 8) = v62;
      *v63 = v62;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 48) + 176LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 48) + 176LL) + 104LL) + 64LL));
    }
    v7 = v73;
    LODWORD(v6) = v75;
  }
  NtfsReleaseFcbEx(v5, *(_QWORD *)(v54 + 176), 0);
  if ( v7 )
    NtfsFreeBitmapBuffer(v5, &BitMapHeader, v65);
  *(_DWORD *)(a2 + 40) = v59;
  return (unsigned int)v6;
}
