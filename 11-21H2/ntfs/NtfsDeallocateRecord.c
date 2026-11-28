/*
 * XREFs of NtfsDeallocateRecord @ 0x1C013D34C
 * Callers:
 *     DeleteIndexBuffer @ 0x1C0130A0C (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C0047CBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0188F28 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  unsigned __int64 v5; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r12d
  int v10; // edx
  DWORD LowPart; // ecx
  int v12; // r10d
  __int64 v13; // r9
  __int64 v14; // r13
  unsigned int v15; // eax
  int v16; // r9d
  _SLIST_ENTRY *v17; // rbx
  _SLIST_ENTRY *i; // rax
  PSLIST_ENTRY v19; // rsi
  PSLIST_ENTRY *v20; // rcx
  _SLIST_ENTRY *v21; // rax
  _SLIST_ENTRY **v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned int v25; // ebx
  _SLIST_ENTRY *PoolWithTag; // rax
  size_t v27; // r8
  _SLIST_ENTRY *v28; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY *v30; // rax
  _SLIST_ENTRY *v31; // rdx
  PSLIST_ENTRY *v32; // rcx
  _SLIST_ENTRY **v33; // rcx
  _SLIST_ENTRY *v34; // rdx
  _SLIST_ENTRY **v35; // r8
  __int64 v36; // rcx
  ULONG v37; // esi
  ULONG v38; // esi
  ULONG j; // eax
  signed int v40; // ecx
  __int64 v41; // rbx
  __int64 v42; // rsi
  LARGE_INTEGER v43; // r8
  __int64 QuadPart; // rdx
  int v45; // ecx
  signed __int64 v46; // rdx
  signed __int64 v47; // r8
  int v48; // edx
  __int64 v49; // rcx
  signed __int64 v50; // r8
  signed __int64 v51; // r9
  int v53[2]; // [rsp+20h] [rbp-108h]
  ULONG v54[2]; // [rsp+28h] [rbp-100h]
  PVOID Bcb; // [rsp+70h] [rbp-B8h] BYREF
  ULONG StartingIndex; // [rsp+78h] [rbp-B0h]
  ULONG StartingRunIndex; // [rsp+7Ch] [rbp-ACh] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v59; // [rsp+88h] [rbp-A0h]
  __int64 v60; // [rsp+90h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-90h] BYREF
  int v62; // [rsp+A8h] [rbp-80h]
  unsigned int v63; // [rsp+ACh] [rbp-7Ch]
  unsigned __int64 v64; // [rsp+B0h] [rbp-78h]
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-68h]
  __int64 v67; // [rsp+C8h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-58h] BYREF
  unsigned __int64 v69; // [rsp+E0h] [rbp-48h]
  char v70; // [rsp+138h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+140h] [rbp+18h]
  __int64 *v72; // [rsp+148h] [rbp+20h]

  v72 = a4;
  FromIndex = a3;
  v5 = a3;
  IoStatus = 0LL;
  v63 = 0;
  Bcb = 0LL;
  v8 = *(_QWORD *)a2;
  v67 = v8;
  if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 184) + 48LL) && a3 < 0x10 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 273749, 0, v54[0]);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD100042D55LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42D55u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273749LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  StartingRunIndex = 0;
  v9 = 0;
  v59 = 0;
  v70 = 0;
  StartingIndex = 0;
  BitMapBuffer = 0LL;
  v66 = *(_QWORD *)(v8 + 184);
  v10 = *(_DWORD *)(a2 + 28);
  v62 = v10;
  LowPart = *(_DWORD *)(a2 + 36);
  FileOffset.LowPart = LowPart;
  v12 = *(_DWORD *)(a2 + 32);
  v13 = 696LL;
  if ( *(_QWORD *)(v66 + 48) != v8 )
    v13 = 726LL;
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*a4 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2);
    LowPart = FileOffset.LowPart;
    v10 = v62;
  }
  if ( !*(_BYTE *)(v13 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, a4, v10, v12, LowPart, a2);
  v14 = *(_QWORD *)(a2 + 8);
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v8 != *(_QWORD *)(v66 + 48) )
      NtfsSnapshotScb(a1, v14);
    if ( !*(_QWORD *)(v14 + 272) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v9 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
    v59 = v9;
    StartingIndex = v5 & 0x7FFF;
    v15 = (*(_DWORD *)(a2 + 16) >> 3) - v9;
    if ( v15 > 0x1000 )
      v15 = 4096;
    LODWORD(v64) = v15;
    NtfsPinStream(a1, v14, v9, v15, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v64);
    if ( !RtlAreBitsSet(&BitMapHeader, v5 & 0x7FFF, 1u) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273947, v16, *(_QWORD *)(v14 + 176) + 8LL, *(_QWORD *)(v14 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v72, (_LIST_ENTRY *)0xAA00042E1BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x42E1Du);
      v63 = -1073741774;
      goto LABEL_116;
    }
    LODWORD(v60) = v5 & 0x7FFF;
    HIDWORD(v60) = 1;
    NtfsWriteLog(a1, v14, Bcb, 22, &v60, 8, 21, &v60, 8, v9, 0, 0, v64);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
    v70 = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v5 & 7];
  }
  v17 = (_SLIST_ENTRY *)(a1 + 160);
  for ( i = *(_SLIST_ENTRY **)(a1 + 160); ; i = i->Next )
  {
    v19 = 0LL;
    if ( i == v17 )
      break;
    v19 = i - 1;
    if ( i[1].Next == (_SLIST_ENTRY *)v8 )
      break;
  }
  if ( !v19 )
  {
    ++unk_1C00A9214;
    v19 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v19 )
    {
      ++unk_1C00A9218;
      v19 = (PSLIST_ENTRY)unk_1C00A9230(unk_1C00A9224, unk_1C00A922C, unk_1C00A9228);
    }
    v20 = *(PSLIST_ENTRY **)(v8 + 568);
    if ( *v20 != (PSLIST_ENTRY)(v8 + 560) )
      goto LABEL_53;
    v19->Next = (_SLIST_ENTRY *)(v8 + 560);
    *((_QWORD *)&v19->Next + 1) = v20;
    *v20 = v19;
    *(_QWORD *)(v8 + 568) = v19;
    v21 = v19 + 1;
    v22 = *(_SLIST_ENTRY ***)(a1 + 168);
    if ( *v22 != v17 )
      goto LABEL_53;
    v21->Next = v17;
    *((_QWORD *)&v19[1].Next + 1) = v22;
    *v22 = v21;
    *(_QWORD *)(a1 + 168) = v21;
    v19[2].Next = (_SLIST_ENTRY *)v8;
    *((_DWORD *)&v19[2].Next + 2) = 32;
    *((_DWORD *)&v19[2].Next + 3) = 0;
  }
  v23 = *((unsigned int *)&v19[2].Next + 2);
  if ( *((_DWORD *)&v19[2].Next + 3) != (_DWORD)v23 )
    goto LABEL_50;
  v24 = 8 * v23;
  v64 = v24;
  v69 = v24;
  if ( v24 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42E7Cu);
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v24 + 48 < (unsigned int)v24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42E80u);
    ExRaiseStatus(-1073741437);
  }
  v25 = v24 + 48;
  PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  (unsigned int)(v24 + 48),
                                  0x4246744Eu);
  v27 = v25;
  v28 = PoolWithTag;
  memset(PoolWithTag, 0, v27);
  memmove(v28, v19, ((unsigned int)v64 >> 1) + 48);
  *((_DWORD *)&v28[2].Next + 2) = 2 * *((_DWORD *)&v19[2].Next + 2);
  Next = v19->Next;
  v30 = (PSLIST_ENTRY *)*((_QWORD *)&v19->Next + 1);
  if ( *(&v19->Next->Next + 1) != v19 )
    goto LABEL_53;
  if ( *v30 != v19 )
    goto LABEL_53;
  *v30 = Next;
  *((_QWORD *)&Next->Next + 1) = v30;
  v31 = v19[1].Next;
  v32 = (PSLIST_ENTRY *)*((_QWORD *)&v19[1].Next + 1);
  if ( *(&v31->Next + 1) != &v19[1] )
    goto LABEL_53;
  if ( *v32 != &v19[1] )
    goto LABEL_53;
  *v32 = v31;
  *((_QWORD *)&v31->Next + 1) = v32;
  v33 = *(_SLIST_ENTRY ***)(v8 + 568);
  if ( *v33 != (_SLIST_ENTRY *)(v8 + 560)
    || (v28->Next = (_SLIST_ENTRY *)(v8 + 560),
        *((_QWORD *)&v28->Next + 1) = v33,
        *v33 = v28,
        *(_QWORD *)(v8 + 568) = v28,
        v34 = v28 + 1,
        v35 = *(_SLIST_ENTRY ***)(a1 + 168),
        *v35 != (_SLIST_ENTRY *)(a1 + 160)) )
  {
LABEL_53:
    __fastfail(3u);
  }
  v34->Next = (_SLIST_ENTRY *)(a1 + 160);
  *((_QWORD *)&v28[1].Next + 1) = v35;
  *v35 = v34;
  *(_QWORD *)(a1 + 168) = v34;
  if ( *((_DWORD *)&v19[2].Next + 2) == 32 )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v19);
  else
    ExFreePoolWithTag(v19, 0);
  v19 = v28;
LABEL_50:
  v36 = FromIndex;
  *((_DWORD *)&v19[3].Next + (unsigned int)(*((_DWORD *)&v19[2].Next + 3))++) = FromIndex;
  if ( v14 )
  {
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v38 = StartingIndex;
    }
    else
    {
      v38 = StartingIndex;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
      {
        v54[0] = 1;
        v53[0] = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(v36, &bitmpsup_c7308, a1, &BitMapHeader, *(_QWORD *)v53, *(_QWORD *)v54);
      }
    }
    RtlClearBits(&BitMapHeader, v38, 1u);
    if ( FromIndex == *(_DWORD *)(a2 + 24) )
    {
      for ( j = RtlFindLastBackwardRunClear(&BitMapHeader, v38, &StartingRunIndex);
            j == v38 + 1 && v9;
            j = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex) )
      {
        v9 -= 4096;
        v59 = v9;
        v38 = 0x7FFF;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapStream(a1, v14, (LARGE_INTEGER)v9, 0x1000u, &Bcb, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v9 += 4096;
          v59 = v9;
          break;
        }
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v37 = v36;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 176), (unsigned int)v36 >> 3, &v70, 1u, 0, 0, 0, 0, v72);
    if ( v37 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v37, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  LODWORD(v5) = FromIndex;
  if ( FromIndex == *(_DWORD *)(a2 + 24) )
  {
    v40 = StartingRunIndex + 8 * v9;
    *(_DWORD *)(a2 + 24) = v40 - 1;
    v41 = v62 * (__int64)v40;
    v42 = v66;
    if ( v8 == *(_QWORD *)(v66 + 48) )
      goto LABEL_115;
    v43 = *(LARGE_INTEGER *)(v8 + 24);
    if ( v43.QuadPart <= v62 * (__int64)(FileOffset.LowPart + v40) || v8 == *(_QWORD *)(v66 + 200) && v41 < 0x10000 )
      goto LABEL_115;
    QuadPart = v62 * (__int64)v40;
    FileOffset.QuadPart = QuadPart;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      QuadPart = v43.QuadPart;
      if ( v43.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v8 + 480) + 24LL) )
      {
        FileOffset = v43;
      }
      else
      {
        QuadPart = v43.QuadPart - (unsigned int)(*(_DWORD *)(v66 + 356) << 7);
        FileOffset.QuadPart = QuadPart;
        if ( QuadPart < v41 )
        {
          QuadPart = v62 * (__int64)v40;
          FileOffset.QuadPart = QuadPart;
        }
      }
    }
    if ( *(_DWORD *)(v8 + 248) == 160 )
    {
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 280) + 16LL),
        &FileOffset,
        *(_DWORD *)(v8 + 32) - QuadPart,
        &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      QuadPart = FileOffset.QuadPart;
    }
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v8 + 272),
      (struct _CC_FILE_SIZES *)v8,
      (QuadPart + *(unsigned int *)(v42 + 480)) >> *(_BYTE *)(v42 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    v45 = *(_DWORD *)(v8 + 192);
    if ( (v45 & 0x200) != 0 )
      v45 = *(_DWORD *)(v8 + 192);
    if ( (v45 & 0x20000) != 0 )
    {
      v46 = *(_QWORD *)(v8 + 448);
      if ( v46 < v41 )
        goto LABEL_97;
      if ( *(_QWORD *)(v8 + 40) <= v41 )
        goto LABEL_98;
      if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v41 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_97:
        *(_QWORD *)(v8 + 448) = v41;
      }
      else
      {
        v47 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v47 < v46 )
          *(_QWORD *)(v8 + 448) = v47;
      }
    }
LABEL_98:
    *(_QWORD *)(v8 + 40) = v41;
    v48 = *(_DWORD *)(v8 + 192);
    if ( (v48 & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v41 )
      goto LABEL_114;
    v49 = v41;
    if ( v41 >= *(_QWORD *)(v8 + 448) )
      v49 = *(_QWORD *)(v8 + 448);
    if ( v49 <= v41 )
      goto LABEL_114;
    if ( (v48 & 0x200) != 0 )
      v48 = *(_DWORD *)(v8 + 192);
    if ( (v48 & 0x20000) != 0 )
    {
      v50 = *(_QWORD *)(v8 + 448);
      if ( v50 < v49 )
      {
LABEL_112:
        *(_QWORD *)(v8 + 448) = v49;
        goto LABEL_113;
      }
      if ( *(_QWORD *)(v8 + 40) > v49 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v51 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v51 < v50 )
            *(_QWORD *)(v8 + 448) = v51;
          goto LABEL_113;
        }
        goto LABEL_112;
      }
    }
LABEL_113:
    *(_QWORD *)(v8 + 40) = v49;
LABEL_114:
    *(_QWORD *)(v8 + 32) = v41;
    NtfsWriteFileSizes(a1, v8, 0LL, 0, 1, 1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 272), v8, (struct _CC_FILE_SIZES *)(v8 + 24));
    ++*(_DWORD *)(v8 + 660);
LABEL_115:
    LODWORD(v5) = FromIndex;
  }
LABEL_116:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( *(_DWORD *)(a2 + 44) > (unsigned int)v5 )
    *(_DWORD *)(a2 + 44) = v5;
  return v63;
}
