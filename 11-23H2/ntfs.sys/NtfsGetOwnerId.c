/*
 * XREFs of NtfsGetOwnerId
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsCreateNewFile
 *     NtfsFindFilesOwnedBySid
 *     NtfsFsQuotaSetInfo
 *     NtfsGetCallersUserId
 *     NtfsInitializeQuotaIndex
 *     NtfsMoveQuotaOwner
 *     NtfsQueryQuotaUserSidList
 *     NtfsRepairPerFileQuota
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

__int64 __fastcall NtfsGetOwnerId(_LIST_ENTRY *a1, PSID Sid, char a3, __int64 a4)
{
  char *v8; // rdi
  __int64 Flink; // rsi
  __int64 v10; // r14
  int Record; // r15d
  __int64 result; // rax
  __int64 v13; // r13
  __int64 v14; // r8
  char *PoolWithTag; // rax
  _OWORD *v16; // rax
  int v17; // esi
  __int64 v18; // r8
  __int64 v19; // r8
  int v20; // eax
  _DWORD *v21; // rcx
  __int64 v22; // r14
  unsigned int v23; // eax
  int v24; // [rsp+20h] [rbp-118h]
  unsigned int v25; // [rsp+40h] [rbp-F8h] BYREF
  char v26; // [rsp+44h] [rbp-F4h]
  size_t Size; // [rsp+48h] [rbp-F0h]
  int v28[2]; // [rsp+50h] [rbp-E8h]
  __int128 v29; // [rsp+58h] [rbp-E0h] BYREF
  size_t v30; // [rsp+68h] [rbp-D0h]
  void *v31; // [rsp+70h] [rbp-C8h]
  int v32; // [rsp+78h] [rbp-C0h] BYREF
  PVOID P; // [rsp+80h] [rbp-B8h]
  _LIST_ENTRY *v34; // [rsp+88h] [rbp-B0h]
  _DWORD v35[2]; // [rsp+90h] [rbp-A8h] BYREF
  int *v36; // [rsp+98h] [rbp-A0h]
  __int64 v37; // [rsp+A0h] [rbp-98h]
  int v38; // [rsp+A8h] [rbp-90h]
  __int64 v39[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v40; // [rsp+C0h] [rbp-78h]
  void *Src; // [rsp+D0h] [rbp-68h]
  __int64 v42; // [rsp+D8h] [rbp-60h]
  __int64 v43; // [rsp+E0h] [rbp-58h]
  __int64 v44[2]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-40h]

  Src = Sid;
  v34 = a1;
  v25 = 0;
  v32 = 0;
  v29 = 0LL;
  v30 = 0LL;
  LODWORD(v31) = 0;
  v35[1] = 0;
  v38 = 0;
  *(_OWORD *)v39 = 0LL;
  v40 = 0LL;
  v8 = 0LL;
  P = 0LL;
  Flink = (__int64)a1[6].Flink;
  v10 = *(_QWORD *)(Flink + 144);
  *(_QWORD *)v28 = v10;
  v43 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v35[0] = Size;
  v36 = (int *)Sid;
  v37 = 0LL;
  if ( !a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v10 + 176), v10, 0);
    Record = NtOfsFindRecord(a1, v10, (__int64)v35, (__int64)&v29, (__int64)v39, 0LL);
    if ( Record >= 0 )
    {
      v25 = *(_DWORD *)v31;
      if ( *((_QWORD *)&v40 + 1) )
      {
        CcUnpinData(*((PVOID *)&v40 + 1));
        *((_QWORD *)&v40 + 1) = 0LL;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 176), 0);
    result = 0LL;
    if ( Record >= 0 )
    {
      if ( (*(_DWORD *)(Flink + 4504) & 0x800) == 0 )
      {
        return v25;
      }
      v22 = *(_QWORD *)(Flink + 136);
      v42 = v22;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v22 + 176), v22, 0);
      v35[0] = 4;
      v36 = (int *)&v25;
      if ( (int)NtOfsFindRecord(a1, v22, (__int64)v35, (__int64)&v29, (__int64)v39, 0LL) >= 0 )
      {
        v23 = v25;
        if ( (*((_BYTE *)v31 + 4) & 4) != 0 )
        {
          v23 = 0;
        }
        v25 = v23;
        if ( *((_QWORD *)&v40 + 1) )
        {
          CcUnpinData(*((PVOID *)&v40 + 1));
          *((_QWORD *)&v40 + 1) = 0LL;
        }
      }
      else
      {
        NtfsMarkQuotaCorrupt((__int64)a1, Flink);
        v25 = 0;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v22 + 176), 0);
      if ( v25 || !a3 )
      {
        return v25;
      }
      v10 = *(_QWORD *)v28;
    }
    else if ( !a3 )
    {
      return result;
    }
  }
  v13 = *(_QWORD *)(Flink + 136);
  v42 = v13;
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  *((_QWORD *)&v40 + 1) = 0LL;
  v35[0] = Size;
  v36 = (int *)Src;
  if ( (int)NtOfsFindRecord(a1, v10, (__int64)v35, (__int64)&v29, (__int64)v39, 0LL) >= 0 )
  {
    v26 = 1;
    v25 = *(_DWORD *)v31;
    if ( !a4 && (*(_DWORD *)(Flink + 4504) & 0x800) == 0 )
    {
      goto LABEL_43;
    }
    if ( *((_QWORD *)&v40 + 1) )
    {
      CcUnpinData(*((PVOID *)&v40 + 1));
      *((_QWORD *)&v40 + 1) = 0LL;
    }
  }
  else
  {
    v26 = 0;
    if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A08A9u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2754729LL);
    }
    v25 = (*(_DWORD *)(Flink + 4508))++;
    LODWORD(v29) = Size;
    *((_QWORD *)&v29 + 1) = Src;
    v31 = &v25;
    LODWORD(v30) = 4;
    NtOfsAddRecords(a1, *(__int64 *)v28, v14, (__int64)&v29);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 48), 'QFtN');
  v8 = PoolWithTag;
  P = PoolWithTag;
  if ( !v26 )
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
      v32 = 1;
      v35[0] = 4;
      v36 = &v32;
      if ( (int)NtOfsFindRecord(a1, v13, (__int64)v35, (__int64)&v29, (__int64)v39, 0LL) < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A0931u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000266, 0LL, *(_QWORD *)(*(_QWORD *)(Flink + 136) + 176LL), 2754865LL);
      }
      v16 = v31;
      *(_OWORD *)v8 = *(_OWORD *)v31;
      *((_OWORD *)v8 + 1) = v16[1];
      *((_OWORD *)v8 + 2) = v16[2];
      *((_DWORD *)v8 + 1) &= 7u;
    }
    if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A094Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2754895LL);
    }
    v17 = Size;
    memmove(v8 + 48, Src, (unsigned int)Size);
    v8 = (char *)P;
    *((_QWORD *)P + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(v29) = 4;
    *((_QWORD *)&v29 + 1) = &v25;
    v31 = v8;
    LODWORD(v30) = v17 + 48;
    NtOfsAddRecords(a1, v13, v18, (__int64)&v29);
    goto LABEL_16;
  }
  v35[0] = 4;
  v36 = (int *)&v25;
  *(_OWORD *)v44 = 0LL;
  v45 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v13, (__int64)v35, (__int64)&v29, (__int64)v39, (__int64)v44) >= 0 )
  {
    memmove(v8, v31, (unsigned int)v30);
    v20 = *((_DWORD *)v8 + 1);
    if ( a4 )
    {
      v21 = v8 + 4;
      *((_DWORD *)v8 + 1) = v20 & 0xFFFFFFFE;
      *((_QWORD *)v8 + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 32);
      v8 = (char *)P;
      *((_QWORD *)P + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      if ( (v20 & 4) == 0 )
      {
        goto LABEL_16;
      }
      v21 = v8 + 4;
    }
    *v21 &= ~4u;
    if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0903u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2754819LL);
    }
    *((_QWORD *)&v29 + 1) = &v25;
    v31 = v8;
    LODWORD(v30) = 48;
    NtOfsUpdateRecord(a1, v13, v19, (__int64)&v29, v24, (__int64)v44, (__int64)v39);
    goto LABEL_16;
  }
  NtfsMarkQuotaCorrupt((__int64)a1, Flink);
  v25 = 0;
LABEL_16:
  v10 = *(_QWORD *)v28;
LABEL_43:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( *((_QWORD *)&v40 + 1) )
  {
    CcUnpinData(*((PVOID *)&v40 + 1));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 176), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 176), 0);
  return v25;
}
