/*
 * XREFs of NtfsDeallocateRecord @ 0x1C0114048
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C0119300 (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C004A7E8 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C018A128 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  unsigned __int64 v5; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r12d
  __int64 v10; // rdx
  DWORD LowPart; // ecx
  int v12; // r10d
  __int64 v13; // r9
  __int64 v14; // r13
  unsigned int v15; // eax
  int v16; // r9d
  _QWORD *v17; // rbx
  _QWORD *i; // rax
  _QWORD *v19; // rsi
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned int v25; // ebx
  _QWORD *PoolWithTag; // rax
  size_t v27; // r8
  _QWORD *v28; // rbx
  _QWORD *v29; // rcx
  PVOID *v30; // rax
  _QWORD **v31; // rdx
  PVOID *v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  _QWORD *v35; // r8
  __int64 v36; // rcx
  ULONG v37; // esi
  ULONG v38; // esi
  ULONG j; // eax
  signed int v40; // ecx
  __int64 v41; // rbx
  LARGE_INTEGER v42; // r8
  LARGE_INTEGER v43; // rdx
  signed __int64 v44; // rdx
  signed __int64 v45; // r8
  __int64 v46; // rcx
  signed __int64 v47; // r9
  signed __int64 v48; // r8
  int v50[2]; // [rsp+20h] [rbp-108h]
  ULONG v51[2]; // [rsp+28h] [rbp-100h]
  int v52; // [rsp+30h] [rbp-F8h]
  int v53; // [rsp+38h] [rbp-F0h]
  int v54; // [rsp+40h] [rbp-E8h]
  PVOID Bcb; // [rsp+70h] [rbp-B8h] BYREF
  ULONG StartingIndex; // [rsp+78h] [rbp-B0h]
  ULONG StartingRunIndex; // [rsp+7Ch] [rbp-ACh] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v59; // [rsp+88h] [rbp-A0h]
  _DWORD v60[2]; // [rsp+90h] [rbp-98h] BYREF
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
    NtfsAttachCorruptionSimple(a1, 1, 2050, 274035, 0, v51[0]);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD100042E73LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42E73u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 274035LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  StartingRunIndex = 0;
  v9 = 0;
  v59 = 0;
  v70 = 0;
  StartingIndex = 0;
  BitMapBuffer = 0LL;
  v66 = *(_QWORD *)(v8 + 184);
  v10 = *(unsigned int *)(a2 + 28);
  v62 = *(_DWORD *)(a2 + 28);
  LowPart = *(_DWORD *)(a2 + 36);
  FileOffset.LowPart = LowPart;
  v12 = *(_DWORD *)(a2 + 32);
  v13 = 696LL;
  if ( *(_QWORD *)(v66 + 48) != v8 )
    v13 = 726LL;
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*a4 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2, v10, 726LL, v13);
    LowPart = FileOffset.LowPart;
    LODWORD(v10) = v62;
  }
  if ( !*(_BYTE *)(v13 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, (int)a4, v10, v12, LowPart, a2);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 274233, v16, *(_QWORD *)(v14 + 176) + 8LL, *(_QWORD *)(v14 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v72, (_LIST_ENTRY *)0xAA00042F39LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x42F3Bu);
      v63 = -1073741774;
      goto LABEL_110;
    }
    v60[0] = v5 & 0x7FFF;
    v60[1] = 1;
    NtfsWriteLog(a1, v14, (_DWORD)Bcb, 22, (__int64)v60, 8, 21, (__int64)v60, 8, v9, 0, 0, v64);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
    v70 = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v5 & 7];
  }
  v17 = (_QWORD *)(a1 + 160);
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    v19 = 0LL;
    if ( i == v17 )
      break;
    v19 = i - 2;
    if ( i[2] == v8 )
      break;
  }
  if ( !v19 )
  {
    v19 = ExAllocateFromPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
    v20 = *(_QWORD **)(v8 + 568);
    if ( *v20 != v8 + 560 )
      goto LABEL_51;
    *v19 = v8 + 560;
    v19[1] = v20;
    *v20 = v19;
    *(_QWORD *)(v8 + 568) = v19;
    v21 = v19 + 2;
    v22 = *(_QWORD **)(a1 + 168);
    if ( (_QWORD *)*v22 != v17 )
      goto LABEL_51;
    *v21 = v17;
    v19[3] = v22;
    *v22 = v21;
    *(_QWORD *)(a1 + 168) = v21;
    v19[4] = v8;
    *((_DWORD *)v19 + 10) = 32;
    *((_DWORD *)v19 + 11) = 0;
  }
  v23 = *((unsigned int *)v19 + 10);
  if ( *((_DWORD *)v19 + 11) != (_DWORD)v23 )
    goto LABEL_48;
  v24 = 8 * v23;
  v64 = v24;
  v69 = v24;
  if ( v24 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F9Au);
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v24 + 48 < (unsigned int)v24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F9Eu);
    ExRaiseStatus(-1073741437);
  }
  v25 = v24 + 48;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v24 + 48), 0x4246744Eu);
  v27 = v25;
  v28 = PoolWithTag;
  memset(PoolWithTag, 0, v27);
  memmove(v28, v19, ((unsigned int)v64 >> 1) + 48);
  *((_DWORD *)v28 + 10) = 2 * *((_DWORD *)v19 + 10);
  v29 = (_QWORD *)*v19;
  v30 = (PVOID *)v19[1];
  if ( *(_QWORD **)(*v19 + 8LL) != v19 )
    goto LABEL_51;
  if ( *v30 != v19 )
    goto LABEL_51;
  *v30 = v29;
  v29[1] = v30;
  v31 = (_QWORD **)v19[2];
  v32 = (PVOID *)v19[3];
  if ( v31[1] != v19 + 2 )
    goto LABEL_51;
  if ( *v32 != v19 + 2 )
    goto LABEL_51;
  *v32 = v31;
  v31[1] = v32;
  v33 = *(_QWORD **)(v8 + 568);
  if ( *v33 != v8 + 560
    || (*v28 = v8 + 560,
        v28[1] = v33,
        *v33 = v28,
        *(_QWORD *)(v8 + 568) = v28,
        v34 = v28 + 2,
        v35 = *(_QWORD **)(a1 + 168),
        *v35 != a1 + 160) )
  {
LABEL_51:
    __fastfail(3u);
  }
  *v34 = a1 + 160;
  v28[3] = v35;
  *v35 = v34;
  *(_QWORD *)(a1 + 168) = v34;
  if ( *((_DWORD *)v19 + 10) == 32 )
    ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v19);
  else
    ExFreePoolWithTag(v19, 0);
  v19 = v28;
LABEL_48:
  v36 = FromIndex;
  *((_DWORD *)v19 + (unsigned int)(*((_DWORD *)v19 + 11))++ + 12) = FromIndex;
  if ( v14 )
  {
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v38 = StartingIndex;
    }
    else
    {
      v38 = StartingIndex;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
      {
        v51[0] = 1;
        v50[0] = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(v36, &bitmpsup_c7580, a1, &BitMapHeader, *(_QWORD *)v50, *(_QWORD *)v51);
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
        NtfsMapStream(a1, v14, v9, 4096LL, &Bcb, &BitMapBuffer);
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
    LOBYTE(v54) = 0;
    LOBYTE(v53) = 0;
    LOBYTE(v52) = 0;
    LOBYTE(v51[0]) = 0;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 176), (unsigned int)v36 >> 3, &v70, 1, v51[0], v52, v53, v54, v72);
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
    if ( v8 == *(_QWORD *)(v66 + 48) )
      goto LABEL_109;
    v42 = *(LARGE_INTEGER *)(v8 + 24);
    if ( v42.QuadPart <= v62 * (__int64)(FileOffset.LowPart + v40) || v8 == *(_QWORD *)(v66 + 200) && v41 < 0x10000 )
      goto LABEL_109;
    v43.LowPart = v62 * v40;
    FileOffset.QuadPart = v62 * (__int64)v40;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      v43.LowPart = v42.LowPart;
      if ( v42.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v8 + 480) + 24LL) )
      {
        FileOffset = v42;
      }
      else
      {
        v43.QuadPart = v42.QuadPart - (unsigned int)(*(_DWORD *)(v66 + 356) << 7);
        FileOffset = v43;
        if ( v43.QuadPart < v41 )
        {
          v43.LowPart = v62 * v40;
          FileOffset.QuadPart = v62 * (__int64)v40;
        }
      }
    }
    if ( *(_DWORD *)(v8 + 248) == 160 )
    {
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 280) + 16LL),
        &FileOffset,
        *(_DWORD *)(v8 + 32) - v43.LowPart,
        &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    }
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    *(_DWORD *)(v8 + 192) = *(_DWORD *)(v8 + 192);
    if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 )
    {
      v44 = *(_QWORD *)(v8 + 448);
      if ( v44 < v41 )
        goto LABEL_93;
      if ( *(_QWORD *)(v8 + 40) <= v41 )
        goto LABEL_94;
      if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v41 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_93:
        *(_QWORD *)(v8 + 448) = v41;
      }
      else
      {
        v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v45 < v44 )
          *(_QWORD *)(v8 + 448) = v45;
      }
    }
LABEL_94:
    *(_QWORD *)(v8 + 40) = v41;
    if ( (*(_DWORD *)(v8 + 192) & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v41 )
      goto LABEL_108;
    v46 = v41;
    if ( v41 >= *(_QWORD *)(v8 + 448) )
      v46 = *(_QWORD *)(v8 + 448);
    if ( v46 <= v41 )
      goto LABEL_108;
    if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 )
    {
      v47 = *(_QWORD *)(v8 + 448);
      if ( v47 < v46 )
      {
LABEL_106:
        *(_QWORD *)(v8 + 448) = v46;
        goto LABEL_107;
      }
      if ( *(_QWORD *)(v8 + 40) > v46 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) && v46 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v48 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v48 < v47 )
            *(_QWORD *)(v8 + 448) = v48;
          goto LABEL_107;
        }
        goto LABEL_106;
      }
    }
LABEL_107:
    *(_QWORD *)(v8 + 40) = v46;
LABEL_108:
    *(_QWORD *)(v8 + 32) = v41;
    NtfsWriteFileSizes(a1, v8, 0, 0, 1, 1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 272), v8, (struct _CC_FILE_SIZES *)(v8 + 24));
    ++*(_DWORD *)(v8 + 660);
LABEL_109:
    LODWORD(v5) = FromIndex;
  }
LABEL_110:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( *(_DWORD *)(a2 + 44) > (unsigned int)v5 )
    *(_DWORD *)(a2 + 44) = v5;
  return v63;
}
