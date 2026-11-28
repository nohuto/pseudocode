/*
 * XREFs of NtfsAllocateRecord @ 0x1C013E198
 * Callers:
 *     GetIndexBuffer @ 0x1C0134560 (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x1C013DF2C (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C0047CBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0154D7C (NtfsAddDeallocatedRecords.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0156880 (NtfsWriteCompensationLogRecord.c)
 *     NtfsGetUndoNextLsn @ 0x1C0156AE0 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0157E20 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0188F28 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // edx
  int v10; // ecx
  ULONG v11; // eax
  __int64 v12; // r9
  __int64 v13; // r15
  ULONG v14; // r8d
  ULONG v15; // r12d
  ULONG ClearBits; // eax
  __int64 v17; // rax
  int v18; // r10d
  int v19; // eax
  __int64 *v20; // r10
  __int64 *v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  ULONG v25; // r12d
  ULONG v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // r10d
  __int64 v29; // r8
  __int64 v30; // r9
  ULONG v31; // ecx
  unsigned int v32; // ecx
  ULONG v33; // edi
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned int v36; // r9d
  char v37; // r8
  ULONG v38; // r11d
  ULONG v39; // r10d
  ULONG v40; // eax
  int v41; // edx
  __int64 i; // rdx
  __int64 v43; // rcx
  ULONG v44; // eax
  unsigned __int64 v45; // rax
  PVOID PoolWithTag; // rax
  ULONG v47; // eax
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // r15d
  char v52; // r12
  __int64 v53; // rdx
  _QWORD *v54; // rcx
  _QWORD *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-148h]
  int Buffer; // [rsp+28h] [rbp-140h]
  PVOID *Buffera; // [rsp+28h] [rbp-140h]
  char v63; // [rsp+70h] [rbp-F8h]
  char v64; // [rsp+71h] [rbp-F7h]
  ULONG v65; // [rsp+74h] [rbp-F4h]
  ULONG Length; // [rsp+78h] [rbp-F0h]
  ULONG Lengtha; // [rsp+78h] [rbp-F0h]
  unsigned int v68; // [rsp+7Ch] [rbp-ECh] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-E0h] BYREF
  ULONG v71; // [rsp+98h] [rbp-D0h]
  int v72; // [rsp+9Ch] [rbp-CCh]
  int v73; // [rsp+A0h] [rbp-C8h]
  ULONG v74; // [rsp+A4h] [rbp-C4h]
  PVOID v75; // [rsp+A8h] [rbp-C0h] BYREF
  int v76; // [rsp+B0h] [rbp-B8h]
  PVOID v77; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned int v78; // [rsp+C0h] [rbp-A8h]
  __int64 v79; // [rsp+C8h] [rbp-A0h]
  int v80; // [rsp+D0h] [rbp-98h]
  unsigned int v81; // [rsp+D4h] [rbp-94h]
  __int64 v82; // [rsp+D8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+E0h] [rbp-88h] BYREF
  ULONG v84; // [rsp+E8h] [rbp-80h]
  __int64 v85; // [rsp+F0h] [rbp-78h]
  __int64 v86; // [rsp+F8h] [rbp-70h]
  __int64 v87; // [rsp+100h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+108h] [rbp-60h] BYREF
  __int64 v89; // [rsp+110h] [rbp-58h]
  __int64 v90; // [rsp+118h] [rbp-50h]
  _RTL_BITMAP v91; // [rsp+120h] [rbp-48h] BYREF
  ULONG v92; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v93; // [rsp+180h] [rbp+18h]
  ULONG HintIndex; // [rsp+188h] [rbp+20h] BYREF

  v93 = a3;
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v77 = 0LL;
  LODWORD(v6) = 0;
  UndoNextLsn = 0LL;
  v82 = 0LL;
  v63 = 0;
  v64 = 0;
  v7 = *(_QWORD *)a2;
  v85 = v7;
  v89 = *(_QWORD *)(v7 + 184);
  v8 = v89;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v73 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v72 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  Length = v11;
  v12 = 696LL;
  if ( *(_QWORD *)(v89 + 48) != v7 )
    v12 = 726LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation(a2);
      v10 = v72;
      v9 = v73;
    }
    v11 = Length;
  }
  if ( !*(_BYTE *)(v12 + v7) )
    NtfsInitializeRecordAllocation(a1, v7, a3, v9, v10, v11, a2);
  v13 = *(_QWORD *)(a2 + 8);
  v90 = v13;
  v14 = *(_DWORD *)(a2 + 16);
  v71 = v14 >> 3;
  v81 = v14 >> 3;
  v15 = *(_DWORD *)(a2 + 40);
  HintIndex = v15;
  v74 = v15;
  if ( v15 >= v14 )
  {
    v15 = 0;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 184) + 48LL) )
      v15 = 16;
    HintIndex = v15;
    v74 = v15;
  }
  if ( v13 )
    goto LABEL_29;
  LOBYTE(v92) = 0;
  v77 = (PVOID)(*v93 + *(unsigned __int16 *)(*v93 + 20));
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v77, v14);
  v63 = NtfsAddDeallocatedRecords(v8, v7, 0, 0, (SIZE_T)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v15);
  v6 = ClearBits;
  v65 = ClearBits;
  if ( ClearBits == -1 )
  {
    v18 = v72;
  }
  else
  {
    v17 = *(_QWORD *)(v7 + 32) / (__int64)(unsigned int)v73;
    if ( v6 < v17 || (v18 = v72, v17 + (unsigned int)v72 <= *(unsigned int *)(a2 + 16)) )
    {
      LOBYTE(v92) = *((_BYTE *)v77 + ((unsigned __int64)(unsigned int)v6 >> 3));
LABEL_24:
      v20 = v93;
      goto LABEL_25;
    }
  }
  LODWORD(v79) = (v18 + 63) & 0xFFFFFFC0;
  v68 = (unsigned int)v79 >> 3;
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = *(_DWORD *)(a2 + 16);
    v65 = v6;
    LOBYTE(v92) = 0;
  }
  else
  {
    LOBYTE(v92) = *((_BYTE *)v77 + ((unsigned __int64)v6 >> 3));
  }
  NtfsSnapshotScb(a1, v7);
  NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 176), v71, (char *)Source2, v68, 1, 1u, 0, 1, v93);
  v19 = v79;
  *(_DWORD *)(a2 + 16) += v79;
  *(_DWORD *)(a2 + 20) += v19;
  v71 += v68;
  v81 = v71;
  v20 = v93;
  if ( *(_BYTE *)(*v93 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2);
    NtfsInitializeRecordAllocation(a1, v7, v21, v73, v72, Length, a2);
    v13 = *(_QWORD *)(a2 + 8);
    v90 = v13;
    NtfsSnapshotScb(a1, v13);
    goto LABEL_24;
  }
LABEL_25:
  if ( !v13 )
  {
    if ( v7 == *(_QWORD *)(v8 + 48) && (unsigned int)v6 < 0x10 )
    {
      v87 = 0xCF00042B28LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 273192, 0, Buffer);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042B28LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42B28u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273192LL);
    }
    LOBYTE(v92) = BitMask[v6 & 7] | v92;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 176), (unsigned int)v6 >> 3, (char *)&v92, 1u, 0, 0, 0, 0, v20);
    goto LABEL_117;
  }
LABEL_29:
  Lengtha = 0;
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
  if ( !*(_QWORD *)(v13 + 272) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v25 = (HintIndex >> 3) & 0x1FFFF000;
  v68 = v25;
  v26 = HintIndex & 0x7FFF;
  HintIndex = v26;
  v74 = v26;
  v27 = v71;
  v28 = (v71 + 4095) & 0xFFFFF000;
  LODWORD(v79) = v28;
  v29 = 0LL;
  v80 = 0;
  v30 = 0xFFFFFFFFLL;
  while ( 1 )
  {
    v31 = v25;
    v92 = v25;
    if ( (unsigned int)v29 > v28 )
      break;
    if ( v25 >= (unsigned int)v27 )
    {
      v25 = 0;
      v68 = 0;
      v31 = 0;
      v92 = 0;
    }
    if ( !v31 && v7 == *(_QWORD *)(v8 + 48) )
    {
      v32 = *(_DWORD *)(v8 + 396);
      if ( v32 > 0x10 )
      {
        if ( v26 < v32 )
          v26 = *(_DWORD *)(v8 + 396);
        HintIndex = v26;
        v74 = v26;
      }
    }
    v33 = v27 - v25;
    v84 = v27 - v25;
    if ( (unsigned int)v27 - v25 > 0x1000 )
      v33 = 4096;
    Lengtha = v33;
    v84 = v33;
    if ( v63 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v29, 0xFFFFFFFFLL);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v92;
    v34 = *(_QWORD *)(v13 + 24);
    if ( v92 > v34
      || (v30 = *(_QWORD *)(v13 + 184), v35 = *(_QWORD *)(v30 + 7840), v92 > v35)
      || v33 > v34 - v92
      || v33 > v35 - v92 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329250, v30, *(_QWORD *)(v13 + 176) + 8LL, *(_QWORD *)(v13 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50622u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 176) + 8, *(_QWORD *)(v13 + 176), 329250LL);
    }
    if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
      FileOffset.QuadPart = v92 - *(_QWORD *)(v30 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 272), &FileOffset, v33, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v77) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329276LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v77, 8 * v33);
    v36 = 8 * v25;
    v76 = 0;
    v37 = 0;
    v38 = 8 * v25 + BitMapHeader.SizeOfBitMap - 1;
    v78 = v38;
    v39 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v92 = v39;
    if ( v7 == *(_QWORD *)(v8 + 48) && (*(_DWORD *)(v8 + 5272) & 1) != 0 )
    {
      v40 = *(_DWORD *)(v7 + 688);
      if ( v36 <= v40 && v40 <= v38 )
      {
        LODWORD(v75) = v40 - v36;
        memmove(*(void **)(v8 + 5728), BitMapHeader.Buffer, v39);
        BitMapHeader.Buffer = *(PULONG *)(v8 + 5728);
        v37 = 1;
        v41 = (int)v75;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)v75 >> 3)) = -1;
        v38 = v78;
        v36 = 8 * v25;
        if ( *(_DWORD *)(v7 + 688) + 1 <= v78 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v41 + 1) >> 3)) = -1;
        v39 = v92;
      }
    }
    for ( i = *(_QWORD *)(v7 + 560); ; i = *(_QWORD *)i )
    {
      v87 = i;
      if ( i == v7 + 560 )
        break;
      v43 = 0LL;
      while ( 1 )
      {
        v76 = v43;
        if ( (unsigned int)v43 >= *(_DWORD *)(i + 44) )
          break;
        v44 = *(_DWORD *)(i + 4 * v43 + 48);
        if ( v36 <= v44 && v44 <= v38 )
        {
          v45 = v44 - v36;
          LODWORD(v75) = v45;
          if ( !v37 )
          {
            if ( v7 == *(_QWORD *)(v8 + 48) )
            {
              PoolWithTag = *(PVOID *)(v8 + 5728);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v39, 0x4246744Eu);
              v39 = v92;
            }
            v86 = (__int64)PoolWithTag;
            memmove(PoolWithTag, BitMapHeader.Buffer, v39);
            BitMapHeader.Buffer = (PULONG)v86;
            v37 = 1;
            v45 = (unsigned int)v75;
            v36 = 8 * v25;
            v38 = v78;
          }
          *((_BYTE *)BitMapHeader.Buffer + (v45 >> 3)) |= BitMask[v45 & 7];
          LODWORD(v43) = v76;
          i = v87;
        }
        v43 = (unsigned int)(v43 + 1);
        v39 = v92;
      }
    }
    v63 = v37;
    v47 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    LODWORD(v6) = v47;
    v30 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( v47 != -1 && v47 < HintIndex )
        LODWORD(v6) = -1;
      v28 = v79;
      if ( v25 == (_DWORD)v79 - 4096 )
        break;
    }
    else
    {
      v28 = v79;
    }
    if ( (_DWORD)v6 != -1 )
      goto LABEL_87;
    v26 = 0;
    HintIndex = 0;
    v74 = 0;
    v29 = (unsigned int)(v80 + 4096);
    v80 += 4096;
    v25 += 4096;
    v68 = v25;
    v27 = v71;
  }
  if ( (_DWORD)v6 == -1 )
  {
    if ( v63 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v29, 0xFFFFFFFFLL);
      v63 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_94;
  }
LABEL_87:
  v48 = *(_QWORD *)(v7 + 32) / (__int64)(unsigned int)v73;
  v27 = (unsigned int)v6 + 8 * v25;
  if ( v27 < v48 || v48 + (unsigned int)v72 <= *(unsigned int *)(a2 + 16) )
    goto LABEL_102;
LABEL_94:
  if ( v13 == *(_QWORD *)(v8 + 208) )
    UndoNextLsn = NtfsGetUndoNextLsn(a1, v27, v29, v30);
  v64 = 1;
  if ( (_DWORD)v6 == -1 )
  {
    v49 = NtfsExtendBitmap(a1, v13, a2, (unsigned int)&BitMapHeader, (__int64)&v68, (__int64)&Bcb);
    v77 = MmBadPointer;
    v25 = v68;
    LODWORD(v6) = -8 * v68 + v49;
  }
  else
  {
    v75 = 0LL;
    *(_QWORD *)&v91.SizeOfBitMap = 0LL;
    LODWORD(v91.Buffer) = 0;
    HintIndex = 0;
    RtlInitializeBitMap(&v91, 0LL, 0);
    NtfsExtendBitmap(a1, v13, a2, (unsigned int)&v91, (__int64)&HintIndex, (__int64)&v75);
    if ( v75 )
    {
      CcUnpinData(v75);
      v75 = 0LL;
    }
  }
  v81 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v13 == *(_QWORD *)(v8 + 208) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), &UndoNextLsn);
    v64 = 0;
  }
LABEL_102:
  if ( !RtlAreBitsClear(&BitMapHeader, v6, 1u) )
  {
    v86 = 0xD000042C51LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 273489, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042C51LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42C51u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273489LL);
  }
  if ( v13 == *(_QWORD *)(v8 + 208) && !v25 && (unsigned int)v6 < 0x10 )
  {
    v79 = 0x22000042C58LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 273496, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042C58LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42C58u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273496LL);
  }
  if ( v63 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5728LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v63 = 0;
    BitMapHeader.Buffer = (PULONG)v77;
  }
  v82 = (unsigned int)v6 | 0x100000000LL;
  NtfsWriteLog(a1, v13, Bcb, 21, &v82, 8, 22, &v82, 8, v25, 0, 0, Lengtha);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    LODWORD(Buffera) = 1;
    LODWORD(NumberOfBytes) = v6;
    McTemplateU0ppdd_EtwWriteTransfer(v50, &bitmpsup_c6932, a1, &BitMapHeader, NumberOfBytes, Buffera);
  }
  RtlSetBits(&BitMapHeader, v6, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v6) = v6 + 8 * v25;
  v65 = v6;
LABEL_117:
  --*(_DWORD *)(a2 + 20);
  v51 = v6 + 1;
  if ( (signed __int64)((unsigned int)v73 * (unsigned __int64)(unsigned int)(v6 + 1)) <= *(_QWORD *)(v7 + 32) )
  {
    v52 = v64;
  }
  else
  {
    if ( v7 == *(_QWORD *)(v8 + 48) )
      UndoNextLsn = NtfsGetUndoNextLsn(a1, v22, v23, v24);
    v52 = 1;
    NtfsExtendDataStream(a1, v7, a2, v6);
    v53 = *(_QWORD *)(v8 + 48);
    if ( v7 == v53 )
    {
      NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v53 + 176), &UndoNextLsn);
      v52 = 0;
    }
  }
  if ( (int)v6 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v6;
  if ( v52 && *(_QWORD *)(v7 + 176) == *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) )
  {
    v54 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) + 80LL);
    if ( !*v54 )
    {
      v55 = (_QWORD *)(a1 + 144);
      v56 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v56 + 8) != a1 + 144 )
        __fastfail(3u);
      *v54 = v56;
      v54[1] = v55;
      *(_QWORD *)(v56 + 8) = v54;
      *v55 = v54;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) + 104LL) + 64LL));
    }
    LODWORD(v6) = v65;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 176), 0);
  if ( v63 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v57, v58);
  *(_DWORD *)(a2 + 40) = v51;
  return (unsigned int)v6;
}
