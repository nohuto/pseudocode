/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C02552A4
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0255554 (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v7; // [rsp+48h] [rbp-F0h] BYREF
  size_t Size; // [rsp+58h] [rbp-E0h]
  void *Src; // [rsp+60h] [rbp-D8h]
  __int64 v10; // [rsp+68h] [rbp-D0h]
  __int64 v11; // [rsp+70h] [rbp-C8h]
  _DWORD *v12; // [rsp+78h] [rbp-C0h]
  __int128 v13; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+90h] [rbp-A8h]
  int v15; // [rsp+98h] [rbp-A0h]
  __int64 v16; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v17; // [rsp+A8h] [rbp-90h]
  PVOID Bcb; // [rsp+B8h] [rbp-80h]
  __int64 v19[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-68h]
  _DWORD v21[12]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+108h] [rbp-30h]
  int v23; // [rsp+110h] [rbp-28h]

  v12 = a1;
  v10 = a2;
  v6 = 0;
  v7 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0LL;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  v23 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v11 = v4;
  NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v6 = 1;
  LODWORD(v13) = 4;
  *((_QWORD *)&v13 + 1) = &v6;
  v14 = 0LL;
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v13, (__int64)&v7, (__int64)&v16, (__int64)v19) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A1424u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 176), 2757668LL);
  }
  memmove(v21, Src, (unsigned int)Size);
  v21[1] = *(_DWORD *)(a2 + 4504);
  *((_QWORD *)&v7 + 1) = &v6;
  Src = v21;
  NtOfsUpdateRecord((int)a1, v4, v5, (__int64)v19, (__int64)&v16);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 176), 0);
}
