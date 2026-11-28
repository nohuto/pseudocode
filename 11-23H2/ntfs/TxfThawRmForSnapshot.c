/*
 * XREFs of TxfThawRmForSnapshot @ 0x1C027CF4C
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0063B90 (TxfThawRmsWorker.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C017E908 (TxfActOnAllStreamsForTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfThawRmForSnapshot(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  char v5; // r14
  PERESOURCE *v6; // r12
  char v7; // si
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r14d
  int v11; // edi
  char v13; // [rsp+91h] [rbp-77h]
  unsigned int v14; // [rsp+94h] [rbp-74h]
  __int64 v15; // [rsp+98h] [rbp-70h]
  __int64 v16; // [rsp+A0h] [rbp-68h]
  __int64 v17; // [rsp+A8h] [rbp-60h]
  __int64 v18[10]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v19; // [rsp+120h] [rbp+18h] BYREF
  __int64 v20; // [rsp+128h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0LL;
  v19 = 0LL;
  v5 = 0;
  v13 = 0;
  v6 = (PERESOURCE *)(a2 + 160);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v7 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFBFFFFF);
    ExReleaseResourceLite(*v6);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), 0LL, 0);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(a2 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIrpContext(a1, 0);
    v4 = 0;
    v14 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL), 0, 0);
    while ( 1 )
    {
      ExAcquireResourceSharedLite(*v6, 1u);
      if ( v20 )
      {
        v5 = v13;
        if ( v13 )
        {
          v19 = v20;
          v5 = 0;
        }
        v8 = *(_QWORD *)(v20 + 104);
        v9 = v8;
        v20 = v8;
        v16 = v8;
        v17 = v8;
      }
      else
      {
        v8 = *(_QWORD *)(a2 + 152);
        v20 = v8;
        v9 = v8;
        v16 = v8;
        v17 = v8;
        v5 = v13;
      }
      v15 = v9;
      if ( !v8 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v16 + 4);
      v13 = 1;
      v10 = *(_DWORD *)(v17 + 16) & 0x10000000;
      v11 = *(_DWORD *)(v17 + 16) & 0x20000000;
      _InterlockedAnd((volatile signed __int32 *)(v17 + 16), 0xCFFFFFFF);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
      ExReleaseResourceLite(*v6);
      if ( v19 )
        TxfDereferenceTransaction(&v19, 0);
      if ( v11 )
      {
        v4 = TxfActOnAllStreamsForTransaction(a1, v20, 0, 0, 4, 0LL);
        v14 = v4;
      }
      else
      {
        v4 = v14;
      }
      if ( v10 )
      {
        v18[0] = v20;
        TxfDereferenceTransaction(v18, 1);
      }
    }
    ExReleaseResourceLite(*v6);
    v7 = 0;
    if ( v19 )
      TxfDereferenceTransaction(&v19, 0);
  }
  if ( v7 )
    ExReleaseResourceLite(*v6);
  if ( v19 )
    TxfDereferenceTransaction(&v19, 0);
  if ( v5 )
    TxfDereferenceTransaction(&v20, 0);
  return v4;
}
