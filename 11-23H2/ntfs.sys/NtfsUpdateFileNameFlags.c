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
  _QWORD *v9; // r15
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // rsi
  char *v13; // rdi
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r9
  PVOID v18; // rsi
  __int64 v19; // r14
  size_t v20; // [rsp+38h] [rbp-F0h]
  bool v21; // [rsp+50h] [rbp-D8h] BYREF
  char v22[3]; // [rsp+51h] [rbp-D7h] BYREF
  unsigned __int16 v23; // [rsp+54h] [rbp-D4h] BYREF
  int v24[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  char *v26; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+80h] [rbp-A8h]
  int v29; // [rsp+88h] [rbp-A0h]
  __int64 v30; // [rsp+90h] [rbp-98h]
  unsigned int *v31[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v32; // [rsp+148h] [rbp+20h] BYREF

  v32 = a4;
  memset(v31, 0, 0x58uLL);
  v22[1] = 1;
  v9 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x45000334F9LL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x45000334F9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x334F9u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 210169LL);
  }
  v11 = a6;
  v12 = a5;
  while ( 1 )
  {
    v13 = (char *)v31[0] + *((unsigned __int16 *)v31[0] + 10);
    v26 = v13;
    if ( v12 )
    {
      break;
    }
    if ( ((unsigned __int8)v11 & (unsigned __int8)v13[65]) != 0 )
    {
      goto LABEL_12;
    }
LABEL_13:
    if ( v31[5] )
    {
      LODWORD(v20) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v20, v31);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
    }
    if ( !v15 )
    {
      v29 = 0;
      *(_QWORD *)&v27 = 6LL;
      *((_QWORD *)&v27 + 1) = a3;
      v28 = v12;
      *(_QWORD *)v24 = 0LL;
      P = 0LL;
      v23 = 0;
      v22[0] = 0;
      v21 = 0;
      if ( !NtfsGetIndexEntryValueFromHint((__int64)a1, &v27, v24, v22, (__int64 *)&P, &v23, &v21) )
      {
        v30 = 0x4600033526LL;
        NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0x4600033526LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4600033526LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33526u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, 0LL, 0LL, 210214LL);
      }
      v18 = P;
      v19 = *(_QWORD *)v24;
      NtfsAttachCorruption_IndexEntry((__int64)a1, v16, 0x4600033526LL, v17, *(__int64 *)v24, v23, P);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4600033526LL);
      if ( v21 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      if ( v22[0] )
      {
        v26 = *(char **)(*(_QWORD *)(v19 + 176) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)&a1[6].Flink[41], 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 176) + 28LL));
        ExReleasePushLockEx((__int64)&a1[6].Flink[41], 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33526u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)&v26, 0LL, 210214LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33526u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v24 + 176LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v24 + 176LL),
        210214LL);
    }
  }
  if ( *(_DWORD *)v12 != *(_DWORD *)v13
    || *(_BYTE *)(v12 + 64) != v13[64]
    || memcmp((const void *)(v12 + 66), v13 + 66, 2LL * *(unsigned __int8 *)(v12 + 64)) )
  {
    goto LABEL_13;
  }
LABEL_12:
  NtfsDeleteIndexEntry((__int64)a1, a3, (__int64)v13, (__int64)v9, 0, 0LL);
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v32, 1u, 0, 1, 0, 1, (__int64 *)v31);
  NtfsAddIndexEntry((__int64)a1, a3, (__int64)v13, 2 * (unsigned __int8)v13[64] + 66, v9, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v31);
}
