/*
 * XREFs of NtfsTeardownFromLcb
 * Callers:
 *     NtfsTeardownStructures
 * Callees:
 *     ClearFlagInterlocked
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbTableExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsFindMatchingLcbPair
 *     NtfsFullDeleteLcb
 *     NtfsPrepareFcbForRemoval
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsRemoveHashEntry
 *     NtfsRemoveScb
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
 */

void __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  _LIST_ENTRY *v9; // r12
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
  unsigned int *MatchingLcbPair; // rax
  __int64 v25; // r10
  int v26; // r11d
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+28h] [rbp-80h]
  __int64 v30; // [rsp+30h] [rbp-78h] BYREF
  __int64 v31; // [rsp+38h] [rbp-70h]
  int v32; // [rsp+40h] [rbp-68h]
  __int64 v33; // [rsp+48h] [rbp-60h] BYREF
  __int64 v34; // [rsp+50h] [rbp-58h]
  __int64 v35; // [rsp+58h] [rbp-50h]
  __int64 v36; // [rsp+B0h] [rbp+8h]
  __int64 v38; // [rsp+C8h] [rbp+20h]

  v38 = a4;
  v36 = a1;
  v9 = (_LIST_ENTRY *)a1;
  v10 = a4;
  v35 = a4;
  v31 = 0LL;
  v11 = a3;
  v30 = a3;
  LOWORD(v28) = 0;
  BYTE3(v28) = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    BYTE3(v28) = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == 0;
  }
  while ( 2 )
  {
    v12 = 1;
    v13 = 0LL;
    v31 = 0LL;
    v32 = 0;
    LOBYTE(a1) = 0;
    v29 = a1;
    BYTE2(v28) = 0;
    BYTE4(v28) = BYTE3(v28) && (*(_DWORD *)(v11 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v14 = *(_QWORD *)(v11 + 48);
      if ( v14 == v11 + 48 )
      {
        goto LABEL_25;
      }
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
      v33 = v15;
      if ( *(_DWORD *)(v16 + 188) )
      {
        goto LABEL_59;
      }
      if ( (*(_DWORD *)(v17 + 4) & 3) == 1 )
      {
        MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair((_QWORD *)v15);
        if ( MatchingLcbPair )
        {
          SetFlagInterlocked(MatchingLcbPair + 1, 1u);
          ClearFlagInterlocked((_DWORD *)(v17 + 4), v26);
        }
        else
        {
          v27 = *(_QWORD *)(v25 + 24);
          if ( v27 && *(int *)(*(_QWORD *)(v27 + 176) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v15 + 48) + 20LL) )
          {
            goto LABEL_59;
          }
          v12 = 1;
        }
        LOBYTE(a1) = v29;
      }
      v18 = *(_QWORD *)(v15 + 24);
      v34 = v18;
      if ( !v18 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
LABEL_59:
        v20 = a2;
        goto LABEL_64;
      }
      v19 = *(_DWORD *)(v17 + 4);
      v32 |= v19;
      if ( v13 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v13 != v18 )
        {
          LODWORD(a1) = v12;
        }
        v29 = a1;
        BYTE2(v28) = a1;
      }
      if ( !*(_DWORD *)(v15 + 176) && (v19 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (__int64)v9,
          *(_QWORD *)(*(_QWORD *)(v15 + 48) + 96LL) + 5008LL,
          *(_DWORD *)(v15 + 184),
          v15);
        *(_DWORD *)(v15 + 184) = 0;
        if ( (*(_DWORD *)(v17 + 4) & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFDF);
        }
        v29 = BYTE2(v28);
        v11 = v30;
        v15 = v33;
        v13 = v31;
        v18 = v34;
      }
      FsRtlAcquireHeaderMutex(v18 + 112, v18 + 152);
      if ( *(_DWORD *)(v15 + 176) )
      {
        FsRtlReleaseHeaderMutex(v18 + 112, v18 + 152);
        v9 = (_LIST_ENTRY *)v36;
        goto LABEL_59;
      }
      if ( v15 == v38 )
      {
        *a6 = 1;
      }
      NtfsFullDeleteLcb(v36, 0LL, &v33);
      if ( !(_BYTE)v29 && *(_QWORD *)(v18 + 624) == v18 + 624 )
      {
        v23 = *(_QWORD *)(v18 + 176);
        if ( *(int *)(v23 + 176) >= 0 )
        {
          if ( NtfsAcquireExclusiveFcb(v36, v23, v18, 3) )
          {
            v13 = v18;
            v31 = v18;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v18 + 112, v18 + 152);
      if ( v11 == a3 )
      {
        break;
      }
      v9 = (_LIST_ENTRY *)v36;
      a4 = v38;
      a1 = v29;
      v10 = v35;
      v12 = 1;
    }
    v9 = (_LIST_ENTRY *)v36;
LABEL_25:
    if ( *(_QWORD *)(v11 + 48) == v11 + 48 )
    {
      if ( BYTE4(v28) && ((*(_DWORD *)(v11 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v11 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v9, v11, 0LL);
        NtfsCheckpointCurrentTransaction((__int64)v9);
        v20 = a2;
      }
      else
      {
        v20 = a2;
      }
      v21 = *(_QWORD *)(v11 + 64);
      if ( v21 != v11 + 64 )
      {
        NtfsRemoveScb((__int64)v9, v21 - 160, 0);
      }
      if ( *(_QWORD *)(v11 + 64) == v11 + 64 )
      {
        NtfsAcquireFcbTableExclusive(a1, v20);
        BYTE1(v28) = 1;
        if ( *(_DWORD *)(v11 + 28) )
        {
          NtfsReleaseFcbTable(v22, v20);
          BYTE1(v28) = 0;
        }
        else
        {
          if ( v11 == a3 )
          {
            *a7 = 1;
          }
          NtfsDeleteFcb((__int64)v9, &v30, (char *)&v28 + 1);
          LOBYTE(v28) = 0;
          v11 = v30;
        }
      }
    }
    else
    {
      v20 = a2;
    }
    if ( v13 )
    {
      if ( (_BYTE)v28 )
      {
        NtfsReleaseFcbEx((__int64)v9, v11, 0);
        LOBYTE(v28) = 0;
      }
      v11 = *(_QWORD *)(v13 + 176);
      v30 = v11;
      LOBYTE(v28) = 1;
      v13 = 0LL;
      v31 = 0LL;
      if ( NtfsPrepareFcbForRemoval((__int64)v9, v11, 0LL, a5, v28) )
      {
        a4 = v38;
        v10 = v35;
        continue;
      }
    }
    break;
  }
LABEL_64:
  if ( BYTE1(v28) )
  {
    NtfsReleaseFcbTable(a1, v20);
  }
  if ( (_BYTE)v28 )
  {
    NtfsReleaseFcbEx((__int64)v9, v11, 0);
  }
  if ( v13 )
  {
    NtfsReleaseFcbEx((__int64)v9, *(_QWORD *)(v13 + 176), 0);
  }
}
