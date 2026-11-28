/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C01FB664
 * Callers:
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0288C7C (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsUpdateFileNameFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  int v10; // r9d
  char v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rcx
  char v15; // al
  int v16; // edx
  int v17; // r9d
  PVOID v18; // rsi
  __int64 v19; // r14
  int IgnoreCase; // [rsp+28h] [rbp-100h]
  size_t Size; // [rsp+38h] [rbp-F0h]
  size_t v22; // [rsp+40h] [rbp-E8h]
  size_t v23; // [rsp+40h] [rbp-E8h]
  char v24; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v25[3]; // [rsp+51h] [rbp-D7h] BYREF
  __int16 v26; // [rsp+54h] [rbp-D4h] BYREF
  int v27[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v30[3]; // [rsp+70h] [rbp-B8h] BYREF
  int v31; // [rsp+88h] [rbp-A0h]
  __int64 v32; // [rsp+90h] [rbp-98h]
  __int64 v33[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v34; // [rsp+148h] [rbp+20h] BYREF

  v34 = a4;
  memset(v33, 0, 0x58uLL);
  v25[1] = 1;
  v9 = a2 + 8;
  LODWORD(v22) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v22, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210167, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x45000334F7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x334F7u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210167LL);
  }
  v11 = a6;
  v12 = a5;
  while ( 1 )
  {
    v13 = v33[0] + *(unsigned __int16 *)(v33[0] + 20);
    v29 = v13;
    if ( v12 )
      break;
    if ( ((unsigned __int8)v11 & *(_BYTE *)(v13 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v33[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v33);
    }
    else
    {
      LODWORD(v23) = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v23, (__int64)v33);
    }
    if ( !v15 )
    {
      v31 = 0;
      v30[0] = 6LL;
      v30[1] = a3;
      v30[2] = v12;
      *(_QWORD *)v27 = 0LL;
      P = 0LL;
      v26 = 0;
      v25[0] = 0;
      v24 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v30,
                               (unsigned int)v27,
                               (unsigned int)v25,
                               (__int64)&P,
                               (__int64)&v26,
                               (__int64)&v24) )
      {
        v32 = 0x4600033524LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 210212, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033524LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33524u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210212LL);
      }
      v18 = P;
      v19 = *(_QWORD *)v27;
      NtfsAttachCorruption_IndexEntry(a1, v16, 210212, v17, v27[0], v26, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033524LL);
      if ( v24 )
        ExFreePoolWithTag(v18, 0);
      if ( v25[0] )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33524u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v29, 0, 210212LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33524u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v27 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v27 + 176LL),
        210212LL);
    }
  }
  if ( *(_DWORD *)v12 != *(_DWORD *)v13
    || *(_BYTE *)(v12 + 64) != *(_BYTE *)(v13 + 64)
    || memcmp((const void *)(v12 + 66), (const void *)(v13 + 66), 2LL * *(unsigned __int8 *)(v12 + 64)) )
  {
    goto LABEL_13;
  }
LABEL_12:
  NtfsDeleteIndexEntry(a1, a3, v13, v9, 0, 0LL);
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v34, 1u, 0, 1u, 0, 1, v33);
  NtfsAddIndexEntry(a1, a3, v13, 2 * (unsigned int)*(unsigned __int8 *)(v13 + 64) + 66, v9, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v33);
}
