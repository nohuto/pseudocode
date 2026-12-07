/*
 * XREFs of NtfsConvertToNonresident
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsAddAllocationForResidentWrite
 *     NtfsChangeAttributeValue
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeRepairLog
 *     NtfsModifyAttributeFlags
 *     NtfsOpenFile
 *     NtfsRearrangeFile
 *     NtfsRenameAttributePriv
 *     NtfsResizeCorruptLog
 *     NtfsSetAllocationInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStreamRename
 *     NtfsZeroRangeInStream
 *     NtOfsSetLength
 *     TxfInitializeTopsStream
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNonresidentWithValue
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  unsigned __int64 v5; // r15
  __int64 v7; // r12
  _BYTE *v10; // r13
  int v11; // ecx
  bool v12; // zf
  int v13; // ebx
  char v14; // al
  __int64 v15; // rsi
  __int64 v16; // r9
  __int16 *Scb; // rax
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rbx
  SIZE_T v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  int v24; // ecx
  PVOID MappedSystemVa; // rax
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // r8
  PVOID v31; // rcx
  int IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v34; // [rsp+30h] [rbp-178h]
  int v35; // [rsp+38h] [rbp-170h]
  int v36; // [rsp+40h] [rbp-168h]
  char v37; // [rsp+60h] [rbp-148h]
  char v38; // [rsp+61h] [rbp-147h]
  char v39[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  __int16 NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  int v42; // [rsp+6Ch] [rbp-13Ch]
  int v43[4]; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v46; // [rsp+90h] [rbp-118h]
  int v47; // [rsp+94h] [rbp-114h]
  int v48; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  unsigned __int64 v50; // [rsp+A8h] [rbp-100h]
  __int64 v51; // [rsp+B0h] [rbp-F8h]
  _BYTE *v52; // [rsp+B8h] [rbp-F0h]
  __int16 *v53; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK v54; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v55[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v56; // [rsp+140h] [rbp-68h] BYREF

  v7 = a3;
  v51 = a3;
  v10 = a5;
  v52 = a5;
  P = 0LL;
  memset(v55, 0, 0x58uLL);
  v11 = *(_DWORD *)v7;
  v42 = *(_DWORD *)v7;
  NumberOfBytes_4 = *(_WORD *)(v7 + 12);
  Src = 0LL;
  v53 = 0LL;
  MdlChain = 0LL;
  v38 = 0;
  v39[0] = 0;
  v12 = a4 == 0;
  v13 = 128;
  if ( v12 || (v14 = 1, v11 != 128) )
  {
    v14 = 0;
  }
  v37 = v14;
  LOBYTE(v5) = 0;
  *(_OWORD *)v43 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v11 == 128 && !v14 )
  {
    v37 = 1;
    LOBYTE(v5) = 1;
  }
  LOWORD(v43[0]) = 2 * *(unsigned __int8 *)(v7 + 9);
  HIWORD(v43[0]) = v43[0];
  *(_QWORD *)&v43[2] = v7 + *(unsigned __int16 *)(v7 + 10);
  if ( !a5 )
  {
    v10 = v55;
    v52 = v55;
    v38 = 1;
    v15 = a2 + 8;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)v43, 0LL, 0, 0LL, 0, (unsigned int)v55) )
    {
      v13 = 202803;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3700031833LL, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031833LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31833u);
      }
      Scb = (__int16 *)NtfsRaiseStatusInternal(a1, -1073741566, (int)a2 + 8, a2, 202803LL);
      goto LABEL_47;
    }
    v11 = v42;
  }
  NumberOfBytes = LOWORD(v43[0]);
  v46 = LOWORD(v43[0]);
  Scb = NtfsCreateScb(a1, a2, v11, (const UNICODE_STRING *)v43, 0, 0LL, v39);
  v15 = (__int64)Scb;
  v53 = Scb;
  if ( (_BYTE)v5 )
  {
LABEL_47:
    if ( (*((_DWORD *)Scb + 48) & 0x200) != 0 )
    {
      v30 = *((unsigned int *)Scb + 8);
      if ( (_DWORD)v30 != *(_DWORD *)(v7 + 16) )
      {
        LOBYTE(v36) = 1;
        LOBYTE(v35) = 1;
        LOBYTE(v34) = 1;
        LOBYTE(Priority[0]) = 1;
        NtfsChangeAttributeValue(a1, a2, v30, 0LL, 0, Priority[0], v34, v35, v36, v10);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, v7);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v19 = *(_QWORD *)(v15 + 480);
  if ( v19 )
  {
    *(_QWORD *)(v19 + 96) = a1;
  }
  if ( *(_DWORD *)(v15 + 248) != v13 )
  {
    goto LABEL_23;
  }
  if ( v37 )
  {
    goto LABEL_12;
  }
  while ( 1 )
  {
    if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 280) + 16LL), 0LL) )
    {
LABEL_23:
      v20 = 0LL;
      v47 = 0;
      LOBYTE(v18) = 1;
      NtfsCreateInternalAttributeStream(a1, v15, v18, 0, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 272), (_CC_FILE_SIZES *)(v15 + 24), v15);
      v7 = *(unsigned int *)(v15 + 40);
      v48 = v7;
      if ( !(_DWORD)v7 )
      {
        goto LABEL_13;
      }
      v54 = 0LL;
      if ( *(_BYTE *)(a1 + 28) != 4 )
      {
        goto LABEL_26;
      }
      v24 = *(_DWORD *)(a1 + 12);
      if ( (v24 & 0x100) != 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
LABEL_12:
      LODWORD(v7) = *(_DWORD *)(v7 + 16);
      v20 = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 484LL) & (unsigned int)(v7 + *(_DWORD *)(*(_QWORD *)(a2 + 96) + 480LL));
      v47 = v20;
      NumberOfBytes += v20;
      v46 = NumberOfBytes;
      v48 = v7;
      v37 = 1;
      if ( !(_DWORD)v7 )
      {
        goto LABEL_13;
      }
      if ( *(_BYTE *)(a1 + 28) != 4 )
      {
        goto LABEL_13;
      }
      v26 = *(_DWORD *)(a1 + 12);
      if ( (v26 & 0x100) != 0 )
      {
        goto LABEL_13;
      }
      v27 = *(_QWORD *)(a1 + 104);
      if ( !v27 || (*(_DWORD *)(v27 + 16) & 2) != 0 || !*(_QWORD *)(v15 + 16) )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(a1 + 12) = v26 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202899LL);
    }
    v28 = *(_QWORD *)(a1 + 104);
    if ( v28 && (*(_DWORD *)(v28 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) != v20 )
    {
      v29 = v24 & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 12) = v29;
      *(_DWORD *)(a1 + 12) = v29 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202978LL);
LABEL_43:
      memmove((void *)v5, (const void *)(v51 + *(unsigned __int16 *)(v51 + 20)), (unsigned int)v7);
      memset((void *)((unsigned int)v7 + v5), 0, NumberOfBytes - LOWORD(v43[0]) - (unsigned int)v7);
      goto LABEL_17;
    }
LABEL_26:
    CcMdlRead(*(PFILE_OBJECT *)(v15 + 272), &NtfsLarge0, v7, &MdlChain, &v54);
    if ( (MdlChain->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MdlChain->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(
                         MdlChain,
                         0,
                         MmCached,
                         0LL,
                         (unsigned int)v20 & IoStatus,
                         0x40000010u);
    }
    v50 = (unsigned __int64)MappedSystemVa;
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x318EFu);
      }
      v21 = NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202991LL);
LABEL_32:
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v21, 'AFtN');
      v5 = (unsigned __int64)P;
      goto LABEL_15;
    }
LABEL_13:
    v21 = NumberOfBytes;
    if ( NumberOfBytes > 8 )
    {
      goto LABEL_32;
    }
    v5 = (unsigned __int64)&v56;
LABEL_15:
    *(_QWORD *)&v43[2] = v5 + (unsigned int)v20;
    memmove(*(void **)&v43[2], (const void *)(v51 + *(unsigned __int16 *)(v51 + 10)), LOWORD(v43[0]));
    if ( v37 )
    {
      Src = (void *)v5;
      v50 = v5;
      if ( (_DWORD)v7 )
      {
        goto LABEL_43;
      }
    }
LABEL_17:
    NtfsDeleteAttributeRecord(a1);
    Priority[0] = v7;
    v5 = (unsigned int)v42;
    NtfsCreateNonresidentWithValue(
      a1,
      a2,
      v42,
      (UNICODE_STRING *)v43,
      (char *)Src,
      *(size_t *)Priority,
      NumberOfBytes_4,
      (_CC_FILE_SIZES *)v15,
      1,
      1,
      v10);
    LOBYTE(v7) = v38;
    if ( v38 )
    {
      break;
    }
    NtfsCleanupAttributeContext(v22, v10);
    memset(v10, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)v43, 0LL, 0, 0LL, 0, (_DWORD)v10) )
    {
      break;
    }
    v15 = 0x3800031956LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3800031956LL, v23, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031956LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31956u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 203094LL);
  }
  v31 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v38 )
  {
    NtfsCleanupAttributeContext((__int64)v31, v10);
  }
  if ( MdlChain )
  {
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 272), MdlChain);
  }
}
