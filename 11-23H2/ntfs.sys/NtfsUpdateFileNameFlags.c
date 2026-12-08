/*
 * XREFs of NtfsUpdateFileNameFlags
 * Callers:
 *     NtfsSetShortNameInfo
 *     TxfCleanTxfDir
 *     TxfDoSetShortNameWork
 *     TxfResolvePrimaryLinkConflict
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteIndexEntry
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsUpdateFileNameFlags(_LIST_ENTRY *a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  __int64 v9; // r9
  char v10; // r12
  __int64 v11; // rsi
  char *v12; // rdi
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // r9
  PVOID v17; // rsi
  __int64 v18; // r14
  size_t v19; // [rsp+38h] [rbp-F0h]
  bool v20; // [rsp+50h] [rbp-D8h] BYREF
  char v21[3]; // [rsp+51h] [rbp-D7h] BYREF
  unsigned __int16 v22; // [rsp+54h] [rbp-D4h] BYREF
  int v23[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  char *v25; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+80h] [rbp-A8h]
  int v28; // [rsp+88h] [rbp-A0h]
  __int64 v29; // [rsp+90h] [rbp-98h]
  unsigned int *v30[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v31; // [rsp+148h] [rbp+20h] BYREF

  v31 = a4;
  memset(v30, 0, 0x58uLL);
  v21[1] = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v30) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x45000334F9LL, v9, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x45000334F9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x334F9u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 210169LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = (char *)v30[0] + *((unsigned __int16 *)v30[0] + 10);
    v25 = v12;
    if ( v11 )
    {
      break;
    }
    if ( ((unsigned __int8)v10 & (unsigned __int8)v12[65]) != 0 )
    {
      goto LABEL_12;
    }
LABEL_13:
    if ( v30[5] )
    {
      LODWORD(v19) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v19, v30);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v30);
    }
    if ( !v14 )
    {
      v28 = 0;
      *(_QWORD *)&v26 = 6LL;
      *((_QWORD *)&v26 + 1) = a3;
      v27 = v11;
      *(_QWORD *)v23 = 0LL;
      P = 0LL;
      v22 = 0;
      v21[0] = 0;
      v20 = 0;
      if ( !NtfsGetIndexEntryValueFromHint((__int64)a1, &v26, v23, v21, (__int64 *)&P, &v22, &v20) )
      {
        v29 = 0x4600033526LL;
        NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0x4600033526LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4600033526LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33526u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, 0LL, 0LL, 210214LL);
      }
      v17 = P;
      v18 = *(_QWORD *)v23;
      NtfsAttachCorruption_IndexEntry((__int64)a1, v15, 0x4600033526LL, v16, *(__int64 *)v23, v22, P);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4600033526LL);
      if ( v20 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      if ( v21[0] )
      {
        v25 = *(char **)(*(_QWORD *)(v18 + 176) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)&a1[6].Flink[41], 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 176) + 28LL));
        ExReleasePushLockEx((__int64)&a1[6].Flink[41], 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33526u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)&v25, 0LL, 210214LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33526u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v23 + 176LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v23 + 176LL),
        210214LL);
    }
  }
  if ( *(_DWORD *)v11 != *(_DWORD *)v12
    || *(_BYTE *)(v11 + 64) != v12[64]
    || memcmp((const void *)(v11 + 66), v12 + 66, 2LL * *(unsigned __int8 *)(v11 + 64)) )
  {
    goto LABEL_13;
  }
LABEL_12:
  NtfsDeleteIndexEntry((__int64)a1, a3, (__int64)v12, a2 + 8, 0, 0LL);
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v31, 1u, 0, 1, 0, 1, (__int64 *)v30);
  NtfsAddIndexEntry((__int64)a1, a3, (__int64)v12, 2 * (unsigned __int8)v12[64] + 66, (_QWORD *)(a2 + 8), 0LL, 0LL);
  NtfsCleanupAttributeContext(v13, v30);
}
