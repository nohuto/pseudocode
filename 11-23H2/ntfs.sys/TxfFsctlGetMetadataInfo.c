/*
 * XREFs of TxfFsctlGetMetadataInfo
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, PFILE_OBJECT a2, unsigned int a3, _IRP *a4, _DWORD *a5)
{
  int v7; // esi
  _QWORD *FsContext; // rdi
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ecx

  v7 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    *(_OWORD *)&a4->Type = 0LL;
    *(_OWORD *)&a4->Flags = 0LL;
    a4->ThreadListEntry = 0LL;
    FsContext = a2->FsContext;
    NtfsAcquireSharedFcb(a1, FsContext[22], 0LL, 0);
    v9 = FsContext[22];
    v10 = *(_DWORD *)(v9 + 8);
    if ( v10 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) == v10 )
    {
      *(_QWORD *)&a4->Type = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x40000) == 0 )
      {
        v7 = -2145845207;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x2915DCu);
        }
        goto LABEL_21;
      }
      *(_QWORD *)&a4->Type = *(_QWORD *)(v9 + 312);
    }
    a4->ThreadListEntry.Flink = *(_LIST_ENTRY **)(FsContext[22] + 240LL);
    if ( ClfsLsnGreater((const CLFS_LSN *)(FsContext[22] + 256LL), (const CLFS_LSN *)(FsContext[22] + 240LL)) )
    {
      a4->ThreadListEntry.Flink = *(_LIST_ENTRY **)(FsContext[22] + 256LL);
    }
    LODWORD(a4->ThreadListEntry.Blink) = 0;
    v12 = *(_QWORD *)(FsContext[22] + 328LL);
    if ( v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v13 = *(_QWORD *)(FsContext[22] + 328LL);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *(_OWORD *)&a4->Flags = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 256LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(FsContext[22] + 328LL) + 24LL) + 16LL) & 2) != 0 )
        {
          v14 = 3;
        }
        else
        {
          v14 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(FsContext[22] + 328LL) + 24LL) + 16LL) & 1) + 1;
        }
        LODWORD(a4->ThreadListEntry.Blink) = v14;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(FsContext[22] + 328LL) + 136LL));
    }
LABEL_21:
    NtfsReleaseFcbEx(a1, FsContext[22], 0);
    if ( v7 >= 0 )
    {
      *a5 = 48;
    }
    return (unsigned int)v7;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2915B2u);
  }
  return 3221225507LL;
}
