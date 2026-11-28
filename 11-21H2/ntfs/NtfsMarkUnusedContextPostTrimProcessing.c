/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00297E8 (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029848 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C002989C (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppiddid_EtwWriteTransfer @ 0x1C004B48C (McTemplateU0ppiddid_EtwWriteTransfer.c)
 *     McTemplateU0ppiiiiii_EtwWriteTransfer @ 0x1C004B604 (McTemplateU0ppiiiiii_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0056F94 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C01405F0 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01FD5E0 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(_QWORD **a1, BOOLEAN a2)
{
  char v3; // r13
  char v4; // si
  __int64 v5; // r15
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rsi
  _OWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // r14
  __int64 *v19; // rcx
  __int64 **v20; // rax
  ULONG v21; // r9d
  ULONG v22; // r8d
  unsigned int v23; // eax
  ULONG i; // r15d
  int v25; // r14d
  int v27; // edx
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  ULONG_PTR v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rbx
  char v34; // [rsp+51h] [rbp-327h]
  int v36; // [rsp+60h] [rbp-318h]
  ULONG Index[3]; // [rsp+64h] [rbp-314h] BYREF
  _BYTE *v38; // [rsp+70h] [rbp-308h] BYREF
  LONGLONG SectorCount; // [rsp+78h] [rbp-300h] BYREF
  LONGLONG v40; // [rsp+80h] [rbp-2F8h] BYREF
  int v41; // [rsp+88h] [rbp-2F0h]
  LONGLONG Lbn; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-2E0h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-2D8h] BYREF
  LONGLONG LargeVbn; // [rsp+A8h] [rbp-2D0h] BYREF
  LONGLONG Vbn; // [rsp+B0h] [rbp-2C8h] BYREF
  PBASE_MCB Mcb; // [rsp+B8h] [rbp-2C0h]
  __int64 v48; // [rsp+C0h] [rbp-2B8h]
  _QWORD *v49; // [rsp+C8h] [rbp-2B0h]
  _QWORD **v50; // [rsp+D0h] [rbp-2A8h]
  __int64 v51; // [rsp+D8h] [rbp-2A0h]
  _OWORD v52[2]; // [rsp+E0h] [rbp-298h] BYREF
  __int64 v53; // [rsp+100h] [rbp-278h]
  _QWORD v54[3]; // [rsp+108h] [rbp-270h] BYREF
  _BYTE v55[544]; // [rsp+120h] [rbp-258h] BYREF

  v50 = a1;
  v34 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v3 = 0;
  v36 = 0;
  memset(v54, 0, sizeof(v54));
  LargeVbn = 0LL;
  Index[0] = 0;
  v4 = 1;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &delnotify_c1039);
  while ( 1 )
  {
    v13 = *a1;
    if ( *a1 == a1 )
      break;
    v49 = *a1;
    v14 = v13[2];
    v48 = v14;
    v15 = (_OWORD *)v13[6];
    if ( v15 )
    {
      *(_OWORD *)&v54[1] = *v15;
      v16 = &v54[1];
    }
    else
    {
      v16 = 0LL;
    }
    v54[0] = v16;
    v5 = IoSetActivityIdThread();
    v51 = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_START, v54[0], v13, 3);
    v18 = (__int64 *)v13[3];
    if ( !v3 )
    {
      v36 = 512;
      if ( !NtfsAcquireResourceExclusive(v17, *(_QWORD *)(v14 + 1576), a2) )
      {
        v4 = 0;
        IoClearActivityIdThread(v5);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v14 + 1545) = 0;
    }
    v19 = (__int64 *)*v18;
    v20 = (__int64 **)v18[1];
    if ( *(__int64 **)(*v18 + 8) != v18 || *v20 != v18 )
      goto LABEL_76;
    *v20 = v19;
    v19[1] = (__int64)v20;
    *(_QWORD *)(v14 + 312) -= v18[6];
    Mcb = (PBASE_MCB)(v18 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v18 + 2), &LargeVbn, &LargeVbn, Index);
    v21 = *(_DWORD *)(v14 + 1512) - Index[0];
    *(_DWORD *)(v14 + 1512) = v21;
    v22 = Index[0];
    v36 -= Index[0];
    v41 = v36;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      McTemplateU0ppiddid_EtwWriteTransfer(
        *(_DWORD *)(v14 + 1516),
        *(_QWORD *)(v14 + 312),
        v14,
        (_DWORD)v13,
        *(_QWORD *)(v14 + 312),
        v21,
        *(_DWORD *)(v14 + 1516),
        v18[6],
        Index[0]);
      v22 = Index[0];
    }
    v23 = *(_DWORD *)(v14 + 1516);
    if ( v23 )
    {
      if ( v23 <= v22 )
      {
        *(_DWORD *)(v14 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v14 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v14 + 1516) = v23 - v22;
      }
    }
    if ( !*(_BYTE *)(v14 + 5585) && (*(_DWORD *)(v14 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        Index[1] = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, &Vbn, &Lbn, &SectorCount) )
          break;
        v25 = Lbn;
        if ( Vbn == Lbn )
        {
          v38 = (_BYTE *)Lbn;
          v40 = SectorCount;
          v44 = 0LL;
          v43 = 0LL;
          if ( *(_QWORD *)(v14 + 8208) )
          {
            if ( SectorCount >= (unsigned __int64)*(unsigned int *)(v14 + 8224) )
            {
              NtfsRemoveClustersFromTPMap(
                v14,
                Lbn,
                SectorCount,
                (unsigned int)&v38,
                (__int64)&v40,
                (__int64)&v44,
                (__int64)&v43);
              v25 = (int)v38;
              if ( (v38 != (_BYTE *)Lbn || v40 != SectorCount)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              {
                McTemplateU0ppiiiiii_EtwWriteTransfer(
                  Lbn,
                  v27,
                  v14,
                  (_DWORD)v13,
                  Lbn,
                  SectorCount,
                  (char)v38,
                  v40,
                  v44,
                  v43);
              }
            }
          }
          if ( !v34
            && (v40 && !(unsigned __int8)NtfsAddCachedRun(0, v14, v25, v40, 2)
             || v43 && !(unsigned __int8)NtfsAddCachedRun(0, v14, v44, v43, 2)) )
          {
            v34 = 1;
          }
        }
      }
      v5 = v51;
    }
    NtfsWakeupDeallocatedClustersWaiters(v14, v13[3]);
    v6 = *v13;
    v7 = (_QWORD *)v13[1];
    if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v7 != v13 )
