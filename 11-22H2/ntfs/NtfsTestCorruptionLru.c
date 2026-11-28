/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C0216FCC
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C004BC34 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C005B42C (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C020F884 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C020FDF8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C02102D4 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210554 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C02107DC (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C0210A64 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0210CE4 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C0214A78 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0214B14 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C0213A14 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C0214C84 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C0214E78 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0215038 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C0215C54 (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, _DWORD **a2)
{
  char v4; // r15
  char v5; // si
  struct _ERESOURCE *v6; // r13
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  ULONG_PTR v10; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v15; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rsi
  _LIST_ENTRY *v18; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+90h] [rbp+18h]
  int v24; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 7016);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 7016)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7120) )
  {
    v23 = NtfsInitializeCorruptionLru(a1);
    if ( v23 < 0 )
    {
      v7 = v23;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741802
        && v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != -1073741608 )
      {
        v8 = 4338611;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
        goto LABEL_38;
      }
      goto LABEL_38;
    }
    v5 = 1;
  }
  v9 = *(_QWORD *)(a1 + 7120);
  v10 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( !v5 )
  {
    v11 = NtfsLookupCorruptionLru((unsigned int)v10, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)v9);
    if ( v11 )
    {
      v12 = v11 + 1;
      Flink = v12->Linkage.Flink;
      Blink = v12->Linkage.Blink;
      if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v12->Linkage.Flink->Blink == v12
        && (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink == v12 )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v15 = (_LIST_ENTRY *)(v9 + 40);
        v16 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v15->Blink;
        if ( *v16 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v15 )
        {
          v12->Linkage.Flink = v15;
          v12->Linkage.Blink = (_LIST_ENTRY *)v16;
          *v16 = v12;
          v15->Blink = &v12->Linkage;
          *((_WORD *)*a2 + 1) |= 0x40u;
          v7 = 0;
          goto LABEL_38;
        }
      }
      goto LABEL_34;
    }
  }
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PoolType, 0x38uLL, 0x6346744Eu);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag->Linkage = 0LL;
    *(_OWORD *)&PoolWithTag->Signature = 0LL;
    *(_OWORD *)&PoolWithTag[1].Linkage.Blink = 0LL;
    PoolWithTag[2].Linkage.Flink = 0LL;
    v24 = NtfsInitializeCorruptionReference(
            (__int64)&PoolWithTag[1].Signature,
            *a2,
            *((_DWORD *)a2 + 2),
            *((_DWORD *)a2 + 3),
            1);
    if ( v24 < 0 )
    {
      v7 = v24;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v24 < 0xFFFFFFED
        && v24 != -1073741802
        && v24 != -1073741807
        && (unsigned int)(v24 + 2147483643) > 1
        && v24 != -1073741608 )
      {
        v8 = 4338714;
        goto LABEL_12;
      }
      goto LABEL_38;
    }
    while ( 1 )
    {
      v18 = (_LIST_ENTRY *)(v9 + 40);
      if ( *(int *)(v9 + 56) < 64 )
        break;
      NtfsFreeCorruptionLruElement(
        (_RTL_DYNAMIC_HASH_TABLE *)v9,
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v18->Flink[-2].Blink);
      ++*(_DWORD *)(v9 + 60);
    }
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9, PoolWithTag, v10, 0LL);
    v19 = PoolWithTag + 1;
    v20 = *(_LIST_ENTRY **)(v9 + 48);
    if ( v20->Flink == v18 )
    {
      v19->Linkage.Flink = v18;
      PoolWithTag[1].Linkage.Blink = v20;
      v20->Flink = &v19->Linkage;
      *(_QWORD *)(v9 + 48) = v19;
      ++*(_DWORD *)(v9 + 56);
      v7 = -1073741275;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x423459u);
      P = 0LL;
      goto LABEL_38;
    }
LABEL_34:
    __fastfail(3u);
  }
  v7 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 4338700;
    goto LABEL_12;
  }
LABEL_38:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite(v6);
  return v7;
}
