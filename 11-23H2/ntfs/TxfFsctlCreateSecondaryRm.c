/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C027E2A4
 * Callers:
 *     TxfFsctl @ 0x1C0183A30 (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02805E4 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C01009FC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C388 (TxfAddTxfDataAttribute.c)
 *     TxfInitializeTxfDir @ 0x1C01A30F8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5860 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C029F1FC (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  int v10; // ecx
  BOOL v11; // eax
  unsigned int v12; // r8d
  LARGE_INTEGER *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 QuadPart; // rdx
  __int64 v17; // [rsp+98h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-58h]
  char v19; // [rsp+150h] [rbp+10h] BYREF
  int v20; // [rsp+160h] [rbp+20h]

  v5 = 0;
  v20 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD *)(v6 + 6328);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL);
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 312) != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2914C8u);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    if ( *(_QWORD *)(v8 + 312) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 312) + 16LL) + 6328LL)
      && ((v10 = *(_DWORD *)(v8 + 8), v10 != 5) ? (v11 = *(_DWORD *)(*(_QWORD *)(v8 + 312) + 88LL) == v10) : (v11 = 1),
          !v11 && *(_DWORD *)(v8 + 20) <= 1u && NtfsIsFileDeleteable(a1, v8, &v19)) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (_QWORD *)(v8 + 8), 1);
        v13 = *(LARGE_INTEGER **)(v8 + 312);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v13[3].QuadPart + 912), 1u);
        v18 = 1;
        v13[73].LowPart = 1;
        TxfInitializeRootDirScb(a1, v13, (_QWORD *)v8);
        TxfAddTxfDataAttribute(a1, (__int64)v13, v8, 0, 1, 0, 0LL);
        if ( a3 )
        {
          v13[73].LowPart = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (_QWORD *)(a3 + 24),
            (_QWORD *)(a3 + 32),
            (_QWORD *)(a3 + 40),
            0LL,
            0LL,
            (_DWORD *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, &v13[73]);
        }
        TxfInitializeTxfDir((_DWORD *)a1, v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v13);
        v13[16].LowPart |= 1u;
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
      QuadPart = v13[12].QuadPart;
      if ( QuadPart )
      {
        NtfsDecrementCloseCounts(a1, QuadPart, 0LL, 0, 0, 1, 0LL);
        v13[12].QuadPart = 0LL;
      }
    }
    NtfsReleaseFcbEx(a1, v8, 0);
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
    if ( v18 )
      ExReleaseResourceLite((PERESOURCE)(v13[3].QuadPart + 912));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2914BFu);
  return 3221225634LL;
}
