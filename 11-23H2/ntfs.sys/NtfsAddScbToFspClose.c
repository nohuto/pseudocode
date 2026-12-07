/*
 * XREFs of NtfsAddScbToFspClose
 * Callers:
 *     NtfsCommonCreate
 *     NtfsGetReparsePointValue
 *     NtfsMoveLinkToNewDir
 *     NtfsNonCachedIo
 *     NtfsRemoveScb
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsIncrementCloseCounts
 *     NtfsQueueClose
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  const GUID *v6; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v17; // rbx
  __int64 **v18; // rax
  __int64 v19; // rax
  __int64 **v20; // rdx
  _BYTE v22[24]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0LL;
  memset(v22, 0, sizeof(v22));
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
      v13 = a2 + 20;
      v14 = a2[20];
      if ( v14 != a2[22] + 64LL )
      {
        if ( *(__int64 **)(v14 + 8) != v13
          || (v18 = (__int64 **)a2[21], *v18 != v13)
          || (*v18 = (__int64 *)v14,
              *(_QWORD *)(v14 + 8) = v18,
              v19 = a2[22] + 64LL,
              v20 = *(__int64 ***)(a2[22] + 72LL),
              *v20 != (__int64 *)v19) )
        {
          __fastfail(3u);
        }
        *v13 = v19;
        a2[21] = v20;
        *v20 = v13;
        *(_QWORD *)(v19 + 8) = v13;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[22] + 104LL) + 8LL));
    }
    if ( a1 && (v15 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v6 = (const GUID *)&v22[8];
      *(_OWORD *)&v22[8] = *v15;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v6 = (const GUID *)&v22[8];
        *(GUID *)&v22[8] = *ActivityIdThread;
      }
    }
    v17 = IoSetActivityIdThread(v6);
    NtfsQueueClose(a1, (__int64)v5, a3);
    IoClearActivityIdThread(v17);
    LOBYTE(v11) = 1;
  }
  return (char)v11;
}
