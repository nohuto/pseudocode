/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C0255B14
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059DA4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01873D0 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0253B10 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02A1FF4 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // [rsp+20h] [rbp-138h]
  int v13; // [rsp+40h] [rbp-118h] BYREF
  __int128 v14; // [rsp+48h] [rbp-110h] BYREF
  size_t Size; // [rsp+58h] [rbp-100h]
  void *Src; // [rsp+60h] [rbp-F8h]
  int Record; // [rsp+68h] [rbp-F0h]
  __int64 v18; // [rsp+70h] [rbp-E8h]
  __int64 v19; // [rsp+78h] [rbp-E0h]
  _DWORD *v20; // [rsp+80h] [rbp-D8h]
  __int128 v21; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+98h] [rbp-C0h]
  int v23; // [rsp+A0h] [rbp-B8h]
  __int64 v24; // [rsp+A8h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-A8h]
  PVOID Bcb; // [rsp+C0h] [rbp-98h]
  __int128 v27; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v28; // [rsp+D8h] [rbp-80h]
  __int128 v29; // [rsp+E8h] [rbp-70h]
  __int64 v30; // [rsp+F8h] [rbp-60h]
  int v31; // [rsp+100h] [rbp-58h]
  __int64 v32[2]; // [rsp+108h] [rbp-50h] BYREF
  __int64 v33; // [rsp+118h] [rbp-40h]

  v20 = a1;
  v18 = a2;
  v13 = 0;
  v14 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v19 = v6;
  NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v13 = 1;
  LODWORD(v21) = 4;
  *((_QWORD *)&v21 + 1) = &v13;
  v22 = 0LL;
  *(_OWORD *)v32 = 0LL;
  v33 = 0LL;
  Record = NtOfsFindRecord(a1, v6, (__int64)&v21, (__int64)&v14, (__int64)&v24, (__int64)v32);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A14E9u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 176), 2757865LL);
  }
  memmove(&v27, Src, (unsigned int)Size);
  *((_QWORD *)&v28 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v29 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v28 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      v8 = *(_DWORD *)(a2 + 4504) & 0xFFFFFFDF;
      *(_DWORD *)(a2 + 4504) = v8;
      v7 = v8 | 0x40;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_12;
      v7 = *(_DWORD *)(a2 + 4504) | 0x60;
    }
    *(_DWORD *)(a2 + 4504) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8644));
  }
  else
  {
    *(_DWORD *)(a2 + 4504) &= 0xFFFFFF8F;
  }
LABEL_12:
  v9 = *(_DWORD *)(a2 + 4504);
  if ( (v9 & 0x10) == 0 )
  {
    v9 |= 0x200u;
    *(_DWORD *)(a2 + 4504) = v9;
  }
  v10 = v9 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4504) = v10;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
  {
    v10 |= 0x80u;
    *(_DWORD *)(a2 + 4504) = v10;
  }
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
  {
    v10 |= 0x100u;
    *(_DWORD *)(a2 + 4504) = v10;
  }
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  DWORD1(v27) = v10;
  *((_QWORD *)&v14 + 1) = &v13;
  Src = &v27;
  NtOfsUpdateRecord((int)a1, v6, v12, (__int64)v32, (__int64)&v24);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  v11 = *(_DWORD *)(a2 + 4504);
  if ( (v11 & 0x40) != 0 && (v11 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
