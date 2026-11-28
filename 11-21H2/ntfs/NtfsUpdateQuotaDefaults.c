/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C024CC38
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0057A2C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0184520 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C024ACB4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-138h]
  int v12; // [rsp+40h] [rbp-118h] BYREF
  __int128 v13; // [rsp+48h] [rbp-110h] BYREF
  size_t Size; // [rsp+58h] [rbp-100h]
  void *Src; // [rsp+60h] [rbp-F8h]
  int Record; // [rsp+68h] [rbp-F0h]
  __int64 v17; // [rsp+70h] [rbp-E8h]
  __int64 v18; // [rsp+78h] [rbp-E0h]
  _QWORD *v19; // [rsp+80h] [rbp-D8h]
  __int128 v20; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+98h] [rbp-C0h]
  int v22; // [rsp+A0h] [rbp-B8h]
  __int64 v23; // [rsp+A8h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+B0h] [rbp-A8h]
  PVOID Bcb; // [rsp+C0h] [rbp-98h]
  __int128 v26; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v27; // [rsp+D8h] [rbp-80h]
  __int128 v28; // [rsp+E8h] [rbp-70h]
  __int64 v29; // [rsp+F8h] [rbp-60h]
  int v30; // [rsp+100h] [rbp-58h]
  __int64 v31[2]; // [rsp+108h] [rbp-50h] BYREF
  __int64 v32; // [rsp+118h] [rbp-40h]

  v19 = a1;
  v17 = a2;
  v12 = 0;
  v13 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v18 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  v12 = 1;
  LODWORD(v20) = 4;
  *((_QWORD *)&v20 + 1) = &v12;
  v21 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  Record = NtOfsFindRecord((__int64)a1, v6, (__int64)&v20, (__int64)&v13, (__int64)&v23, (__int64)v31);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A14E9u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 176), 2757865LL);
  }
  memmove(&v26, Src, (unsigned int)Size);
  *((_QWORD *)&v27 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v28 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v27 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4488) &= ~0x20u;
      *(_DWORD *)(a2 + 4488) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_12;
      *(_DWORD *)(a2 + 4488) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8628));
  }
  else
  {
    *(_DWORD *)(a2 + 4488) &= 0xFFFFFF8F;
  }
LABEL_12:
  v7 = *(_DWORD *)(a2 + 4488);
  if ( (v7 & 0x10) == 0 )
  {
    v7 |= 0x200u;
    *(_DWORD *)(a2 + 4488) = v7;
  }
  v8 = v7 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4488) = v8;
  v9 = *(_DWORD *)(a3 + 40);
  if ( (v9 & 0x10) != 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a2 + 4488) = v8;
    v9 = *(_DWORD *)(a3 + 40);
  }
  if ( (v9 & 0x20) != 0 )
  {
    v8 |= 0x100u;
    *(_DWORD *)(a2 + 4488) = v8;
  }
  *(_DWORD *)(a2 + 4484) |= 0x1000u;
  DWORD1(v26) = v8;
  *((_QWORD *)&v13 + 1) = &v12;
  Src = &v26;
  NtOfsUpdateRecord((int)a1, v6, v11, (__int64)v31, (__int64)&v23);
  *(_DWORD *)(a2 + 4484) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  v10 = *(_DWORD *)(a2 + 4488);
  if ( (v10 & 0x40) != 0 && (v10 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
