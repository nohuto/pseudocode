/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C018D948
 * Callers:
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfSecureMetadata @ 0x1C0032A3C (TxfSecureMetadata.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C0248F80 (NtfsClearPerFileQuota.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(__int64 a1, __int64 a2, const UNICODE_STRING *a3, const void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  char **v10; // rbx
  char *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int v17; // r8d
  size_t v19; // [rsp+60h] [rbp-C8h]
  __int64 v20; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+98h] [rbp-90h]
  __int64 v24[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v24, 0, 0x58uLL);
  v23 = 0LL;
  v20 = 0LL;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)a3, 0);
  v8 = NtfsInitializeFileInDirectory((_QWORD *)a1, (__int64)a3, 0LL, a4, 1u, 0, 0, 1, 1, 0);
  v9 = v8;
  v21 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v15 = v20;
      goto LABEL_26;
    }
    v17 = 2646226;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, v17);
    goto LABEL_16;
  }
  v10 = (char **)(v8 + 312);
  v11 = *(char **)(v8 + 312);
  v12 = *(_QWORD *)(a2 + 6312);
  if ( v11 != (char *)v12 )
  {
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6312) + 36LL));
      v11 = *v10;
      v9 = v21;
    }
    if ( v11 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = v21;
    }
    *v10 = *(char **)(a2 + 6312);
  }
  v13 = *(_DWORD *)(v9 + 4);
  if ( (v13 & 0x40000) != 0 )
  {
    v13 &= ~0x40000u;
    *(_DWORD *)(v9 + 4) = v13;
  }
  *(_DWORD *)(v9 + 4) = v13 | 0x10020000;
  if ( *(_QWORD *)(v9 + 120) )
    NtfsClearPerFileQuota(a1, v9, 0LL);
  Destination.MaximumLength = *(_WORD *)a4 + 2 + a3[40].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, a3 + 40);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)a4);
  NtfsInitializeDirectory(a1, v9, (__int64)&v20);
  v15 = v20;
  if ( !v20 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v17 = 2646284;
    goto LABEL_15;
  }
  v23 = v20;
  NtfsIncrementCloseCounts(v14, v20, 1, 0);
  LODWORD(v19) = 0;
  if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v19, (__int64)v24) )
  {
    NtfsUpdateScbFromAttribute(a1, v15, v24[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v15 + 272), v15, (struct _CC_FILE_SIZES *)(v15 + 24));
  }
  NtfsDeleteInternalAttributeStream(a1, v15, 0, 0);
  v23 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v16, v24);
  NtfsCleanupIrpContext(a1, 0);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v15;
}
