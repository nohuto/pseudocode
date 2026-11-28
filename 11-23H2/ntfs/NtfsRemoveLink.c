/*
 * XREFs of NtfsRemoveLink @ 0x1C00ECD88
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     TxfRemoveLink @ 0x1C018DB1C (TxfRemoveLink.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB838 (NtfsUpgradeSecurity.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0145A60 (NtfsGetObjectIdExtendedInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210354 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  char v14; // r14
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // al
  void *v20; // rcx
  int v21; // edx
  int v22; // r9d
  PVOID v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rcx
  int v27; // [rsp+20h] [rbp-188h]
  int v28; // [rsp+28h] [rbp-180h]
  size_t v29; // [rsp+38h] [rbp-170h]
  char v30; // [rsp+70h] [rbp-138h] BYREF
  char v31; // [rsp+71h] [rbp-137h] BYREF
  __int16 v32; // [rsp+74h] [rbp-134h] BYREF
  int v33[2]; // [rsp+78h] [rbp-130h] BYREF
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  __int64 v35; // [rsp+88h] [rbp-120h] BYREF
  _QWORD v36[3]; // [rsp+90h] [rbp-118h] BYREF
  int v37; // [rsp+A8h] [rbp-100h]
  __int64 v38; // [rsp+B0h] [rbp-F8h]
  _QWORD v39[12]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v40[12]; // [rsp+120h] [rbp-88h] BYREF

  v7 = a3;
  memset(v39, 0, 0x58uLL);
  memset(v40, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v39) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209595, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332BBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332BBu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209595LL);
  }
  while ( 1 )
  {
    v11 = v39[0] + *(unsigned __int16 *)(v39[0] + 20LL);
    v35 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL) )
      break;
LABEL_23:
    if ( v39[5] )
    {
      LODWORD(v29) = 0;
      v19 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v29, (__int64)v39);
    }
    else
    {
      v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v39);
    }
    if ( !v19 )
    {
      v36[0] = 1LL;
      v36[1] = v7;
      v36[2] = a4;
      v37 = 0;
      *(_QWORD *)v33 = 0LL;
      P = 0LL;
      v32 = 0;
      v31 = 0;
      v30 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v36,
                               (unsigned int)v33,
                               (unsigned int)&v31,
                               (__int64)&P,
                               (__int64)&v32,
                               (__int64)&v30) )
      {
        v38 = 0x40000332EALL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209642, 0, v28);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332EALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x332EAu);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209642LL);
      }
      v23 = P;
      v24 = *(_QWORD *)v33;
      NtfsAttachCorruption_IndexEntry(a1, v21, 209642, v22, v33[0], v32, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332EALL);
      if ( v30 )
        ExFreePoolWithTag(v23, 0);
      if ( v31 )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332EAu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v35, 0, 209642LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332EAu);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v33 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v33 + 176LL),
        209642LL);
    }
  }
  v12 = 2LL * *(unsigned __int8 *)(v11 + 64);
  v13 = *(unsigned __int16 *)a4;
  if ( v12 != v13 || memcmp(a4[1], (const void *)(v11 + 66), v13) )
  {
    v7 = a3;
    goto LABEL_23;
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v12);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v12 )
      {
        v20 = *(void **)(a5 + 24);
        if ( v20 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v20, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag(
                                 (POOL_TYPE)(PoolType | 0x10),
                                 2LL * *(unsigned __int8 *)(v11 + 64),
                                 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * *(unsigned __int8 *)(v11 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v40) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    *(_OWORD *)(a6 + 8) = *(_OWORD *)(v40[0] + *(unsigned __int16 *)(v40[0] + 20LL));
    NtfsGetObjectIdExtendedInfo(a1);
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v14 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7LL, v39);
  if ( (v14 & 3) != 0 && v14 != 3 )
    NtfsRemoveLinkViaFlags(a1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v16, v17, v27, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v18 = *(_QWORD *)(a3 + 176);
    if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v18, v16, v17, v27, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v15, v39);
  return NtfsCleanupAttributeContext(v25, v40);
}
