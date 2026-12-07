/*
 * XREFs of NtfsRemoveLink
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsInitializeExtendDirectory
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsUpgradeSecurity
 *     TxfDoAddRemoveNameWork
 *     TxfRemoveLink
 * Callees:
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteIndexEntry
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLinkViaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  __int64 v10; // r9
  char *v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  char v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  char v19; // al
  void *v20; // rcx
  _OWORD *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r9
  PVOID v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-188h]
  size_t v28; // [rsp+38h] [rbp-170h]
  bool v29; // [rsp+70h] [rbp-138h] BYREF
  char v30[3]; // [rsp+71h] [rbp-137h] BYREF
  unsigned __int16 v31; // [rsp+74h] [rbp-134h] BYREF
  int v32[2]; // [rsp+78h] [rbp-130h] BYREF
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  char *v34; // [rsp+88h] [rbp-120h] BYREF
  __int128 v35; // [rsp+90h] [rbp-118h] BYREF
  const void **v36; // [rsp+A0h] [rbp-108h]
  int v37; // [rsp+A8h] [rbp-100h]
  __int64 v38; // [rsp+B0h] [rbp-F8h]
  unsigned int *v39[12]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v40[12]; // [rsp+120h] [rbp-88h] BYREF

  v7 = a3;
  memset(v39, 0, 0x58uLL);
  memset(v40, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (int *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v39) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3F000332BBLL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332BBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x332BBu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 209595LL);
  }
  while ( 1 )
  {
    v11 = (char *)v39[0] + *((unsigned __int16 *)v39[0] + 10);
    v34 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL) )
    {
      break;
    }
LABEL_23:
    if ( v39[5] )
    {
      LODWORD(v28) = 0;
      v19 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v28, v39);
    }
    else
    {
      v19 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v39);
    }
    if ( !v19 )
    {
      *(_QWORD *)&v35 = 1LL;
      *((_QWORD *)&v35 + 1) = v7;
      v36 = a4;
      v37 = 0;
      *(_QWORD *)v32 = 0LL;
      P = 0LL;
      v31 = 0;
      v30[0] = 0;
      v29 = 0;
      if ( !NtfsGetIndexEntryValueFromHint(a1, &v35, v32, v30, (__int64 *)&P, &v31, &v29) )
      {
        v38 = 0x40000332EALL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 0x40000332EALL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332EALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x332EAu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 209642LL);
      }
      v24 = P;
      v25 = *(_QWORD *)v32;
      NtfsAttachCorruption_IndexEntry(a1, v22, 0x40000332EALL, v23, *(__int64 *)v32, v31, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332EALL);
      if ( v29 )
      {
        ExFreePoolWithTag(v24, 0);
      }
      if ( v30[0] )
      {
        v34 = *(char **)(*(_QWORD *)(v25 + 176) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x332EAu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)&v34, 0LL, 209642LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x332EAu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v32 + 176LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v32 + 176LL),
        209642LL);
    }
  }
  v12 = 2LL * (unsigned __int8)v11[64];
  v13 = *(unsigned __int16 *)a4;
  if ( v12 != v13 || memcmp(a4[1], v11 + 66, v13) )
  {
    v7 = a3;
    goto LABEL_23;
  }
  if ( a5 )
  {
    if ( (v11[65] & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), v11 + 66, v12);
        *(_WORD *)a5 = 2 * (unsigned __int8)v11[64];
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
                                 2LL * (unsigned __int8)v11[64],
                                 'AFtN');
        *(_WORD *)(a5 + 18) = 2 * (unsigned __int8)v11[64];
      }
      memmove(*(void **)(a5 + 24), v11 + 66, 2LL * (unsigned __int8)v11[64]);
      *(_WORD *)(a5 + 16) = 2 * (unsigned __int8)v11[64];
    }
  }
  if ( a6
    && NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (int *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v40) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    v21 = (_OWORD *)(v40[0] + *(unsigned __int16 *)(v40[0] + 20LL));
    *(_OWORD *)(a6 + 8) = *v21;
    NtfsGetObjectIdExtendedInfo((_LIST_ENTRY *)a1, *(_QWORD *)(a2 + 96), (__int64)v21, (_OWORD *)(a6 + 24));
  }
  NtfsDeleteIndexEntry(a1, a3, (__int64)v11, a2 + 8, 0, 0LL);
  v14 = v11[65] & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v39);
  if ( (v14 & 3) != 0 && v14 != 3 )
  {
    NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, a2, a3, (v14 & 1) + 1, a5, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, a2, v16, v17, v27, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    v18 = *(_QWORD *)(a3 + 176);
    if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v18, v16, v17, v27, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v15, v39);
  NtfsCleanupAttributeContext(v26, v40);
}
