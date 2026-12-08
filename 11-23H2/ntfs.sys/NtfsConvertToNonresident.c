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
  __int64 *v9; // r13
  unsigned int v10; // ecx
  char v11; // al
  char v12; // r15
  __int64 v13; // r9
  __int16 *Scb; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  ULONG v17; // r12d
  unsigned int v18; // ebx
  char *v19; // r15
  unsigned int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // ecx
  char *MappedSystemVa; // rax
  int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // r8d
  PVOID v30; // rcx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  char v32; // [rsp+60h] [rbp-148h]
  char v33; // [rsp+61h] [rbp-147h]
  char v34[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  __int16 NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  int v37; // [rsp+6Ch] [rbp-13Ch]
  int v38[4]; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v41; // [rsp+90h] [rbp-118h]
  unsigned int v42; // [rsp+94h] [rbp-114h]
  ULONG v43; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  char *v45; // [rsp+A8h] [rbp-100h]
  __int64 v46; // [rsp+B0h] [rbp-F8h]
  _BYTE *v47; // [rsp+B8h] [rbp-F0h]
  __int16 *v48; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v50[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v51; // [rsp+140h] [rbp-68h] BYREF

  v46 = a3;
  v9 = (__int64 *)a5;
  v47 = a5;
  P = 0LL;
  memset(v50, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v37 = *(_DWORD *)a3;
  NumberOfBytes_4 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v48 = 0LL;
  MdlChain = 0LL;
  v33 = 0;
  v34[0] = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
  {
    v11 = 0;
  }
  v32 = v11;
  v12 = 0;
  *(_OWORD *)v38 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v10 == 128 && !v11 )
  {
    v32 = 1;
    v12 = 1;
  }
  LOWORD(v38[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v38[0]) = v38[0];
  *(_QWORD *)&v38[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v9 = (__int64 *)v50;
    v47 = v50;
    v33 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (UNICODE_STRING *)(a2 + 8),
            (UNICODE_STRING *)v10,
            (PCUNICODE_STRING)v38,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v50) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3700031833LL, v13, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031833LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31833u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 202803LL);
    }
    v10 = v37;
  }
  NumberOfBytes = LOWORD(v38[0]);
  v41 = LOWORD(v38[0]);
  Scb = NtfsCreateScb(a1, a2, v10, (const UNICODE_STRING *)v38, 0, 0LL, v34);
  v15 = (__int64)Scb;
  v48 = Scb;
  if ( v12 )
  {
    if ( (*((_DWORD *)Scb + 48) & 0x200) != 0 )
    {
      v29 = *((_DWORD *)Scb + 8);
      if ( v29 != *(_DWORD *)(a3 + 16) )
      {
        NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v29, 0LL, 0, 1, 1, 1, 1, v9);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, a3);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v15 + 480);
  if ( v16 )
  {
    *(_QWORD *)(v16 + 96) = a1;
  }
  if ( *(_DWORD *)(v15 + 248) == 128
    && (v32 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 280) + 16LL), 0LL)) )
  {
    v17 = *(_DWORD *)(a3 + 16);
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 484LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 96) + 480LL));
    v42 = v18;
    NumberOfBytes += v18;
    v41 = NumberOfBytes;
    v43 = v17;
    v32 = 1;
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
              NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 202899LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v18 = 0;
    v42 = 0;
    NtfsCreateInternalAttributeStream((_LIST_ENTRY *)a1, (_CC_FILE_SIZES *)v15, 1, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 272), (_CC_FILE_SIZES *)(v15 + 24), v15);
    v17 = *(_DWORD *)(v15 + 40);
    v43 = v17;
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
              NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 202978LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v15 + 272), &NtfsLarge0, v17, &MdlChain, &IoStatus);
      if ( (MdlChain->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v45 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x318EFu);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, (_LIST_ENTRY *)a2, 202991LL);
      }
    }
  }
  if ( NumberOfBytes > 8 )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 'AFtN');
    v19 = (char *)P;
  }
  else
  {
    v19 = &v51;
  }
  *(_QWORD *)&v38[2] = &v19[v18];
  memmove(*(void **)&v38[2], (const void *)(v46 + *(unsigned __int16 *)(v46 + 10)), LOWORD(v38[0]));
  if ( v32 )
  {
    Src = v19;
    v45 = v19;
    if ( v17 )
    {
      memmove(v19, (const void *)(v46 + *(unsigned __int16 *)(v46 + 20)), v17);
      memset(&v19[v17], 0, NumberOfBytes - LOWORD(v38[0]) - v17);
    }
  }
  NtfsDeleteAttributeRecord(a1, a2, 15, (__int64)v9);
  Priority[0] = v17;
  v20 = v37;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    v37,
    (UNICODE_STRING *)v38,
    (char *)Src,
    *(size_t *)Priority,
    NumberOfBytes_4,
    (_CC_FILE_SIZES *)v15,
    1,
    1,
    v9);
  if ( !v33 )
  {
    NtfsCleanupAttributeContext(v21, v9);
    memset(v9, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (UNICODE_STRING *)(a2 + 8),
            (UNICODE_STRING *)v20,
            (PCUNICODE_STRING)v38,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3800031956LL, v22, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031956LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31956u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 203094LL);
    }
  }
  v30 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v33 )
  {
    NtfsCleanupAttributeContext((__int64)v30, v9);
  }
  if ( MdlChain )
  {
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 272), MdlChain);
  }
}
