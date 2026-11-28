/*
 * XREFs of NtfsRestartUsnJournalPriv @ 0x1C02A04CC
 * Callers:
 *     NtfsRestartUsnJournalWorker @ 0x1C02A07B0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsIoCallSelfFsCtrl @ 0x1C0231AD4 (NtfsIoCallSelfFsCtrl.c)
 */

__int64 __fastcall NtfsRestartUsnJournalPriv(__int64 a1, __int64 a2)
{
  void *v4; // rsi
  signed int v5; // ebx
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rsi
  char v10; // [rsp+30h] [rbp-88h]
  char v11; // [rsp+31h] [rbp-87h]
  __int128 v12; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-48h]
  __int128 v14; // [rsp+78h] [rbp-40h] BYREF
  __int128 v15; // [rsp+88h] [rbp-30h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0;
  v5 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v10 = NtfsAcquireExclusiveVcb(a1, a2, 0);
  if ( v10 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80000000);
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v5 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2825939;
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
        v7 = 2825950;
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
        v7 = 2825961;
        goto LABEL_18;
      }
LABEL_19:
      v4 = 0LL;
      goto LABEL_20;
    }
    *(_QWORD *)&v14 = *(_QWORD *)(a2 + 1912);
    DWORD2(v14) = 3;
    v15 = *(_OWORD *)(a2 + 1896);
    if ( (*(_DWORD *)(a2 + 8088) & 1) != 0 )
    {
      LODWORD(v12) = *(_DWORD *)(a2 + 8088);
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(a2 + 8096);
      v13 = *(_QWORD *)(a2 + 8104);
    }
    ObfReferenceObject(v4);
    v11 = 1;
    NtfsReleaseVcb(a1, a2);
    v10 = 0;
    v5 = NtfsIoCallSelfFsCtrl(a1, (__int64)v4, 590072, &v14, 0x10u);
    if ( v5 >= 0 )
    {
      v5 = NtfsIoCallSelfFsCtrl(a1, (__int64)v4, 590055, &v15, 0x10u);
      if ( v5 >= 0 && (v12 & 1) != 0 )
        v5 = NtfsIoCallSelfFsCtrl(a1, (__int64)v4, 590580, &v12, 0x18u);
    }
  }
LABEL_20:
  ClearFlagInterlocked((_DWORD *)(a2 + 24), 0x80000000);
  if ( v10 )
    NtfsReleaseVcb(a1, a2);
  if ( v11 )
    ObfDereferenceObject(v4);
  return (unsigned int)v5;
}
