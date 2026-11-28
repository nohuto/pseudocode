/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00E2B80
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsRemoveScb @ 0x1C0133264 (NtfsRemoveScb.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C000C6E0 (NtfsQueueClose.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  _BYTE *v6; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v18; // rbx
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 **v21; // rdx
  _BYTE v23[24]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0LL;
  memset(v23, 0, sizeof(v23));
  if ( a5 || (v11 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList), (v5 = v11) != 0LL) )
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
      v14 = a2 + 20;
      v15 = a2[20];
      if ( v15 != a2[22] + 64LL )
      {
        if ( *(__int64 **)(v15 + 8) != v14
          || (v19 = (__int64 **)a2[21], *v19 != v14)
          || (*v19 = (__int64 *)v15,
              *(_QWORD *)(v15 + 8) = v19,
              v20 = a2[22] + 64LL,
              v21 = *(__int64 ***)(a2[22] + 72LL),
              *v21 != (__int64 *)v20) )
        {
          __fastfail(3u);
        }
        *v14 = v20;
        a2[21] = v21;
        *v21 = v14;
        *(_QWORD *)(v20 + 8) = v14;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[22] + 104LL) + 8LL));
    }
    if ( a1 && (v16 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v6 = &v23[8];
      *(_OWORD *)&v23[8] = *v16;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13);
      if ( ActivityIdThread )
      {
        v6 = &v23[8];
        *(_OWORD *)&v23[8] = *ActivityIdThread;
      }
    }
    v18 = IoSetActivityIdThread(v6);
    NtfsQueueClose(a1, (__int64)v5, a3);
    IoClearActivityIdThread(v18);
    LOBYTE(v11) = 1;
  }
  return (char)v11;
}
