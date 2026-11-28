/*
 * XREFs of NtfsRemoveLink @ 0x1C01053CC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     TxfRemoveLink @ 0x1C016E064 (TxfRemoveLink.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CD830 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  unsigned __int8 v14; // al
  char v15; // r14
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rdx
  char v20; // al
  void *v21; // rcx
  unsigned __int8 v22; // al
  _OWORD *v23; // r8
  int v24; // edx
  int v25; // r9d
  PVOID v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-178h]
  int IgnoreCase; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v33; // [rsp+40h] [rbp-158h]
  size_t v34; // [rsp+40h] [rbp-158h]
  char v35; // [rsp+70h] [rbp-128h] BYREF
  char v36; // [rsp+71h] [rbp-127h] BYREF
  __int16 v37; // [rsp+74h] [rbp-124h] BYREF
  int v38[2]; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v40; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v41[3]; // [rsp+90h] [rbp-108h] BYREF
  int v42; // [rsp+A8h] [rbp-F0h]
  __int64 v43; // [rsp+B0h] [rbp-E8h]
  __int64 v44[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v45[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v44, 0, 0x58uLL);
  memset(v45, 0, 0x58uLL);
  LODWORD(v33) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v33, (__int64)v44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209593, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332B9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332B9u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209593LL);
  }
  while ( 1 )
  {
    v11 = v44[0] + *(unsigned __int16 *)(v44[0] + 20);
    v40 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) )
    {
      *(_QWORD *)v38 = *(unsigned __int8 *)(v11 + 64);
      v12 = 2LL * (unsigned int)v38[0];
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v44[5] )
    {
      LODWORD(Size) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v44);
    }
    else
    {
      LODWORD(v34) = 0;
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v34, (__int64)v44);
    }
    if ( !v20 )
    {
      v41[0] = 1LL;
      v41[1] = a3;
      v41[2] = a4;
      v42 = 0;
      *(_QWORD *)v38 = 0LL;
      P = 0LL;
      v37 = 0;
      v36 = 0;
      v35 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v41,
                               (unsigned int)v38,
                               (unsigned int)&v36,
                               (__int64)&P,
                               (__int64)&v37,
                               (__int64)&v35) )
      {
        v43 = 0x40000332E8LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209640, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332E8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x332E8u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209640LL);
      }
      v26 = P;
      v27 = *(_QWORD *)v38;
      NtfsAttachCorruption_IndexEntry(a1, v24, 209640, v25, v38[0], v37, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332E8LL);
      if ( v35 )
        ExFreePoolWithTag(v26, 0);
      if ( v36 )
      {
        v40 = *(_QWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332E8u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v40, 0, 209640LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332E8u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v38 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v38 + 176LL),
        209640LL);
    }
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
        v21 = *(void **)(a5 + 24);
        if ( v21 == (void *)(a5 + 56) )
        {
          v22 = v38[0];
        }
        else
        {
          ExFreePoolWithTag(v21, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v22 = *(_BYTE *)(v11 + 64);
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v22, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
        v14 = *(_BYTE *)(v11 + 64);
      }
      else
      {
        v14 = v38[0];
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * v14);
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 )
  {
    LODWORD(v34) = 0;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, v34, (__int64)v45) )
    {
      *(_BYTE *)(a6 + 72) = 1;
      v23 = (_OWORD *)(v45[0] + *(unsigned __int16 *)(v45[0] + 20LL));
      *(_OWORD *)(a6 + 8) = *v23;
      NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v23, (_OWORD *)(a6 + 24));
    }
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7LL, v44);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 384) && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v17, v18, v30, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v19 = *(_QWORD *)(a3 + 176);
    if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v19, v17, v18, v30, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v44);
  return NtfsCleanupAttributeContext(v28, v45);
}
