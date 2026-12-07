/*
 * XREFs of TxfInitializeTxfSystemDirectory
 * Callers:
 *     TxfInitializeVolume
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIrpContext
 *     NtfsClearPerFileQuota
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     TxfDeleteTxfRmcb
 *     TxfSecureMetadata
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  int *v8; // rax
  __int64 v9; // rdi
  char **v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v18; // [rsp+78h] [rbp-B0h] BYREF
  int *v19; // [rsp+80h] [rbp-A8h]
  UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+98h] [rbp-90h]
  __int64 v22[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v22, 0, 0x58uLL);
  v21 = 0LL;
  v18 = 0LL;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)a3, 0);
  v8 = NtfsInitializeFileInDirectory((_LIST_ENTRY *)a1, (__int64)a3, 0LL, a4, 1u, 0, 0, 1, 1, 0);
  v9 = (__int64)v8;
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
  v10 = (char **)(v8 + 80);
  v11 = *(_QWORD *)(a2 + 6328);
  if ( *v10 != (char *)v11 )
  {
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6328) + 36LL));
      v9 = (__int64)v19;
    }
    if ( *v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v10 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*v10);
      }
      v9 = (__int64)v19;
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
  {
    NtfsClearPerFileQuota((_LIST_ENTRY *)a1, v9, 0LL);
  }
  Destination.MaximumLength = a4->Length + 2 + a3[40].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, '0fxT');
  RtlAppendUnicodeStringToString(&Destination, a3 + 40);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory((_LIST_ENTRY *)a1, v9, (const void **)&Destination, 0, &v18);
  v14 = v18;
  if ( !v18 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v16 = 2646285;
    goto LABEL_15;
  }
  v21 = v18;
  NtfsIncrementCloseCounts(v13, v18, 1, 0);
  if ( NtfsLookupInFileRecord(
         (_LIST_ENTRY *)a1,
         v9,
         (int *)(v9 + 8),
         160LL,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v22) )
  {
    NtfsUpdateScbFromAttribute(a1, v14, v22[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 272), v14, (_CC_FILE_SIZES *)(v14 + 24));
  }
  NtfsDeleteInternalAttributeStream(a1, v14, 0, 0);
  v21 = 0LL;
  TxfSecureMetadata((_LIST_ENTRY *)a1, v9);
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsCleanupAttributeContext(v15, v22);
  NtfsCleanupIrpContext(a1, 0);
LABEL_26:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  return v14;
}
