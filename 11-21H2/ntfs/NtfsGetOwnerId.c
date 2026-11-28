/*
 * XREFs of NtfsGetOwnerId @ 0x1C01A31BC
 * Callers:
 *     NtfsMoveQuotaOwner @ 0x1C00CDE80 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0226CCC (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C024A0E0 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C024A2F8 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C024B3C8 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(_QWORD *a1, PSID Sid, char a3, __int64 a4)
{
  _OWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  _OWORD *PoolWithTag; // rax
  _OWORD *v16; // rax
  int v17; // esi
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-108h]
  char v24; // [rsp+40h] [rbp-E8h]
  unsigned int v25; // [rsp+44h] [rbp-E4h] BYREF
  size_t Size; // [rsp+48h] [rbp-E0h]
  __int128 v27; // [rsp+50h] [rbp-D8h] BYREF
  size_t v28; // [rsp+60h] [rbp-C8h]
  void *v29; // [rsp+68h] [rbp-C0h]
  int v30; // [rsp+70h] [rbp-B8h] BYREF
  PVOID P; // [rsp+78h] [rbp-B0h]
  _QWORD *v32; // [rsp+80h] [rbp-A8h]
  _DWORD v33[2]; // [rsp+88h] [rbp-A0h] BYREF
  int *v34; // [rsp+90h] [rbp-98h]
  __int64 v35; // [rsp+98h] [rbp-90h]
  int v36; // [rsp+A0h] [rbp-88h]
  __int128 v37; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-70h]
  void *Src; // [rsp+C8h] [rbp-60h]
  __int64 v40; // [rsp+D0h] [rbp-58h]
  __int64 v41; // [rsp+D8h] [rbp-50h]
  __int64 v42[2]; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-38h]

  Src = Sid;
  v32 = a1;
  v25 = 0;
  v30 = 0;
  v27 = 0LL;
  v28 = 0LL;
  LODWORD(v29) = 0;
  v33[1] = 0;
  v36 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v8 = 0LL;
  P = 0LL;
  v9 = a1[12];
  v10 = *(_QWORD *)(v9 + 144);
  v41 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v33[0] = Size;
  v34 = (int *)Sid;
  v35 = 0LL;
  if ( !a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v10 + 176), v10, 0);
    Record = NtOfsFindRecord((__int64)a1, v10, (__int64)v33, (__int64)&v27, (__int64)&v37, 0LL);
    if ( Record >= 0 )
    {
      v25 = *(_DWORD *)v29;
      if ( *((_QWORD *)&v38 + 1) )
      {
        CcUnpinData(*((PVOID *)&v38 + 1));
        *((_QWORD *)&v38 + 1) = 0LL;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 176), 0);
    result = 0LL;
    if ( Record >= 0 )
    {
      if ( (*(_DWORD *)(v9 + 4488) & 0x800) == 0 )
        return v25;
      v20 = *(_QWORD *)(v9 + 136);
      v40 = v20;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v20 + 176), v20, 0);
      v33[0] = 4;
      v34 = (int *)&v25;
      if ( (int)NtOfsFindRecord((__int64)a1, v20, (__int64)v33, (__int64)&v27, (__int64)&v37, 0LL) >= 0 )
      {
        v21 = v25;
        if ( (*((_BYTE *)v29 + 4) & 4) != 0 )
          v21 = 0;
        v25 = v21;
        if ( *((_QWORD *)&v38 + 1) )
        {
          CcUnpinData(*((PVOID *)&v38 + 1));
          *((_QWORD *)&v38 + 1) = 0LL;
        }
      }
      else
      {
        NtfsMarkQuotaCorrupt(a1, v9);
        v25 = 0;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v20 + 176), 0);
      if ( v25 || !a3 )
        return v25;
    }
    else if ( !a3 )
    {
      return result;
    }
  }
  v13 = *(_QWORD *)(v9 + 136);
  v40 = v13;
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  *((_QWORD *)&v38 + 1) = 0LL;
  v33[0] = Size;
  v34 = (int *)Src;
  if ( (int)NtOfsFindRecord((__int64)a1, v10, (__int64)v33, (__int64)&v27, (__int64)&v37, 0LL) >= 0 )
  {
    v24 = 1;
    v25 = *(_DWORD *)v29;
    if ( !a4 && (*(_DWORD *)(v9 + 4488) & 0x800) == 0 )
      goto LABEL_40;
    if ( *((_QWORD *)&v38 + 1) )
    {
      CcUnpinData(*((PVOID *)&v38 + 1));
      *((_QWORD *)&v38 + 1) = 0LL;
    }
  }
  else
  {
    v24 = 0;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A08A9u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754729LL);
    }
    v25 = (*(_DWORD *)(v9 + 4492))++;
    LODWORD(v27) = Size;
    *((_QWORD *)&v27 + 1) = Src;
    v29 = &v25;
    LODWORD(v28) = 4;
    NtOfsAddRecords(a1, v10, v14, (__int64)&v27);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 48), 0x5146744Eu);
  v8 = PoolWithTag;
  P = PoolWithTag;
  if ( !v24 )
  {
    if ( a4 )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *(_DWORD *)PoolWithTag = 2;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
    }
    else
    {
      v30 = 1;
      v33[0] = 4;
      v34 = &v30;
      if ( (int)NtOfsFindRecord((__int64)a1, v13, (__int64)v33, (__int64)&v27, (__int64)&v37, 0LL) < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A0931u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 176LL), 2754865LL);
      }
      v16 = v29;
      *v8 = *(_OWORD *)v29;
      v8[1] = v16[1];
      v8[2] = v16[2];
      *((_DWORD *)v8 + 1) &= 7u;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A094Fu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754895LL);
    }
    v17 = Size;
    memmove(v8 + 3, Src, (unsigned int)Size);
    v8 = P;
    *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    LODWORD(v27) = 4;
    *((_QWORD *)&v27 + 1) = &v25;
    v29 = v8;
    LODWORD(v28) = v17 + 48;
    NtOfsAddRecords(a1, v13, v18, (__int64)&v27);
    goto LABEL_40;
  }
  v33[0] = 4;
  v34 = (int *)&v25;
  *(_OWORD *)v42 = 0LL;
  v43 = 0LL;
  if ( (int)NtOfsFindRecord((__int64)a1, v13, (__int64)v33, (__int64)&v27, (__int64)&v37, (__int64)v42) >= 0 )
  {
    memmove(v8, v29, (unsigned int)v28);
    v19 = *((_DWORD *)v8 + 1);
    if ( a4 )
    {
      *((_DWORD *)v8 + 1) = v19 & 0xFFFFFFFE;
      *((_QWORD *)v8 + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 32);
      v8 = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    }
    else if ( (v19 & 4) == 0 )
    {
      goto LABEL_40;
    }
    *((_DWORD *)v8 + 1) &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A0903u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754819LL);
    }
    *((_QWORD *)&v27 + 1) = &v25;
    v29 = v8;
    LODWORD(v28) = 48;
    NtOfsUpdateRecord((int)a1, v13, v22, (__int64)v42, (__int64)&v37);
    goto LABEL_40;
  }
  NtfsMarkQuotaCorrupt(a1, v9);
  v25 = 0;
LABEL_40:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( *((_QWORD *)&v38 + 1) )
    CcUnpinData(*((PVOID *)&v38 + 1));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 176), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 176), 0);
  return v25;
}
