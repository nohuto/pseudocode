/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00FD0A4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveScb @ 0x1C0127278 (NtfsRemoveScb.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsQueueClose @ 0x1C000CDB0 (NtfsQueueClose.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  _BYTE *v6; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // r8
  _OWORD *v18; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v20; // rbx
  __int64 **v21; // rax
  __int64 v22; // rax
  __int64 **v23; // rdx
  _BYTE v25[24]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0LL;
  memset(v25, 0, sizeof(v25));
  if ( a5
    || (v11 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList), (v5 = v11) != 0LL) )
  {
    memset(v5, 0, 0x58uLL);
    v5[1] = v5;
    v5[3] = v5 + 2;
    v5[2] = v5 + 2;
    *v5 = v5;
    v5[4] = a2;
    *((_BYTE *)v5 + 56) = 5;
    NtfsIncrementCloseCounts(v12, (__int64)a2, 1, 0);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[22] + 104LL) + 8LL));
      v15 = a2[22];
      v16 = a2 + 20;
      v17 = a2[20];
      if ( v17 != v15 + 64 )
      {
        if ( *(__int64 **)(v17 + 8) != v16
          || (v21 = (__int64 **)a2[21], *v21 != v16)
          || (*v21 = (__int64 *)v17,
              *(_QWORD *)(v17 + 8) = v21,
              v22 = a2[22] + 64LL,
              v23 = *(__int64 ***)(a2[22] + 72LL),
              *v23 != (__int64 *)v22) )
        {
          __fastfail(3u);
        }
        *v16 = v22;
        a2[21] = v23;
        *v23 = v16;
        *(_QWORD *)(v22 + 8) = v16;
        v15 = a2[22];
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
    }
    if ( a1 && (v18 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v6 = &v25[8];
      *(_OWORD *)&v25[8] = *v18;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14, v13);
      if ( ActivityIdThread )
      {
        v6 = &v25[8];
        *(_OWORD *)&v25[8] = *ActivityIdThread;
      }
    }
    v20 = IoSetActivityIdThread(v6);
    NtfsQueueClose(a1, (__int64)v5, a3);
    IoClearActivityIdThread(v20);
    LOBYTE(v11) = 1;
  }
  return (char)v11;
}
