/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C001AA90
 * Callers:
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C001A9A0 (NtfsPrepareFcbForRemoval.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002870C (NtfsFindMatchingLcbPair.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveScb @ 0x1C0127278 (NtfsRemoveScb.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0127648 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rsi
  int v14; // eax
  _DWORD *v15; // r12
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 MatchingLcbPair; // rax
  __int64 v21; // r10
  __int64 v22; // rax
  char v23; // [rsp+20h] [rbp-88h]
  char v24; // [rsp+21h] [rbp-87h] BYREF
  unsigned __int8 v25; // [rsp+22h] [rbp-86h]
  bool v26; // [rsp+23h] [rbp-85h]
  bool v27; // [rsp+24h] [rbp-84h]
  unsigned int v28; // [rsp+28h] [rbp-80h]
  __int64 v29; // [rsp+30h] [rbp-78h] BYREF
  __int64 v30; // [rsp+38h] [rbp-70h]
  int v31; // [rsp+40h] [rbp-68h]
  __int64 v32; // [rsp+48h] [rbp-60h] BYREF
  __int64 v33; // [rsp+50h] [rbp-58h]
  __int64 v34; // [rsp+58h] [rbp-50h]
  __int64 v35; // [rsp+B0h] [rbp+8h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v35 = a1;
  v8 = a1;
  v34 = a4;
  v30 = 0LL;
  v9 = a3;
  v29 = a3;
  v23 = 0;
  v24 = 0;
  v26 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == 0;
  while ( 2 )
  {
    v10 = 0LL;
    v30 = 0LL;
    v31 = 0;
    LOBYTE(a1) = 0;
    v28 = a1;
    v25 = 0;
    v27 = v26 && (*(_DWORD *)(v9 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v9 + 48);
      if ( v11 == v9 + 48 )
        goto LABEL_25;
      if ( v9 == a3 )
        v12 = a4;
      else
        v12 = v11 - 56;
      v32 = v12;
      if ( *(_DWORD *)(v12 + 188) )
        goto LABEL_58;
      if ( (*(_DWORD *)(v12 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v12);
        if ( MatchingLcbPair )
        {
          SetFlagInterlocked(MatchingLcbPair + 4, 1LL);
          ClearFlagInterlocked((_DWORD *)(v21 + 4), 1);
        }
        else
        {
          v22 = *(_QWORD *)(v12 + 24);
          if ( v22 && *(int *)(*(_QWORD *)(v22 + 176) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v12 + 48) + 20LL) )
            goto LABEL_58;
        }
        LOBYTE(a1) = v28;
      }
      v13 = *(_QWORD *)(v12 + 24);
      v33 = v13;
      if ( !v13 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
LABEL_58:
        v16 = a2;
        goto LABEL_63;
      }
      v14 = *(_DWORD *)(v12 + 4);
      v31 |= v14;
      if ( v10 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v10 != v13 )
          LODWORD(a1) = 1;
        v28 = a1;
        v25 = a1;
      }
      v15 = (_DWORD *)(v12 + 176);
      if ( !*(_DWORD *)(v12 + 176) && (v14 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(v8, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 96LL) + 4992LL, *(unsigned int *)(v12 + 184), v12);
        *(_DWORD *)(v12 + 184) = 0;
        if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFDF);
        v28 = v25;
        v9 = v29;
        v12 = v32;
        v10 = v30;
        v13 = v33;
      }
      v33 = v13 + 112;
      FsRtlAcquireHeaderMutex(v13 + 112, v13 + 152);
      if ( *v15 )
      {
        FsRtlReleaseHeaderMutex(v33, v13 + 152);
        v8 = v35;
        goto LABEL_58;
      }
      if ( v12 == v37 )
        *a6 = 1;
      NtfsFullDeleteLcb(v35, 0LL, &v32);
      if ( !(_BYTE)v28 && *(_QWORD *)(v13 + 624) == v13 + 624 )
      {
        v19 = *(_QWORD *)(v13 + 176);
        if ( *(int *)(v19 + 176) >= 0 )
        {
          if ( NtfsAcquireExclusiveFcb(v35, v19, v13, 3) )
          {
            v10 = v13;
            v30 = v13;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v13 + 112, v13 + 152);
      if ( v9 == a3 )
        break;
      v8 = v35;
      a4 = v37;
      a1 = v28;
    }
    v8 = v35;
LABEL_25:
    if ( *(_QWORD *)(v9 + 48) == v9 + 48 )
    {
      if ( v27 && ((*(_DWORD *)(v9 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v9 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v8, v9, 0LL, a4);
        NtfsCheckpointCurrentTransaction(v8);
        v16 = a2;
      }
      else
      {
        v16 = a2;
      }
      v17 = *(_QWORD *)(v9 + 64);
      if ( v17 != v9 + 64 )
        NtfsRemoveScb(v8, v17 - 160);
      if ( *(_QWORD *)(v9 + 64) == v9 + 64 )
      {
        NtfsAcquireFcbTableExclusive(a1, v16);
        v24 = 1;
        if ( *(_DWORD *)(v9 + 28) )
        {
          NtfsReleaseFcbTable(v18, v16);
          v24 = 0;
        }
        else
        {
          if ( v9 == a3 )
            *a7 = 1;
          NtfsDeleteFcb(v8, &v29, &v24);
          v23 = 0;
          v9 = v29;
        }
      }
    }
    else
    {
      v16 = a2;
    }
    if ( v10 )
    {
      if ( v23 )
        NtfsReleaseFcbEx(v8, v9, 0);
      v9 = *(_QWORD *)(v10 + 176);
      v29 = v9;
      v23 = 1;
      v10 = 0LL;
      v30 = 0LL;
      if ( NtfsPrepareFcbForRemoval(v8, v9, 0LL) )
      {
        a4 = v37;
        continue;
      }
    }
    break;
  }
LABEL_63:
  if ( v24 )
    NtfsReleaseFcbTable(a1, v16);
  if ( v23 )
    NtfsReleaseFcbEx(v8, v9, 0);
  if ( v10 )
    NtfsReleaseFcbEx(v8, *(_QWORD *)(v10 + 176), 0);
}
