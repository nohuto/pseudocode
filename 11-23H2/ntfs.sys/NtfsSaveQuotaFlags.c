/*
 * XREFs of NtfsSaveQuotaFlags
 * Callers:
 *     NtfsDeleteQuotaIndices
 *     NtfsSaveQuotaFlagsSafe
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsSaveQuotaFlags(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-118h]
  int v7; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v8; // [rsp+48h] [rbp-F0h] BYREF
  size_t Size; // [rsp+58h] [rbp-E0h]
  void *Src; // [rsp+60h] [rbp-D8h]
  __int64 v11; // [rsp+68h] [rbp-D0h]
  __int64 v12; // [rsp+70h] [rbp-C8h]
  _LIST_ENTRY *v13; // [rsp+78h] [rbp-C0h]
  __int128 v14; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+90h] [rbp-A8h]
  int v16; // [rsp+98h] [rbp-A0h]
  __int64 v17; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v18; // [rsp+A8h] [rbp-90h]
  PVOID Bcb; // [rsp+B8h] [rbp-80h]
  __int64 v20[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-68h]
  _DWORD v22[12]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+108h] [rbp-30h]
  int v24; // [rsp+110h] [rbp-28h]

  v13 = a1;
  v11 = a2;
  v7 = 0;
  v8 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v24 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v12 = v4;
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v7 = 1;
  LODWORD(v14) = 4;
  *((_QWORD *)&v14 + 1) = &v7;
  v15 = 0LL;
  *(_OWORD *)v20 = 0LL;
  v21 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v14, (__int64)&v8, (__int64)&v17, (__int64)v20) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A1424u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000266, 0LL, *(_QWORD *)(v4 + 176), 2757668LL);
  }
  memmove(v22, Src, (unsigned int)Size);
  v22[1] = *(_DWORD *)(a2 + 4504);
  *((_QWORD *)&v8 + 1) = &v7;
  Src = v22;
  NtOfsUpdateRecord(a1, v4, v5, (__int64)&v8, v6, (__int64)v20, (__int64)&v17);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 176), 0);
}
