/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C0261E38 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C000CC74 (NtfsGetNextChildLcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        LARGE_INTEGER *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // rdi
  __int16 *Scb; // rsi
  char v10; // r12
  char *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *NextChildLcb; // rax
  unsigned int *v15; // rbx
  size_t v16; // r8
  __int64 v17; // rbx
  char *PoolWithTag; // rax
  size_t v19; // rbx
  char v21; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v22[15]; // [rsp+41h] [rbp-57h] BYREF
  __int16 *v23; // [rsp+50h] [rbp-48h]
  char *v24; // [rsp+58h] [rbp-40h]

  v7 = a2;
  *(_QWORD *)&v22[7] = 0LL;
  Scb = 0LL;
  v23 = 0LL;
  v10 = 0;
  *(_WORD *)v22 = 0;
  v21 = 0;
  v11 = 0LL;
  v24 = 0LL;
  if ( a2 )
  {
    Scb = *(__int16 **)(a2 + 24);
    v23 = Scb;
  }
  else
  {
    *(_DWORD *)&v22[3] = NtfsTryOpenFcb((__int64)a1, a1[12], 12, (__int64 *)&v22[7], *a3);
    if ( *(int *)&v22[3] < 0 )
      goto LABEL_26;
    Scb = NtfsCreateScb((__int64)a1, *(__int64 *)&v22[7], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v23 = Scb;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)Scb, 0);
  v10 = 1;
  v22[1] = 1;
  NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, v22);
  if ( !v7 )
  {
    FsRtlAcquireHeaderMutex(Scb + 56, Scb + 76);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v13, Scb, (_QWORD *)v7);
      v7 = (__int64)NextChildLcb;
      if ( !NextChildLcb )
        break;
      v15 = (unsigned int *)NextChildLcb + 1;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && (__int16 *)NextChildLcb[3] == Scb )
      {
        v16 = *((unsigned __int16 *)NextChildLcb + 36);
        if ( v16 == 2LL * a4[64] )
        {
          v13 = NextChildLcb[24];
          if ( *(_BYTE *)(v13 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[10], v16) )
          {
            NtfsRemovePrefix(v13, v7);
            if ( (*v15 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (__int64)a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 5008LL),
                *(_DWORD *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              ClearFlagInterlocked(v15, 32);
            }
            SetFlagInterlocked(v15, 2u);
            *(_DWORD *)(v7 + 180) = 0;
            *(_DWORD *)(v7 + 156) = 0;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex(Scb + 56, Scb + 76);
    v7 = 0LL;
  }
  if ( v22[0] )
  {
    if ( a6 )
    {
      v17 = a4[64];
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v17 + 1), 0x4846744Eu);
      v11 = PoolWithTag;
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v19 = 2 * v17;
        memmove(PoolWithTag, a4 + 66, v19);
        *(_WORD *)&v11[v19] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)Scb + 22) + 8LL), v11);
      }
    }
  }
  if ( v7 )
  {
    NtfsRemovePrefix(v12, v7);
    if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (__int64)a1,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 5008LL),
        *(_DWORD *)(v7 + 184),
        v7);
      *(_DWORD *)(v7 + 184) = 0;
      ClearFlagInterlocked((_DWORD *)(v7 + 4), 32);
    }
    SetFlagInterlocked((unsigned int *)(v7 + 4), 2u);
    *(_DWORD *)(v7 + 180) = 0;
    *(_DWORD *)(v7 + 156) = 0;
  }
LABEL_26:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v10 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
  if ( *(_QWORD *)&v22[7] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v22[7] + 96LL) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v22[7] + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v22[7] + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)&v22[7], 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)&v22[7], 0);
  }
  return v22[0];
}
