/*
 * XREFs of TxfFsctlCreateSecondaryRm
 * Callers:
 *     TxfFsctl
 *     TxfFsctlWriteBackupInformation
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsDecrementCloseCounts
 *     NtfsIsFileDeleteable
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfCloseInternalTxfDirectory
 *     TxfDeleteTxfRmcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfSetupTxfRmcbForFcb
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // r15
  __int64 v8; // rsi
  int v10; // ecx
  _BOOL8 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+98h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-58h]
  char v19; // [rsp+150h] [rbp+10h] BYREF
  int v20; // [rsp+160h] [rbp+20h]

  v5 = 0;
  v20 = 0;
  Flink = a1[6].Flink;
  Blink = Flink[395].Blink;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL);
  v18 = 0;
  if ( (HIDWORD(Flink->Flink) & 0x2000000) == 0 )
  {
    if ( *(_LIST_ENTRY **)(v8 + 320) != Blink )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2914C8u);
      }
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)&Blink[1].Blink[57], 1u);
    NtfsAcquireSharedVcb((__int64)a1, (__int64)Blink[1].Flink, 1);
    NtfsAcquireExclusiveFcb((__int64)a1, v8, 0LL, 0);
    if ( *(_QWORD *)(v8 + 320) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 320) + 16LL) + 6328LL)
      && ((v10 = *(_DWORD *)(v8 + 8), v10 != 5)
        ? (v11 = *(_DWORD *)(*(_QWORD *)(v8 + 320) + 88LL) == v10)
        : (LODWORD(v11) = 1),
          !v11 && *(_DWORD *)(v8 + 20) <= 1u && NtfsIsFileDeleteable(a1, v8, &v19)) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (_QWORD *)(v8 + 8), 1);
        v13 = *(_QWORD *)(v8 + 320);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(v13 + 584) = 1;
        TxfInitializeRootDirScb((__int64)a1, v13, v8);
        TxfAddTxfDataAttribute(a1, v13, v8, 0LL, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(v13 + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (CLFS_LSN *)(a3 + 24),
            (CLFS_LSN *)(a3 + 32),
            (_QWORD *)(a3 + 40),
            0LL,
            0LL,
            (_DWORD *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (_DWORD *)(v13 + 584));
        }
        TxfInitializeTxfDir((__int64)a1, (_QWORD *)v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory((_QWORD *)v13);
        *(_DWORD *)(v13 + 128) |= 1u;
        goto LABEL_27;
      }
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692349;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      }
    }
    else
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692332;
        goto LABEL_25;
      }
    }
    v13 = 0LL;
    v20 = -1073741811;
LABEL_27:
    if ( v13 )
    {
      v16 = *(_QWORD *)(v13 + 96);
      if ( v16 )
      {
        NtfsDecrementCloseCounts((__int64)a1, v16, 0LL, 0, 0, 1, 0LL);
        *(_QWORD *)(v13 + 96) = 0LL;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, v8, 0);
    NtfsReleaseVcb((__int64)a1, (__int64)Blink[1].Flink);
    if ( v18 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL));
    }
    ExReleaseResourceLite((PERESOURCE)&Blink[1].Blink[57]);
    return v5;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2914BFu);
  }
  return 3221225634LL;
}
