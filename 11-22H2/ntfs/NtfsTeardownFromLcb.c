/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C001B8C0
 * Callers:
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C001B7E0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00291DC (NtfsFindMatchingLcbPair.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveScb @ 0x1C0133264 (NtfsRemoveScb.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0133638 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     NtfsReleaseFcbTable @ 0x1C01675C8 (NtfsReleaseFcbTable.c)
 */

void __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // r11d
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 MatchingLcbPair; // rax
  __int64 v25; // r10
  int v26; // r11d
  __int64 v27; // rax
  char v28; // [rsp+20h] [rbp-88h]
  char v29; // [rsp+21h] [rbp-87h] BYREF
  unsigned __int8 v30; // [rsp+22h] [rbp-86h]
  bool v31; // [rsp+23h] [rbp-85h]
  bool v32; // [rsp+24h] [rbp-84h]
  unsigned int v33; // [rsp+28h] [rbp-80h]
  __int64 v34; // [rsp+30h] [rbp-78h] BYREF
  __int64 v35; // [rsp+38h] [rbp-70h]
  int v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h] BYREF
  __int64 v38; // [rsp+50h] [rbp-58h]
  __int64 v39; // [rsp+58h] [rbp-50h]
  __int64 v40; // [rsp+B0h] [rbp+8h]
  __int64 v42; // [rsp+C8h] [rbp+20h]

  v42 = a4;
  v40 = a1;
  v9 = a1;
  v10 = a4;
  v39 = a4;
  v35 = 0LL;
  v11 = a3;
  v34 = a3;
  v28 = 0;
  v29 = 0;
  v31 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v31 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == 0;
  while ( 2 )
  {
    v12 = 1;
    v13 = 0LL;
    v35 = 0LL;
    v36 = 0;
    LOBYTE(a1) = 0;
    v33 = a1;
    v30 = 0;
    v32 = v31 && (*(_DWORD *)(v11 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v14 = *(_QWORD *)(v11 + 48);
      if ( v14 == v11 + 48 )
        goto LABEL_25;
      if ( v11 == a3 )
      {
        v15 = a4;
        v16 = v10;
        v17 = v10;
      }
      else
      {
        v15 = v14 - 56;
        v16 = v15;
        v17 = v15;
      }
      v37 = v15;
      if ( *(_DWORD *)(v16 + 188) )
        goto LABEL_59;
      if ( (*(_DWORD *)(v17 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v15);
        if ( MatchingLcbPair )
        {
          SetFlagInterlocked(MatchingLcbPair + 4, 1LL);
          ClearFlagInterlocked((_DWORD *)(v17 + 4), v26);
        }
        else
        {
          v27 = *(_QWORD *)(v25 + 24);
          if ( v27 && *(int *)(*(_QWORD *)(v27 + 176) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v15 + 48) + 20LL) )
            goto LABEL_59;
          v12 = 1;
        }
        LOBYTE(a1) = v33;
      }
      v18 = *(_QWORD *)(v15 + 24);
      v38 = v18;
      if ( !v18 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
LABEL_59:
        v20 = a2;
        goto LABEL_64;
      }
      v19 = *(_DWORD *)(v17 + 4);
      v36 |= v19;
      if ( v13 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v13 != v18 )
          LODWORD(a1) = v12;
        v33 = a1;
        v30 = a1;
      }
      if ( !*(_DWORD *)(v15 + 176) && (v19 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(v9, *(_QWORD *)(*(_QWORD *)(v15 + 48) + 96LL) + 5008LL, *(unsigned int *)(v15 + 184), v15);
        *(_DWORD *)(v15 + 184) = 0;
        if ( (*(_DWORD *)(v17 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFDF);
        v33 = v30;
        v11 = v34;
        v15 = v37;
        v13 = v35;
        v18 = v38;
      }
      FsRtlAcquireHeaderMutex(v18 + 112, v18 + 152);
      if ( *(_DWORD *)(v15 + 176) )
      {
        FsRtlReleaseHeaderMutex(v18 + 112, v18 + 152);
        v9 = v40;
        goto LABEL_59;
      }
      if ( v15 == v42 )
        *a6 = 1;
      NtfsFullDeleteLcb(v40, 0LL, &v37);
      if ( !(_BYTE)v33 && *(_QWORD *)(v18 + 624) == v18 + 624 )
      {
        v23 = *(_QWORD *)(v18 + 176);
        if ( *(int *)(v23 + 176) >= 0 )
        {
          if ( NtfsAcquireExclusiveFcb(v40, v23, v18, 3) )
          {
            v13 = v18;
            v35 = v18;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v18 + 112, v18 + 152);
      if ( v11 == a3 )
        break;
      v9 = v40;
      a4 = v42;
      a1 = v33;
      v10 = v39;
      v12 = 1;
    }
    v9 = v40;
LABEL_25:
    if ( *(_QWORD *)(v11 + 48) == v11 + 48 )
    {
      if ( v32 && ((*(_DWORD *)(v11 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v11 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v9, v11, 0LL, a4);
        NtfsCheckpointCurrentTransaction(v9);
        v20 = a2;
      }
      else
      {
        v20 = a2;
      }
      v21 = *(_QWORD *)(v11 + 64);
      if ( v21 != v11 + 64 )
        NtfsRemoveScb(v9, v21 - 160);
      if ( *(_QWORD *)(v11 + 64) == v11 + 64 )
      {
        NtfsAcquireFcbTableExclusive(a1, v20);
        v29 = 1;
        if ( *(_DWORD *)(v11 + 28) )
        {
          NtfsReleaseFcbTable(v22, v20);
          v29 = 0;
        }
        else
        {
          if ( v11 == a3 )
            *a7 = 1;
          NtfsDeleteFcb(v9, &v34, &v29);
          v28 = 0;
          v11 = v34;
        }
      }
    }
    else
    {
      v20 = a2;
    }
    if ( v13 )
    {
      if ( v28 )
        NtfsReleaseFcbEx(v9, v11, 0);
      v11 = *(_QWORD *)(v13 + 176);
      v34 = v11;
      v28 = 1;
      v13 = 0LL;
      v35 = 0LL;
      if ( NtfsPrepareFcbForRemoval(v9, v11, 0LL) )
      {
        a4 = v42;
        v10 = v39;
        continue;
      }
    }
    break;
  }
LABEL_64:
  if ( v29 )
    NtfsReleaseFcbTable(a1, v20);
  if ( v28 )
    NtfsReleaseFcbEx(v9, v11, 0);
  if ( v13 )
    NtfsReleaseFcbEx(v9, *(_QWORD *)(v13 + 176), 0);
}
