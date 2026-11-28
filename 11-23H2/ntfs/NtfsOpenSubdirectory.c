/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00EF484
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000DCA8 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C59C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsNameIsStillPresent @ 0x1C00EF254 (NtfsNameIsStillPresent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsFixupQuota @ 0x1C01DF416 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const void **a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v9; // r13
  __int64 Fcb; // r15
  __int64 v11; // rcx
  __int64 v12; // r14
  char v13; // bl
  __int64 v14; // rcx
  char v15; // bl
  char v16; // bl
  __int64 v17; // rdx
  __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned __int16 v21; // cx
  __int64 v22; // [rsp+78h] [rbp-D8h]
  unsigned int v23; // [rsp+A8h] [rbp-A8h]
  char v24; // [rsp+B8h] [rbp-98h]
  char v25; // [rsp+B8h] [rbp-98h]
  int v26; // [rsp+CCh] [rbp-84h] BYREF
  int *v27; // [rsp+D0h] [rbp-80h]
  __int64 Lcb; // [rsp+D8h] [rbp-78h]
  __int64 v29; // [rsp+E0h] [rbp-70h]
  struct _KTHREAD *CurrentThread; // [rsp+E8h] [rbp-68h]
  __int128 v31; // [rsp+F8h] [rbp-58h]
  __int128 v32; // [rsp+108h] [rbp-48h]

  Lcb = 0LL;
  v26 = 0;
  v29 = *(_QWORD *)(a1 + 96);
  v9 = v29;
  v24 = 4;
  Fcb = NtfsCreateFcb(a1, v29, 0, *a3, 34, (__int64)&v26);
  if ( (v26 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = Fcb;
    *a7 = 0LL;
  }
  else
  {
    v24 = 20;
  }
  CurrentThread = (struct _KTHREAD *)Fcb;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL) == 5 )
  {
    v27 = (int *)(Fcb + 176);
    goto LABEL_11;
  }
  v27 = (int *)(Fcb + 176);
  if ( *(int *)(Fcb + 176) < 0 )
  {
    v11 = *(_QWORD *)(Fcb + 312);
    if ( v11 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4) == 2 )
      {
LABEL_11:
        NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
        v12 = v9 + 656;
        ExAcquirePushLockSharedEx(v9 + 656, 0LL);
        v13 = v24 | 1;
        if ( *v27 < 0 )
        {
          v14 = *(_QWORD *)(Fcb + 312);
          if ( v14 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 132), 4, 4) == 2 )
            {
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
              {
                v19 = *(_QWORD *)(v9 + 248);
                v20 = *(unsigned __int16 *)(v19 + 6);
                if ( v20 > 0x40 || (v20 & 1) != 0 )
                {
                  v21 = 0;
                  LODWORD(v27) = 0;
                }
                else
                {
                  v21 = *(_WORD *)(v19 + 6);
                  LODWORD(v27) = v21;
                }
                *(_QWORD *)&v31 = v21;
                *((_QWORD *)&v31 + 1) = v19 + 32;
                v32 = v31;
                CurrentThread = KeGetCurrentThread();
                v23 = *(_DWORD *)(*(_QWORD *)(Fcb + 312) + 132LL);
                LODWORD(v22) = *(unsigned __int16 *)(v9 + 7952) >> 1;
                McTemplateU0ppwwpid_EtwWriteTransfer(
                  v23,
                  &create_c12422,
                  CurrentThread,
                  v9,
                  v22,
                  *(_QWORD *)(v9 + 7960),
                  (unsigned __int16)v27 >> 1,
                  v19 + 32,
                  Fcb,
                  *(_QWORD *)(Fcb + 8),
                  v23);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA3093u);
              NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667795LL);
            }
          }
        }
        goto LABEL_24;
      }
    }
  }
  v12 = v9 + 656;
  if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
  {
    if ( a2 )
    {
      ExAcquirePushLockSharedEx(v9 + 656, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
      ExReleasePushLockEx(v9 + 656, 0LL);
      v24 |= 0xAu;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
    }
    if ( *(_QWORD *)(Fcb + 112) )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( a2 )
    {
      NtfsReleaseScbWithPaging(a1, a2);
      *(_DWORD *)(a6 + 156) &= ~0x400u;
      NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      ExAcquirePushLockSharedEx(v9 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
      v13 = v24 & 0xF6 | 1;
      goto LABEL_24;
    }
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  }
  ExAcquirePushLockSharedEx(v9 + 656, 0LL);
  v13 = v24 | 1;
LABEL_24:
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v12, 0LL);
  v15 = v13 & 0xFA;
  if ( (v15 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_29;
    if ( !NtfsNameIsStillPresent(a1, Fcb, a4, (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL), a5, 0LL) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 667871LL);
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, Fcb, (_DWORD)a4, a5, 0LL);
LABEL_29:
  v16 = v15 & 0xEF;
  v25 = v16;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 96) = Fcb;
  if ( (*((_DWORD *)CurrentThread + 1) & 8) == 0 )
  {
    v17 = *(_DWORD *)(a6 + 156) >> 4;
    LOBYTE(v17) = (*(_DWORD *)(a6 + 156) & 0x10) != 0;
    NtfsUpdateFcbInfoFromDisk(a1, v17, 0LL, Fcb, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 96) + 4504LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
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
      v25 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    v16 = v25;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v25 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 28LL));
    v16 = v25;
  }
  if ( (v16 & 1) != 0 )
    ExReleasePushLockEx(v12, 0LL);
  if ( (v16 & 0x10) != 0 )
    NtfsTeardownStructures(a1, Fcb, 0LL);
  return Lcb;
}
