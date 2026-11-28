/*
 * XREFs of NtfsConvertToNonresident @ 0x1C0134948
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 *v9; // r13
  int v10; // ecx
  char v11; // al
  char v12; // r15
  int v13; // r9d
  __int16 *Scb; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  ULONG v17; // r12d
  unsigned int v18; // ebx
  char *v19; // r15
  int v20; // r15d
  __int64 v21; // rcx
  int v22; // r9d
  int v23; // ecx
  char *MappedSystemVa; // rax
  int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // r8d
  __int64 v28; // rax
  unsigned int v29; // ecx
  PVOID v30; // rcx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  size_t v32; // [rsp+40h] [rbp-168h]
  size_t v33; // [rsp+40h] [rbp-168h]
  char v34; // [rsp+60h] [rbp-148h]
  char v35; // [rsp+61h] [rbp-147h]
  char v36[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  __int16 NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  int v39; // [rsp+6Ch] [rbp-13Ch]
  int v40[4]; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v43; // [rsp+90h] [rbp-118h]
  unsigned int v44; // [rsp+94h] [rbp-114h]
  ULONG v45; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  char *v47; // [rsp+A8h] [rbp-100h]
  __int64 v48; // [rsp+B0h] [rbp-F8h]
  __int64 *v49; // [rsp+B8h] [rbp-F0h]
  __int16 *v50; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v52[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v53; // [rsp+140h] [rbp-68h] BYREF

  v48 = a3;
  v9 = a5;
  v49 = a5;
  P = 0LL;
  memset(v52, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v39 = *(_DWORD *)a3;
  NumberOfBytes_4 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v50 = 0LL;
  MdlChain = 0LL;
  v35 = 0;
  v36[0] = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
    v11 = 0;
  v34 = v11;
  v12 = 0;
  *(_OWORD *)v40 = 0LL;
  if ( *(_QWORD *)(a1 + 384) && v10 == 128 && !v11 )
  {
    v34 = 1;
    v12 = 1;
  }
  LOWORD(v40[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v40[0]) = v40[0];
  *(_QWORD *)&v40[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v9 = (__int64 *)v52;
    v49 = (__int64 *)v52;
    v35 = 1;
    LODWORD(v32) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v10, (PCUNICODE_STRING)v40, 0LL, 0, 0LL, v32, (__int64)v52) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202801, v13, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031831LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31831u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202801LL);
    }
    v10 = v39;
  }
  NumberOfBytes = LOWORD(v40[0]);
  v43 = LOWORD(v40[0]);
  Scb = NtfsCreateScb(a1, a2, v10, (const UNICODE_STRING *)v40, 0, 0LL, v36);
  v15 = (__int64)Scb;
  v50 = Scb;
  if ( v12 )
  {
    if ( (*((_DWORD *)Scb + 48) & 0x200) != 0 )
    {
      v27 = *((_DWORD *)Scb + 8);
      if ( v27 != *(_DWORD *)(a3 + 16) )
        NtfsChangeAttributeValue(a1, a2, v27, 0LL, 0, 1, 1u, 1u, 1, v9);
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, a3);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v15 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v15 + 248) == 128
    && (v34 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 280) + 16LL), 0LL)) )
  {
    v17 = *(_DWORD *)(a3 + 16);
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 484LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 96) + 480LL));
    v44 = v18;
    NumberOfBytes += v18;
    v43 = NumberOfBytes;
    v45 = v17;
    v34 = 1;
    if ( v17 )
    {
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v25 = *(_DWORD *)(a1 + 12);
        if ( (v25 & 0x100) == 0 )
        {
          v26 = *(_QWORD *)(a1 + 104);
          if ( v26 )
          {
            if ( (*(_DWORD *)(v26 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              *(_DWORD *)(a1 + 12) = v25 | 0x100;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202897LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v18 = 0;
    v44 = 0;
    NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 272), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
    v17 = *(_DWORD *)(v15 + 40);
    v45 = v17;
    if ( v17 )
    {
      IoStatus = 0LL;
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v23 = *(_DWORD *)(a1 + 12);
        if ( (v23 & 0x100) == 0 )
        {
          v28 = *(_QWORD *)(a1 + 104);
          if ( v28 )
          {
            if ( (*(_DWORD *)(v28 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              v29 = v23 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 12) = v29;
              *(_DWORD *)(a1 + 12) = v29 | 0x100;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202976LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v15 + 272), &NtfsLarge0, v17, &MdlChain, &IoStatus);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v47 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x318EDu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202989LL);
      }
    }
  }
  if ( NumberOfBytes > 8 )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x4146744Eu);
    v19 = (char *)P;
  }
  else
  {
    v19 = &v53;
  }
  *(_QWORD *)&v40[2] = &v19[v18];
  memmove(*(void **)&v40[2], (const void *)(v48 + *(unsigned __int16 *)(v48 + 10)), LOWORD(v40[0]));
  if ( v34 )
  {
    Src = v19;
    v47 = v19;
    if ( v17 )
    {
      memmove(v19, (const void *)(v48 + *(unsigned __int16 *)(v48 + 20)), v17);
      memset(&v19[v17], 0, NumberOfBytes - LOWORD(v40[0]) - v17);
    }
  }
  NtfsDeleteAttributeRecord(a1, a2, 15LL, v9);
  LOBYTE(v32) = 1;
  Priority[0] = v17;
  v20 = v39;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    v39,
    (int)v40,
    Src,
    *(size_t *)Priority,
    NumberOfBytes_4,
    v15,
    v32,
    1,
    (__int64)v9);
  if ( !v35 )
  {
    NtfsCleanupAttributeContext(v21, v9);
    memset(v9, 0, 0x58uLL);
    LODWORD(v33) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v20, (PCUNICODE_STRING)v40, 0LL, 0, 0LL, v33, (__int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203092, v22, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031954LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31954u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 203092LL);
    }
  }
  v30 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v35 )
    NtfsCleanupAttributeContext(v30, v9);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 272), MdlChain);
}
