/*
 * XREFs of NtfsOpenSubdirectory
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsFixupQuota
 *     NtfsNameIsStillPresent
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseScbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 */

_QWORD *__fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        const void **a4,
        unsigned __int8 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned __int64 *v12; // r14
  char v13; // bl
  __int64 v14; // rcx
  char v15; // bl
  char v16; // bl
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  __int64 v21; // [rsp+78h] [rbp-D8h]
  unsigned int v22; // [rsp+A8h] [rbp-A8h]
  char v23; // [rsp+B8h] [rbp-98h]
  char v24; // [rsp+B8h] [rbp-98h]
  int v25; // [rsp+CCh] [rbp-84h] BYREF
  int *v26; // [rsp+D0h] [rbp-80h]
  _QWORD *Lcb; // [rsp+D8h] [rbp-78h]
  __int64 v28; // [rsp+E0h] [rbp-70h]
  struct _KTHREAD *CurrentThread; // [rsp+E8h] [rbp-68h]
  __int128 v30; // [rsp+F8h] [rbp-58h]
  __int128 v31; // [rsp+108h] [rbp-48h]

  Lcb = 0LL;
  v25 = 0;
  v28 = *(_QWORD *)(a1 + 96);
  v9 = v28;
  v23 = 4;
  v10 = NtfsCreateFcb((_LIST_ENTRY *)a1, v28, 0LL, *a3, 34, &v25);
  if ( (v25 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = v10;
    *a7 = 0LL;
  }
  else
  {
    v23 = 20;
  }
  CurrentThread = (struct _KTHREAD *)v10;
  if ( (*(_DWORD *)(v10 + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL) == 5 )
  {
    v26 = (int *)(v10 + 176);
    goto LABEL_11;
  }
  v26 = (int *)(v10 + 176);
  if ( *(int *)(v10 + 176) < 0 )
  {
    v11 = *(_QWORD *)(v10 + 320);
    if ( v11 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4) == 2 )
      {
LABEL_11:
        NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
        v12 = (unsigned __int64 *)(v9 + 656);
        ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
        v13 = v23 | 1;
        if ( *v26 < 0 )
        {
          v14 = *(_QWORD *)(v10 + 320);
          if ( v14 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 132), 4, 4) == 2 )
            {
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
              {
                v18 = *(_QWORD *)(v9 + 248);
                v19 = *(unsigned __int16 *)(v18 + 6);
                if ( v19 > 0x40 || (v19 & 1) != 0 )
                {
                  v20 = 0;
                  LODWORD(v26) = 0;
                }
                else
                {
                  v20 = *(_WORD *)(v18 + 6);
                  LODWORD(v26) = v20;
                }
                *(_QWORD *)&v30 = v20;
                *((_QWORD *)&v30 + 1) = v18 + 32;
                v31 = v30;
                CurrentThread = KeGetCurrentThread();
                v22 = *(_DWORD *)(*(_QWORD *)(v10 + 320) + 132LL);
                LODWORD(v21) = *(unsigned __int16 *)(v9 + 7952) >> 1;
                McTemplateU0ppwwpid_EtwWriteTransfer(
                  v22,
                  &create_c12422,
                  CurrentThread,
                  v9,
                  v21,
                  *(_QWORD *)(v9 + 7960),
                  (unsigned __int16)v26 >> 1,
                  v18 + 32,
                  v10,
                  *(_QWORD *)(v10 + 8),
                  v22);
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0xA3093u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000022, 0LL, 0LL, 667795LL);
            }
          }
        }
        goto LABEL_24;
      }
    }
  }
  v12 = (unsigned __int64 *)(v9 + 656);
  if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v10, 0LL, 2) )
  {
    if ( a2 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
      ExReleasePushLockEx(v9 + 656, 0LL);
      v23 |= 0xAu;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
    }
    if ( *(_QWORD *)(v10 + 112) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    }
    if ( a2 )
    {
      NtfsReleaseScbWithPaging(a1, a2);
      *(_DWORD *)(a6 + 156) &= ~0x400u;
      NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
      v13 = v23 & 0xF6 | 1;
      goto LABEL_24;
    }
    NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
  v13 = v23 | 1;
LABEL_24:
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
  ExReleasePushLockEx((__int64)v12, 0LL);
  v15 = v13 & 0xFA;
  if ( (v15 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
    {
      goto LABEL_29;
    }
    if ( !NtfsNameIsStillPresent((_LIST_ENTRY *)a1, v10, a4, (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL), a5, 0LL) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 667871LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
  {
    Lcb = NtfsCreateLcb((_LIST_ENTRY *)a1, a2, v10, a4, a5, 0LL);
  }
LABEL_29:
  v16 = v15 & 0xEF;
  v24 = v16;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 96) = v10;
  if ( (*((_DWORD *)CurrentThread + 1) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, (*(_DWORD *)(a6 + 156) & 0x10) != 0, 0, v10, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4504LL) & 0x10) != 0 )
    {
      NtfsFixupQuota((_LIST_ENTRY *)a1, v10);
    }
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
      ExAcquirePushLockSharedEx(v12, 0);
      v24 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    v16 = v24;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0);
      v24 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
    v16 = v24;
  }
  if ( (v16 & 1) != 0 )
  {
    ExReleasePushLockEx((__int64)v12, 0LL);
  }
  if ( (v16 & 0x10) != 0 )
  {
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
  }
  return Lcb;
}
