/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C019F7FC
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSecureMetadata @ 0x1C0033954 (TxfSecureMetadata.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C0252420 (NtfsClearPerFileQuota.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  char **v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v18; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+98h] [rbp-90h]
  __int64 v22[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v22, 0, 0x58uLL);
  v21 = 0LL;
  v18 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, (__int64)a3, 0);
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v19 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v14 = v18;
      goto LABEL_26;
    }
    v16 = 2646227;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, v16);
    goto LABEL_16;
  }
  v10 = (char **)(v8 + 312);
  v11 = *(_QWORD *)(a2 + 6328);
  if ( *v10 != (char *)v11 )
  {
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6328) + 36LL));
      v9 = v19;
    }
    if ( *v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v10 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = v19;
    }
    *v10 = *(char **)(a2 + 6328);
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 0x40000) != 0 )
  {
    v12 &= ~0x40000u;
    *(_DWORD *)(v9 + 4) = v12;
  }
  *(_DWORD *)(v9 + 4) = v12 | 0x10020000;
  if ( *(_QWORD *)(v9 + 120) )
    NtfsClearPerFileQuota(a1, v9, 0LL);
  Destination.MaximumLength = a4->Length + 2 + a3[40].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, a3 + 40);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, (__int64)&v18);
  v14 = v18;
  if ( !v18 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v16 = 2646285;
    goto LABEL_15;
  }
  v21 = v18;
  NtfsIncrementCloseCounts(v13, v18, 1, 0);
  if ( NtfsLookupInFileRecord(
         a1,
         v9,
         (_DWORD *)(v9 + 8),
         0xA0u,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v22) )
  {
    NtfsUpdateScbFromAttribute(a1, v14, v22[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 272), v14, (struct _CC_FILE_SIZES *)(v14 + 24));
  }
  NtfsDeleteInternalAttributeStream(a1, v14, 0, 0);
  v21 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v15, v22);
  NtfsCleanupIrpContext(a1, 0);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v14;
}
