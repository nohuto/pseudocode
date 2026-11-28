/*
 * XREFs of NtfsRestartUsnJournalPriv @ 0x1C0292CF0
 * Callers:
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsIoCallSelfFsCtrl @ 0x1C0228CBC (NtfsIoCallSelfFsCtrl.c)
 */

__int64 __fastcall NtfsRestartUsnJournalPriv(__int64 a1, __int64 a2)
{
  void *v4; // rsi
  signed int v5; // ebx
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v12; // [rsp+30h] [rbp-88h]
  char v13; // [rsp+31h] [rbp-87h]
  __int128 v14; // [rsp+58h] [rbp-60h] BYREF
  __int64 v15; // [rsp+68h] [rbp-50h]
  __int128 v16; // [rsp+70h] [rbp-48h] BYREF
  __int128 v17; // [rsp+80h] [rbp-38h] BYREF

  v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0;
  v5 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v12 = NtfsAcquireExclusiveVcb(a1, a2, 0);
  if ( v12 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80000000);
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v5 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2826526;
LABEL_18:
        NtfsStatusTraceAndDebugInternal(0LL, v5, v7);
        goto LABEL_19;
      }
      goto LABEL_19;
    }
    if ( (v6 & 0x80000) == 0 || (v8 = *(_QWORD *)(a2 + 40)) == 0 )
    {
      v5 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2826537;
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    v4 = *(void **)(v8 + 272);
    if ( !v4 )
    {
      v5 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2826548;
        goto LABEL_18;
      }
LABEL_19:
      v4 = 0LL;
      goto LABEL_20;
    }
    *(_QWORD *)&v16 = *(_QWORD *)(a2 + 1912);
    DWORD2(v16) = 3;
    v17 = *(_OWORD *)(a2 + 1896);
    if ( (*(_DWORD *)(a2 + 8072) & 1) != 0 )
    {
      LODWORD(v14) = *(_DWORD *)(a2 + 8072);
      *((_QWORD *)&v14 + 1) = *(_QWORD *)(a2 + 8080);
      v15 = *(_QWORD *)(a2 + 8088);
    }
    ObfReferenceObject(v4);
    v13 = 1;
    NtfsReleaseVcb(v9, a2);
    v12 = 0;
    v5 = NtfsIoCallSelfFsCtrl(a1, (__int64)v4, 590072, &v16, 0x10u);
    if ( v5 >= 0 )
    {
      v5 = NtfsIoCallSelfFsCtrl(a1, (__int64)v4, 590055, &v17, 0x10u);
      if ( v5 >= 0 && (v14 & 1) != 0 )
        v5 = NtfsIoCallSelfFsCtrl(a1, (__int64)v4, 590580, &v14, 0x18u);
    }
  }
LABEL_20:
  ClearFlagInterlocked((_DWORD *)(a2 + 24), 0x80000000);
  if ( v12 )
    NtfsReleaseVcb(v10, a2);
  if ( v13 )
    ObfDereferenceObject(v4);
  return (unsigned int)v5;
}
