/*
 * XREFs of NtfsConvertToNonresident @ 0x1C011D7B4
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0187AC0 (NtfsResizeCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B4798 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C02028A4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1C023A874 (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244130 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027AFC0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  _QWORD *v9; // r13
  unsigned int v10; // ecx
  char v11; // al
  char v12; // r15
  int v13; // r9d
  __int64 Scb; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  ULONG v17; // r12d
  unsigned int v18; // ebx
  char *v19; // r15
  unsigned int v20; // r15d
  __int64 v21; // rcx
  int v22; // r9d
  int v23; // ecx
  char *MappedSystemVa; // rax
  int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // r8
  PVOID v30; // rcx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v32; // [rsp+30h] [rbp-178h]
  int v33; // [rsp+38h] [rbp-170h]
  int v34; // [rsp+40h] [rbp-168h]
  char v35; // [rsp+60h] [rbp-148h]
  char v36; // [rsp+61h] [rbp-147h]
  char v37[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  __int16 NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  int v40; // [rsp+6Ch] [rbp-13Ch]
  int v41[4]; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-118h]
  unsigned int v45; // [rsp+94h] [rbp-114h]
  ULONG v46; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  char *v48; // [rsp+A8h] [rbp-100h]
  __int64 v49; // [rsp+B0h] [rbp-F8h]
  _BYTE *v50; // [rsp+B8h] [rbp-F0h]
  __int64 v51; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v53[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v54; // [rsp+140h] [rbp-68h] BYREF

  v49 = a3;
  v9 = a5;
  v50 = a5;
  P = 0LL;
  memset(v53, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v40 = *(_DWORD *)a3;
  NumberOfBytes_4 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v51 = 0LL;
  MdlChain = 0LL;
  v36 = 0;
  v37[0] = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
    v11 = 0;
  v35 = v11;
  v12 = 0;
  *(_OWORD *)v41 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v10 == 128 && !v11 )
  {
    v35 = 1;
    v12 = 1;
  }
  LOWORD(v41[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v41[0]) = v41[0];
  *(_QWORD *)&v41[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v9 = v53;
    v50 = v53;
    v36 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            v10,
            (PCUNICODE_STRING)v41,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v53) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202803, v13, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031833LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31833u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202803LL);
    }
    v10 = v40;
  }
  NumberOfBytes = LOWORD(v41[0]);
  v44 = LOWORD(v41[0]);
  Scb = NtfsCreateScb(a1, a2, v10, (unsigned int)v41, 0, 0LL, (__int64)v37);
  v15 = Scb;
  v51 = Scb;
  if ( v12 )
  {
    if ( (*(_DWORD *)(Scb + 192) & 0x200) != 0 )
    {
      v29 = *(unsigned int *)(Scb + 32);
      if ( (_DWORD)v29 != *(_DWORD *)(a3 + 16) )
      {
        LOBYTE(v34) = 1;
        LOBYTE(v33) = 1;
        LOBYTE(v32) = 1;
        LOBYTE(Priority[0]) = 1;
        NtfsChangeAttributeValue(a1, a2, v29, 0LL, 0, Priority[0], v32, v33, v34, v9);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, a3);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v15 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v15 + 248) == 128
    && (v35 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 280) + 16LL), 0LL)) )
  {
    v17 = *(_DWORD *)(a3 + 16);
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 484LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 96) + 480LL));
    v45 = v18;
    NumberOfBytes += v18;
    v44 = NumberOfBytes;
    v46 = v17;
    v35 = 1;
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
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202899LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v18 = 0;
    v45 = 0;
    NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 272), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
    v17 = *(_DWORD *)(v15 + 40);
    v46 = v17;
    if ( v17 )
    {
      IoStatus = 0LL;
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v23 = *(_DWORD *)(a1 + 12);
        if ( (v23 & 0x100) == 0 )
        {
          v27 = *(_QWORD *)(a1 + 104);
          if ( v27 )
          {
            if ( (*(_DWORD *)(v27 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              v28 = v23 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 12) = v28;
              *(_DWORD *)(a1 + 12) = v28 | 0x100;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202978LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v15 + 272), &NtfsLarge0, v17, &MdlChain, &IoStatus);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v48 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x318EFu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202991LL);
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
    v19 = &v54;
  }
  *(_QWORD *)&v41[2] = &v19[v18];
  memmove(*(void **)&v41[2], (const void *)(v49 + *(unsigned __int16 *)(v49 + 10)), LOWORD(v41[0]));
  if ( v35 )
  {
    Src = v19;
    v48 = v19;
    if ( v17 )
    {
      memmove(v19, (const void *)(v49 + *(unsigned __int16 *)(v49 + 20)), v17);
      memset(&v19[v17], 0, NumberOfBytes - LOWORD(v41[0]) - v17);
    }
  }
  NtfsDeleteAttributeRecord(a1, a2, 15LL, v9);
  LOBYTE(v34) = 1;
  Priority[0] = v17;
  v20 = v40;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    v40,
    (int)v41,
    Src,
    *(size_t *)Priority,
    NumberOfBytes_4,
    v15,
    v34,
    1,
    (__int64)v9);
  if ( !v36 )
  {
    NtfsCleanupAttributeContext(v21, v9);
    memset(v9, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            v20,
            (PCUNICODE_STRING)v41,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203094, v22, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031956LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31956u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 203094LL);
    }
  }
  v30 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v36 )
    NtfsCleanupAttributeContext((__int64)v30, v9);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 272), MdlChain);
}
