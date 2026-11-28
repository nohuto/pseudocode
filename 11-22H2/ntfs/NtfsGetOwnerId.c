/*
 * XREFs of NtfsGetOwnerId @ 0x1C01A5164
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C0147884 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0230160 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C0250F80 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0253374 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C025358C (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C0254438 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254600 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtOfsAddRecords @ 0x1C0144C80 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253824 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  char *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r14
  int Record; // r15d
  __int64 result; // rax
  __int64 v13; // r13
  __int64 v14; // r8
  char *PoolWithTag; // rax
  _OWORD *v16; // rax
  int v17; // esi
  __int64 v18; // r8
  int v19; // eax
  _DWORD *v20; // rcx
  __int64 v21; // r14
  unsigned int v22; // eax
  int v23; // [rsp+20h] [rbp-118h]
  unsigned int v24; // [rsp+40h] [rbp-F8h] BYREF
  char v25; // [rsp+44h] [rbp-F4h]
  size_t Size; // [rsp+48h] [rbp-F0h]
  __int64 v27; // [rsp+50h] [rbp-E8h]
  __int128 v28; // [rsp+58h] [rbp-E0h] BYREF
  size_t v29; // [rsp+68h] [rbp-D0h]
  void *v30; // [rsp+70h] [rbp-C8h]
  int v31; // [rsp+78h] [rbp-C0h] BYREF
  PVOID P; // [rsp+80h] [rbp-B8h]
  __int64 v33; // [rsp+88h] [rbp-B0h]
  _DWORD v34[2]; // [rsp+90h] [rbp-A8h] BYREF
  int *v35; // [rsp+98h] [rbp-A0h]
  __int64 v36; // [rsp+A0h] [rbp-98h]
  int v37; // [rsp+A8h] [rbp-90h]
  __int64 v38[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v39; // [rsp+C0h] [rbp-78h]
  void *Src; // [rsp+D0h] [rbp-68h]
  __int64 v41; // [rsp+D8h] [rbp-60h]
  __int64 v42; // [rsp+E0h] [rbp-58h]
  __int64 v43[2]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-40h]

  Src = Sid;
  v33 = a1;
  v24 = 0;
  v31 = 0;
  v28 = 0LL;
  v29 = 0LL;
  LODWORD(v30) = 0;
  v34[1] = 0;
  v37 = 0;
  *(_OWORD *)v38 = 0LL;
  v39 = 0LL;
  v8 = 0LL;
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = *(_QWORD *)(v9 + 144);
  v27 = v10;
  v42 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v34[0] = Size;
  v35 = (int *)Sid;
  v36 = 0LL;
  if ( !a4 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 176), v10, 0);
    Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)v34, (__int64)&v28, (__int64)v38, 0LL);
    if ( Record >= 0 )
    {
      v24 = *(_DWORD *)v30;
      if ( *((_QWORD *)&v39 + 1) )
      {
        CcUnpinData(*((PVOID *)&v39 + 1));
        *((_QWORD *)&v39 + 1) = 0LL;
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
    result = 0LL;
    if ( Record >= 0 )
    {
      if ( (*(_DWORD *)(v9 + 4504) & 0x800) == 0 )
        return v24;
      v21 = *(_QWORD *)(v9 + 136);
      v41 = v21;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v21 + 176), v21, 0);
      v34[0] = 4;
      v35 = (int *)&v24;
      if ( (int)NtOfsFindRecord((_DWORD *)a1, v21, (__int64)v34, (__int64)&v28, (__int64)v38, 0LL) >= 0 )
      {
        v22 = v24;
        if ( (*((_BYTE *)v30 + 4) & 4) != 0 )
          v22 = 0;
        v24 = v22;
        if ( *((_QWORD *)&v39 + 1) )
        {
          CcUnpinData(*((PVOID *)&v39 + 1));
          *((_QWORD *)&v39 + 1) = 0LL;
        }
      }
      else
      {
        NtfsMarkQuotaCorrupt(a1, v9);
        v24 = 0;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 176), 0);
      if ( v24 || !a3 )
        return v24;
      v10 = v27;
    }
    else if ( !a3 )
    {
      return result;
    }
  }
  v13 = *(_QWORD *)(v9 + 136);
  v41 = v13;
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  *((_QWORD *)&v39 + 1) = 0LL;
  v34[0] = Size;
  v35 = (int *)Src;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)v34, (__int64)&v28, (__int64)v38, 0LL) >= 0 )
  {
    v25 = 1;
    v24 = *(_DWORD *)v30;
    if ( !a4 && (*(_DWORD *)(v9 + 4504) & 0x800) == 0 )
      goto LABEL_43;
    if ( *((_QWORD *)&v39 + 1) )
    {
      CcUnpinData(*((PVOID *)&v39 + 1));
      *((_QWORD *)&v39 + 1) = 0LL;
    }
  }
  else
  {
    v25 = 0;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A08A9u);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754729LL);
    }
    v24 = (*(_DWORD *)(v9 + 4508))++;
    LODWORD(v28) = Size;
    *((_QWORD *)&v28 + 1) = Src;
    v30 = &v24;
    LODWORD(v29) = 4;
    NtOfsAddRecords((_DWORD *)a1, v27, v14, (__int64)&v28);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 48), 0x5146744Eu);
  v8 = PoolWithTag;
  P = PoolWithTag;
  if ( !v25 )
  {
    if ( a4 )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_OWORD *)PoolWithTag + 2) = 0LL;
      *(_DWORD *)PoolWithTag = 2;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
    }
    else
    {
      v31 = 1;
      v34[0] = 4;
      v35 = &v31;
      if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)v34, (__int64)&v28, (__int64)v38, 0LL) < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A0931u);
        NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 176LL), 2754865LL);
      }
      v16 = v30;
      *(_OWORD *)v8 = *(_OWORD *)v30;
      *((_OWORD *)v8 + 1) = v16[1];
      *((_OWORD *)v8 + 2) = v16[2];
      *((_DWORD *)v8 + 1) &= 7u;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A094Fu);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754895LL);
    }
    v17 = Size;
    memmove(v8 + 48, Src, (unsigned int)Size);
    v8 = (char *)P;
    *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    LODWORD(v28) = 4;
    *((_QWORD *)&v28 + 1) = &v24;
    v30 = v8;
    LODWORD(v29) = v17 + 48;
    NtOfsAddRecords((_DWORD *)a1, v13, v18, (__int64)&v28);
    goto LABEL_16;
  }
  v34[0] = 4;
  v35 = (int *)&v24;
  *(_OWORD *)v43 = 0LL;
  v44 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)v34, (__int64)&v28, (__int64)v38, (__int64)v43) >= 0 )
  {
    memmove(v8, v30, (unsigned int)v29);
    v19 = *((_DWORD *)v8 + 1);
    if ( a4 )
    {
      v20 = v8 + 4;
      *((_DWORD *)v8 + 1) = v19 & 0xFFFFFFFE;
      *((_QWORD *)v8 + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 32);
      v8 = (char *)P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      if ( (v19 & 4) == 0 )
        goto LABEL_16;
      v20 = v8 + 4;
    }
    *v20 &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0903u);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754819LL);
    }
    *((_QWORD *)&v28 + 1) = &v24;
    v30 = v8;
    LODWORD(v29) = 48;
    NtOfsUpdateRecord(a1, v13, v23, (__int64)v43, (__int64)v38);
    goto LABEL_16;
  }
  NtfsMarkQuotaCorrupt(a1, v9);
  v24 = 0;
LABEL_16:
  v10 = v27;
LABEL_43:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( *((_QWORD *)&v39 + 1) )
    CcUnpinData(*((PVOID *)&v39 + 1));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
  return v24;
}
