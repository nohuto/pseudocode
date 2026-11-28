/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0002AE4 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0002B0C (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0002B80 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppiddid_EtwWriteTransfer @ 0x1C004E324 (McTemplateU0ppiddid_EtwWriteTransfer.c)
 *     McTemplateU0ppiiiiii_EtwWriteTransfer @ 0x1C004E49C (McTemplateU0ppiiiiii_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C00592D0 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C014F198 (NtfsAddCachedRun.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C0206D30 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(__int64 **a1, char a2)
{
  char v3; // r13
  char v4; // di
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rcx
  _BYTE *v9; // rsi
  char v10; // r14
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 *v15; // rsi
  __int64 v16; // rdi
  _OWORD *v17; // rax
  char *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r14
  __int64 v22; // rcx
  _QWORD *v23; // rax
  ULONG v24; // r9d
  ULONG v25; // r8d
  unsigned int v26; // eax
  ULONG i; // r15d
  int v28; // r14d
  int v30; // edx
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rcx
  int v36; // r9d
  int SectorCount; // [rsp+20h] [rbp-368h]
  char v38; // [rsp+51h] [rbp-337h]
  int v40; // [rsp+60h] [rbp-328h]
  ULONG Index[3]; // [rsp+64h] [rbp-324h] BYREF
  _BYTE *v42; // [rsp+70h] [rbp-318h] BYREF
  LONGLONG v43; // [rsp+78h] [rbp-310h] BYREF
  LONGLONG v44; // [rsp+80h] [rbp-308h] BYREF
  int v45; // [rsp+88h] [rbp-300h]
  LONGLONG Lbn; // [rsp+90h] [rbp-2F8h] BYREF
  __int64 v47; // [rsp+98h] [rbp-2F0h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-2E8h] BYREF
  LONGLONG LargeVbn; // [rsp+A8h] [rbp-2E0h] BYREF
  LONGLONG Vbn; // [rsp+B0h] [rbp-2D8h] BYREF
  PBASE_MCB Mcb; // [rsp+B8h] [rbp-2D0h]
  __int64 v52; // [rsp+C0h] [rbp-2C8h]
  __int64 *v53; // [rsp+C8h] [rbp-2C0h]
  __int64 **v54; // [rsp+D0h] [rbp-2B8h]
  __int64 v55; // [rsp+D8h] [rbp-2B0h]
  __int64 *v56; // [rsp+E0h] [rbp-2A8h]
  _OWORD v57[2]; // [rsp+E8h] [rbp-2A0h] BYREF
  __int64 v58; // [rsp+108h] [rbp-280h]
  _QWORD v59[4]; // [rsp+110h] [rbp-278h] BYREF
  _BYTE v60[544]; // [rsp+130h] [rbp-258h] BYREF

  v54 = a1;
  v38 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  v43 = 0LL;
  v3 = 0;
  v40 = 0;
  memset(v59, 0, 24);
  LargeVbn = 0LL;
  Index[0] = 0;
  v4 = 1;
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &delnotify_c1038);
  while ( 1 )
  {
    v15 = *a1;
    if ( *a1 == (__int64 *)a1 )
      break;
    v53 = *a1;
    v16 = v15[2];
    v52 = v16;
    v17 = (_OWORD *)v15[6];
    if ( v17 )
    {
      *(_OWORD *)&v59[1] = *v17;
      v18 = (char *)&v59[1];
      v59[0] = &v59[1];
    }
    else
    {
      v18 = 0LL;
      v59[0] = 0LL;
    }
    v5 = IoSetActivityIdThread(v18);
    v55 = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      SectorCount = 3;
      McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_START, v59[0]);
    }
    v56 = v15 + 3;
    v21 = v15[3];
    if ( !v3 )
    {
      v40 = 512;
      LOBYTE(v20) = a2;
      if ( !(unsigned __int8)NtfsAcquireResourceExclusive(v19, *(_QWORD *)(v16 + 1576), v20) )
      {
        v4 = 0;
        IoClearActivityIdThread(v5);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v16 + 1545) = 0;
    }
    v22 = *(_QWORD *)v21;
    v23 = *(_QWORD **)(v21 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 || *v23 != v21 )
      goto LABEL_72;
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    *(_QWORD *)(v16 + 312) -= *(_QWORD *)(v21 + 48);
    Mcb = (PBASE_MCB)(v21 + 16);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v21 + 16), &LargeVbn, &LargeVbn, Index);
    v24 = *(_DWORD *)(v16 + 1512) - Index[0];
    *(_DWORD *)(v16 + 1512) = v24;
    v25 = Index[0];
    v40 -= Index[0];
    v45 = v40;
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
    {
      McTemplateU0ppiddid_EtwWriteTransfer(
        *(_QWORD *)(v21 + 48),
        *(_QWORD *)(v16 + 312),
        v16,
        (_DWORD)v15,
        *(_QWORD *)(v16 + 312),
        v24,
        *(_DWORD *)(v16 + 1516),
        *(_QWORD *)(v21 + 48),
        Index[0]);
      v25 = Index[0];
    }
    v26 = *(_DWORD *)(v16 + 1516);
    if ( v26 )
    {
      if ( v26 <= v25 )
      {
        *(_DWORD *)(v16 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v16 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v16 + 1516) = v26 - v25;
      }
    }
    if ( !*(_BYTE *)(v16 + 5601) && (*(_DWORD *)(v16 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        Index[1] = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, &Vbn, &Lbn, &v43) )
          break;
        v28 = Lbn;
        if ( Vbn == Lbn )
        {
          v42 = (_BYTE *)Lbn;
          v44 = v43;
          v48 = 0LL;
          v47 = 0LL;
          if ( *(_QWORD *)(v16 + 8224) )
          {
            if ( v43 >= (unsigned __int64)*(unsigned int *)(v16 + 8240) )
            {
              NtfsRemoveClustersFromTPMap(
                v16,
                Lbn,
                v43,
                (unsigned int)&v42,
                (__int64)&v44,
                (__int64)&v48,
                (__int64)&v47);
              v28 = (int)v42;
              if ( (v42 != (_BYTE *)Lbn || v44 != v43)
                && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
              {
                McTemplateU0ppiiiiii_EtwWriteTransfer(Lbn, v30, v16, (_DWORD)v15, Lbn, v43, (char)v42, v44, v48, v47);
              }
            }
          }
          if ( !v38
            && (v44 && !(unsigned __int8)NtfsAddCachedRun(0, v16, v28, v44, 2, 0)
             || v47 && !(unsigned __int8)NtfsAddCachedRun(0, v16, v48, v47, 2, 0)) )
          {
            v38 = 1;
          }
        }
      }
      v5 = v55;
    }
    NtfsWakeupDeallocatedClustersWaiters(v16, *v56);
    v6 = *v15;
    v7 = (__int64 **)v15[1];
    if ( *(__int64 **)(*v15 + 8) != v15 || *v7 != v15 )
