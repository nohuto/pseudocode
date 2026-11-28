/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C02709D8
 * Callers:
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0272CB8 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsIsFileDeleteable @ 0x1C0135C8C (NtfsIsFileDeleteable.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C014BB34 (TxfSetupTxfRmcbForFcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0291AE4 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // r8d
  LARGE_INTEGER *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 QuadPart; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+88h] [rbp-A8h]
  char v19; // [rsp+D8h] [rbp-58h]
  char v20; // [rsp+140h] [rbp+10h] BYREF
  int v21; // [rsp+150h] [rbp+20h]

  v5 = 0;
  v21 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD *)(v6 + 6312);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL);
  v19 = 0;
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
    v10 = *(_QWORD *)(v8 + 312);
    if ( v10 != *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6312LL)
      || (v11 = *(_DWORD *)(v8 + 8), v11 == 5)
      || *(_DWORD *)(v10 + 88) == v11
      || *(_DWORD *)(v8 + 20) > 1u
      || !NtfsIsFileDeleteable(a1, v8, &v20) )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692332;
        goto LABEL_23;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (_QWORD *)(v8 + 8), 1);
        v13 = *(LARGE_INTEGER **)(v8 + 312);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v13[3].QuadPart + 912), 1u);
        v19 = 1;
        v13[73].LowPart = 1;
        TxfInitializeRootDirScb(a1, v13, (_QWORD *)v8);
        TxfAddTxfDataAttribute(a1, (__int64)v13, v8, 0LL, 1, 0, 0LL);
        if ( a3 )
        {
          v13[73].LowPart = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v18,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (__int64 *)(a3 + 24),
            (__int64 *)(a3 + 32),
            (__int64 *)(a3 + 40),
            0LL,
            0LL,
            (_DWORD *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v18, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, &v13[73]);
        }
        TxfInitializeTxfDir(a1, v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v13);
        v13[16].LowPart |= 1u;
        goto LABEL_25;
      }
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692349;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      }
    }
    v13 = 0LL;
    v21 = -1073741811;
LABEL_25:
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
    NtfsReleaseVcb(v17, *(_QWORD *)(v7 + 16));
    if ( v19 )
      ExReleaseResourceLite((PERESOURCE)(v13[3].QuadPart + 912));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2914BFu);
  return 3221225634LL;
}
