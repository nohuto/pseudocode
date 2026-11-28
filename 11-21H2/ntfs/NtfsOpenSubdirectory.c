/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00D3994
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008FB0 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsNameIsStillPresent @ 0x1C015642C (NtfsNameIsStillPresent.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v9; // r15
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // r14
  char v13; // bl
  __int64 v14; // rcx
  char v15; // bl
  char v16; // bl
  __int64 v17; // rdx
  __int64 v19; // rbx
  unsigned int v20; // eax
  int v21[2]; // [rsp+78h] [rbp-D8h]
  unsigned int v22; // [rsp+88h] [rbp-C8h]
  char v23; // [rsp+B8h] [rbp-98h]
  char v24; // [rsp+BCh] [rbp-94h]
  __int64 Fcb; // [rsp+C0h] [rbp-90h]
  _DWORD v26[3]; // [rsp+CCh] [rbp-84h] BYREF
  __int64 Lcb; // [rsp+D8h] [rbp-78h]
  __int64 v28; // [rsp+E0h] [rbp-70h]
  __int128 v29; // [rsp+E8h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-58h]
  __int128 v31; // [rsp+108h] [rbp-48h]

  Lcb = 0LL;
  v26[0] = 0;
  v28 = *(_QWORD *)(a1 + 96);
  v9 = v28;
  Fcb = NtfsCreateFcb(a1, v28, 0, *a3, 34, (__int64)v26);
  if ( (v26[0] & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = Fcb;
    *a7 = 0LL;
    v24 = 5;
    v10 = 4;
  }
  else
  {
    v10 = 20;
    v24 = 21;
  }
  *(_QWORD *)&v26[1] = Fcb;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL) == 5
    || *(int *)(Fcb + 176) < 0
    && (v11 = *(_QWORD *)(Fcb + 312)) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4) == 2 )
  {
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    v12 = v9 + 656;
    ExAcquirePushLockSharedEx(v9 + 656, 0LL);
    v13 = v10 | 1;
    if ( *(int *)(Fcb + 176) < 0 )
    {
      v14 = *(_QWORD *)(Fcb + 312);
      if ( v14 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 132), 4, 4) == 2 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v19 = *(_QWORD *)(v9 + 248);
            v20 = *(unsigned __int16 *)(v19 + 6);
            if ( v20 > 0x40 || (v20 & 1) != 0 )
              v20 = 0;
            v26[1] = v20;
            *(_QWORD *)&v29 = (unsigned __int16)v20;
            *((_QWORD *)&v29 + 1) = v19 + 32;
            v31 = v29;
            CurrentThread = KeGetCurrentThread();
            v22 = (unsigned __int16)v20 >> 1;
            v21[0] = *(unsigned __int16 *)(v9 + 7936) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v22,
              &create_c12580,
              CurrentThread,
              v9,
              *(_QWORD *)v21,
              *(_QWORD *)(v9 + 7944),
              v22,
              v19 + 32,
              Fcb,
              *(_QWORD *)(Fcb + 8),
              *(_DWORD *)(*(_QWORD *)(Fcb + 312) + 132LL));
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA3131u);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667953LL);
        }
      }
    }
  }
  else
  {
    v12 = v9 + 656;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(v9 + 656, 0LL);
      v13 = v24;
    }
    else
    {
      if ( a2 )
      {
        ExAcquirePushLockSharedEx(v9 + 656, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
        ExReleasePushLockEx(v9 + 656, 0LL);
        v10 |= 0xAu;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
      }
      if ( *(_QWORD *)(Fcb + 112) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2);
        *(_DWORD *)(a6 + 156) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        ExAcquirePushLockSharedEx(v9 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
        v13 = v10 & 0xF6 | 1;
      }
      else
      {
        NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
        ExAcquirePushLockSharedEx(v9 + 656, 0LL);
        v13 = v10 | 1;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v12, 0LL);
  v15 = v13 & 0xFA;
  if ( (v15 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_28;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, Fcb, a5, 0LL) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 668029LL);
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, Fcb, a4, a5, 0LL);
LABEL_28:
  v16 = v15 & 0xEF;
  v23 = v16;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 96) = Fcb;
  if ( (*(_DWORD *)(*(_QWORD *)&v26[1] + 4LL) & 8) == 0 )
  {
    v17 = *(_DWORD *)(a6 + 156) >> 4;
    LOBYTE(v17) = (*(_DWORD *)(a6 + 156) & 0x10) != 0;
    NtfsUpdateFcbInfoFromDisk(a1, v17, 0LL, Fcb, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 96) + 4488LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, Fcb);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v16 & 4) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v23 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    v16 = v23;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v23 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
    v16 = v23;
  }
  if ( (v16 & 1) != 0 )
    ExReleasePushLockEx(v12, 0LL);
  if ( (v16 & 0x10) != 0 )
    NtfsTeardownStructures(a1, Fcb, 0LL);
  return Lcb;
}