LABEL_72:
      __fastfail(3u);
    *v7 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    NtfsFreeMarkUnusedContext(v15);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      SectorCount = 3;
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v59[0]);
    }
    IoClearActivityIdThread(v5);
    if ( v40 <= 0 || *a1 == (__int64 *)a1 || *(_BYTE *)(v16 + 1544) )
    {
      memset(v57, 0, sizeof(v57));
      v58 = 0LL;
      memset(v60, 0, sizeof(v60));
      v9 = v60;
      v42 = v60;
      v10 = 0;
      v11 = NtfsInitializeTopLevelIrp(v57, 0LL, v16);
      if ( !NtfsIsAnyFrozenDeallocatedClusters(v16) )
      {
        KeSetEvent((PRKEVENT)(v16 + 1816), 0, 0);
        v12 = *(_QWORD *)(v16 + 1576);
        if ( (*(_DWORD *)(v12 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v12 == 1794 )
            v31 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
          else
            v31 = *(struct _ERESOURCE **)(v12 + 8);
          ExReleaseResourceLite(v31);
          memset(v60, 0, sizeof(v60));
          NtfsInitializeIrpContextInternal(0LL);
          v9 = v42;
          NtfsSetIrpContextVcb(v42, v16);
          NtfsUpdateIrpContextWithTopLevel(v32, v11);
          LOBYTE(v33) = 1;
          NtfsAcquireExclusiveVcb(v9, v16, v33);
          v10 = 1;
          LOBYTE(v34) = 1;
          NtfsAcquireResourceExclusive(v35, *(_QWORD *)(v16 + 1576), v34);
          LOBYTE(v36) = 1;
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v16 + 1576), 0, v36, 1, 1, 0LL);
        }
      }
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
        McTemplateU0p_EtwWriteTransfer(v12, &delnotify_c1332, v16);
      if ( *a1 == (__int64 *)a1 )
        *(_BYTE *)(v16 + 1545) = 0;
      v13 = *(_QWORD *)(v16 + 1576);
      if ( *(_WORD *)v13 == 1794 )
        v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
      else
        v14 = *(struct _ERESOURCE **)(v13 + 8);
      ExReleaseResourceLite(v14);
      v3 = 0;
      if ( v10 )
      {
        *(_QWORD *)(v16 + 1576) = 0LL;
        if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
          McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c1360, v16, *(unsigned int *)(v16 + 260), SectorCount);
        NtfsReleaseVcbCheckDelete(v9);
        NtfsCleanupIrpContext(v9, 0LL);
      }
    }
    v4 = 1;
  }
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &delnotify_c1418);
  return v4;
}