LABEL_76:
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    NtfsFreeMarkUnusedContext(v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v54[0], v13, 3);
    IoClearActivityIdThread(v5);
    if ( v36 <= 0 || *a1 == a1 || *(_BYTE *)(v14 + 1544) )
    {
      v9 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v14) )
      {
        KeSetEvent((PRKEVENT)(v14 + 1816), 0, 0);
        v10 = *(_QWORD *)(v14 + 1576);
        if ( (*(_DWORD *)(v10 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v10 == 1794 )
            v28 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
          else
            v28 = *(struct _ERESOURCE **)(v10 + 8);
          ExReleaseResourceLite(v28);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 2160), 1u);
          NtfsAcquireResourceExclusive(v29, *(_QWORD *)(v14 + 1576), 1u);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v14 + 1576), 0LL, 1, 1, 1, 0LL);
          v9 = 1;
        }
      }
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        McTemplateU0p_EtwWriteTransfer(v10, &delnotify_c1323, v14);
      if ( *a1 == a1 )
        *(_BYTE *)(v14 + 1545) = 0;
      v11 = *(_QWORD *)(v14 + 1576);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      v3 = 0;
      if ( v9 )
      {
        memset(v52, 0, sizeof(v52));
        v53 = 0LL;
        memset(v55, 0, 0x218uLL);
        v38 = v55;
        *(_QWORD *)(v14 + 1576) = 0LL;
        v30 = NtfsInitializeTopLevelIrp((__int64)v52, 0, v14);
        memset(v55, 0, 0x218uLL);
        if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v38) < 0 )
        {
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000) != 0 )
            McTemplateU0p_EtwWriteTransfer(v31, &delnotify_c1385, v14);
          ExReleaseResourceLite((PERESOURCE)(v14 + 2160));
        }
        else
        {
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
            McTemplateU0pd_EtwWriteTransfer(v31, &delnotify_c1360, v14, *(unsigned int *)(v14 + 260));
          v32 = v30;
          v33 = (__int64)v38;
          NtfsUpdateIrpContextWithTopLevel((__int64)v38, v32);
          NtfsReleaseVcbCheckDelete(v33, v14);
          NtfsCleanupIrpContext(v33, 0);
        }
      }
    }
    v4 = 1;
  }
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &delnotify_c1431);
  return v4;
}
