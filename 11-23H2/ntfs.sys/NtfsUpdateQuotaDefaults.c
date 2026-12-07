/*
 * XREFs of NtfsUpdateQuotaDefaults
 * Callers:
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCommonSetVolumeInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsPostRepairQuotaIndex
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsUpdateQuotaDefaults(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-138h]
  int v14; // [rsp+40h] [rbp-118h] BYREF
  __int128 v15; // [rsp+48h] [rbp-110h] BYREF
  size_t Size; // [rsp+58h] [rbp-100h]
  void *Src; // [rsp+60h] [rbp-F8h]
  int Record; // [rsp+68h] [rbp-F0h]
  __int64 v19; // [rsp+70h] [rbp-E8h]
  __int64 v20; // [rsp+78h] [rbp-E0h]
  _LIST_ENTRY *v21; // [rsp+80h] [rbp-D8h]
  __int128 v22; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+98h] [rbp-C0h]
  int v24; // [rsp+A0h] [rbp-B8h]
  __int64 v25; // [rsp+A8h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-A8h]
  PVOID Bcb; // [rsp+C0h] [rbp-98h]
  __int128 v28; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-80h]
  __int128 v30; // [rsp+E8h] [rbp-70h]
  __int64 v31; // [rsp+F8h] [rbp-60h]
  int v32; // [rsp+100h] [rbp-58h]
  __int64 v33[2]; // [rsp+108h] [rbp-50h] BYREF
  __int64 v34; // [rsp+118h] [rbp-40h]

  v21 = a1;
  v19 = a2;
  v14 = 0;
  v15 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v20 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v14 = 1;
  LODWORD(v22) = 4;
  *((_QWORD *)&v22 + 1) = &v14;
  v23 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v34 = 0LL;
  Record = NtOfsFindRecord(a1, v6, (__int64)&v22, (__int64)&v15, (__int64)&v25, (__int64)v33);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A14E9u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000266, 0LL, *(_QWORD *)(v6 + 176), 2757865LL);
  }
  memmove(&v28, Src, (unsigned int)Size);
  *((_QWORD *)&v29 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v30 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v29 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      v9 = *(_DWORD *)(a2 + 4504) & 0xFFFFFFDF;
      *(_DWORD *)(a2 + 4504) = v9;
      v8 = v9 | 0x40;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
      {
        goto LABEL_12;
      }
      v8 = *(_DWORD *)(a2 + 4504) | 0x60;
    }
    *(_DWORD *)(a2 + 4504) = v8;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8644));
  }
  else
  {
    *(_DWORD *)(a2 + 4504) &= 0xFFFFFF8F;
  }
LABEL_12:
  v10 = *(_DWORD *)(a2 + 4504);
  if ( (v10 & 0x10) == 0 )
  {
    v10 |= 0x200u;
    *(_DWORD *)(a2 + 4504) = v10;
  }
  v11 = v10 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4504) = v11;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
  {
    v11 |= 0x80u;
    *(_DWORD *)(a2 + 4504) = v11;
  }
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
  {
    v11 |= 0x100u;
    *(_DWORD *)(a2 + 4504) = v11;
  }
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  DWORD1(v28) = v11;
  *((_QWORD *)&v15 + 1) = &v14;
  Src = &v28;
  NtOfsUpdateRecord(a1, v6, v7, (__int64)&v15, v13, (__int64)v33, (__int64)&v25);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  v12 = *(_DWORD *)(a2 + 4504);
  if ( (v12 & 0x40) != 0 && (v12 & 0xE00) != 0 )
  {
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
  }
}
