/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C0204DE8
 * Callers:
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0296368 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210554 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C644 (NtfsGetIndexEntryValueFromHint.c)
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
  int v20; // [rsp+28h] [rbp-100h]
  size_t v21; // [rsp+38h] [rbp-F0h]
  char v22; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v23[3]; // [rsp+51h] [rbp-D7h] BYREF
  __int16 v24; // [rsp+54h] [rbp-D4h] BYREF
  int v25[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp-B8h] BYREF
  int v29; // [rsp+88h] [rbp-A0h]
  __int64 v30; // [rsp+90h] [rbp-98h]
  __int64 v31[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v32; // [rsp+148h] [rbp+20h] BYREF

  v32 = a4;
  memset(v31, 0, 0x58uLL);
  v23[1] = 1;
  v9 = a2 + 8;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210169, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x45000334F9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x334F9u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210169LL);
  }
  v11 = a6;
  v12 = a5;
  while ( 1 )
  {
    v13 = v31[0] + *(unsigned __int16 *)(v31[0] + 20);
    v27 = v13;
    if ( v12 )
      break;
    if ( ((unsigned __int8)v11 & *(_BYTE *)(v13 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v31[5] )
    {
      LODWORD(v21) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v21, (__int64)v31);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
    }
    if ( !v15 )
    {
      v29 = 0;
      v28[0] = 6LL;
      v28[1] = a3;
      v28[2] = v12;
      *(_QWORD *)v25 = 0LL;
      P = 0LL;
      v24 = 0;
      v23[0] = 0;
      v22 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v28,
                               (unsigned int)v25,
                               (unsigned int)v23,
                               (__int64)&P,
                               (__int64)&v24,
                               (__int64)&v22) )
      {
        v30 = 0x4600033526LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 210214, 0, v20);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033526LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33526u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210214LL);
      }
      v18 = P;
      v19 = *(_QWORD *)v25;
      NtfsAttachCorruption_IndexEntry(a1, v16, 210214, v17, v25[0], v24, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033526LL);
      if ( v22 )
        ExFreePoolWithTag(v18, 0);
      if ( v23[0] )
      {
        v27 = *(_QWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33526u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v27, 0, 210214LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33526u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v25 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v25 + 176LL),
        210214LL);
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
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v32, 1u, 0, 1, 0, 1, v31);
  NtfsAddIndexEntry(a1, a3, v13, 2 * (unsigned int)*(unsigned __int8 *)(v13 + 64) + 66, v9, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v31);
}
