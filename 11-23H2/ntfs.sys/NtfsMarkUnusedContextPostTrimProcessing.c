/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppiddid_EtwWriteTransfer
 *     McTemplateU0ppiiiiii_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireResourceExclusive
 *     NtfsAddCachedRun
 *     NtfsCleanupIrpContext
 *     NtfsDecrementCloseCounts
 *     NtfsFreeMarkUnusedContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIsAnyFrozenDeallocatedClusters
 *     NtfsLowResourcesExceptionFilter
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRemoveClustersFromTPMap
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWakeupDeallocatedClustersWaiters
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(__int64 **a1, BOOLEAN a2)
{
  char v3; // r13
  char v4; // di
  const GUID *v5; // r15
  __int64 v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  _LIST_ENTRY *v10; // rsi
  char v11; // r14
  ULONG_PTR v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rcx
  _ERESOURCE *v15; // rcx
  __int64 *v16; // rsi
  __int64 v17; // rdi
  GUID *v18; // rax
  unsigned __int8 *Data4; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r14
  __int64 v23; // rcx
  _QWORD *v24; // rax
  ULONG v25; // r9d
  ULONG v26; // r8d
  unsigned int v27; // eax
  ULONG i; // r15d
  LONGLONG v29; // r14
  __int64 v31; // rdx
  _ERESOURCE *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  PLONGLONG SectorCount; // [rsp+20h] [rbp-368h]
  __int64 v36; // [rsp+28h] [rbp-360h]
  __int64 v37; // [rsp+30h] [rbp-358h]
  __int64 v38; // [rsp+40h] [rbp-348h]
  char v39; // [rsp+51h] [rbp-337h]
  int v41; // [rsp+60h] [rbp-328h]
  ULONG Index[3]; // [rsp+64h] [rbp-324h] BYREF
  _LIST_ENTRY *v43; // [rsp+70h] [rbp-318h] BYREF
  LONGLONG v44; // [rsp+78h] [rbp-310h] BYREF
  LONGLONG v45; // [rsp+80h] [rbp-308h] BYREF
  int v46; // [rsp+88h] [rbp-300h]
  LONGLONG Lbn; // [rsp+90h] [rbp-2F8h] BYREF
  __int64 v48; // [rsp+98h] [rbp-2F0h] BYREF
  signed __int64 v49; // [rsp+A0h] [rbp-2E8h] BYREF
  LONGLONG LargeVbn; // [rsp+A8h] [rbp-2E0h] BYREF
  LONGLONG Vbn; // [rsp+B0h] [rbp-2D8h] BYREF
  PBASE_MCB Mcb; // [rsp+B8h] [rbp-2D0h]
  __int64 v53; // [rsp+C0h] [rbp-2C8h]
  __int64 *v54; // [rsp+C8h] [rbp-2C0h]
  __int64 **v55; // [rsp+D0h] [rbp-2B8h]
  LPCGUID OriginalId; // [rsp+D8h] [rbp-2B0h]
  __int64 *v57; // [rsp+E0h] [rbp-2A8h]
  _OWORD v58[2]; // [rsp+E8h] [rbp-2A0h] BYREF
  __int64 v59; // [rsp+108h] [rbp-280h]
  GUID ActivityId[2]; // [rsp+110h] [rbp-278h] BYREF
  _BYTE v61[544]; // [rsp+130h] [rbp-258h] BYREF

  v55 = a1;
  v39 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  v44 = 0LL;
  v3 = 0;
  v41 = 0;
  memset(ActivityId, 0, 24);
  LargeVbn = 0LL;
  Index[0] = 0;
  v4 = 1;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer((__int64)a1, &delnotify_c1038);
  }
  while ( 1 )
  {
    v16 = *a1;
    if ( *a1 == (__int64 *)a1 )
    {
      break;
    }
    v54 = *a1;
    v17 = v16[2];
    v53 = v17;
    v18 = (GUID *)v16[6];
    if ( v18 )
    {
      *(GUID *)ActivityId[0].Data4 = *v18;
      Data4 = ActivityId[0].Data4;
      *(_QWORD *)&ActivityId[0].Data1 = ActivityId[0].Data4;
    }
    else
    {
      Data4 = 0LL;
      *(_QWORD *)&ActivityId[0].Data1 = 0LL;
    }
    v5 = IoSetActivityIdThread((LPCGUID)Data4);
    OriginalId = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      McTemplateK0pq_EtwWriteTransfer(
        v20,
        &WORKITEM_START,
        *(const GUID **)&ActivityId[0].Data1,
        v21,
        (__int64)SectorCount);
    }
    v57 = v16 + 3;
    v22 = v16[3];
    if ( !v3 )
    {
      v41 = 512;
      if ( !NtfsAcquireResourceExclusive(v20, *(_QWORD *)(v17 + 1576), a2) )
      {
        v4 = 0;
        IoClearActivityIdThread(v5);
        break;
      }
      v3 = 1;
      if ( a2 )
      {
        *(_BYTE *)(v17 + 1545) = 0;
      }
    }
    v23 = *(_QWORD *)v22;
    v24 = *(_QWORD **)(v22 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || *v24 != v22 )
    {
      goto LABEL_72;
    }
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    *(_QWORD *)(v17 + 312) -= *(_QWORD *)(v22 + 48);
    Mcb = (PBASE_MCB)(v22 + 16);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v22 + 16), &LargeVbn, &LargeVbn, Index);
    v25 = *(_DWORD *)(v17 + 1512) - Index[0];
    *(_DWORD *)(v17 + 1512) = v25;
    v26 = Index[0];
    v41 -= Index[0];
    v46 = v41;
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
    {
      LODWORD(v38) = Index[0];
      LODWORD(v37) = *(_DWORD *)(v17 + 1516);
      LODWORD(v36) = v25;
      McTemplateU0ppiddid_EtwWriteTransfer(
        *(_QWORD *)(v22 + 48),
        *(_QWORD *)(v17 + 312),
        v17,
        v16,
        *(_QWORD *)(v17 + 312),
        v36,
        v37,
        *(_QWORD *)(v22 + 48),
        v38);
      v26 = Index[0];
    }
    v27 = *(_DWORD *)(v17 + 1516);
    if ( v27 )
    {
      if ( v27 <= v26 )
      {
        *(_DWORD *)(v17 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v17 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v17 + 1516) = v27 - v26;
      }
    }
    if ( !*(_BYTE *)(v17 + 5601) && (*(_DWORD *)(v17 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        Index[1] = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, &Vbn, &Lbn, &v44) )
        {
          break;
        }
        v29 = Lbn;
        if ( Vbn == Lbn )
        {
          v43 = (_LIST_ENTRY *)Lbn;
          v45 = v44;
          v49 = 0LL;
          v48 = 0LL;
          if ( *(_QWORD *)(v17 + 8224) )
          {
            if ( v44 >= (unsigned __int64)*(unsigned int *)(v17 + 8240) )
            {
              NtfsRemoveClustersFromTPMap(v17, Lbn, v44, &v43, (unsigned __int64 *)&v45, &v49, &v48);
              v29 = (LONGLONG)v43;
              if ( (v43 != (_LIST_ENTRY *)Lbn || v45 != v44)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
              {
                McTemplateU0ppiiiiii_EtwWriteTransfer(Lbn, v31, v17, v16, Lbn, v44, v43, v45, v49, v48);
              }
            }
          }
          if ( !v39
            && (v45 && !NtfsAddCachedRun(0LL, v17, v29, v45, 2, 0) || v48 && !NtfsAddCachedRun(0LL, v17, v49, v48, 2, 0)) )
          {
            v39 = 1;
          }
        }
      }
      v5 = OriginalId;
    }
    NtfsWakeupDeallocatedClustersWaiters(v17, *v57);
    v6 = *v16;
    v7 = (__int64 **)v16[1];
    if ( *(__int64 **)(*v16 + 8) != v16 || *v7 != v16 )
    {
LABEL_72:
      __fastfail(3u);
    }
    *v7 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    NtfsFreeMarkUnusedContext(v16);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      McTemplateK0pq_EtwWriteTransfer(
        v8,
        &WORKITEM_COMPLETE,
        *(const GUID **)&ActivityId[0].Data1,
        v9,
        (__int64)SectorCount);
    }
    IoClearActivityIdThread(v5);
    if ( v41 <= 0 || *a1 == (__int64 *)a1 || *(_BYTE *)(v17 + 1544) )
    {
      memset(v58, 0, sizeof(v58));
      v59 = 0LL;
      memset(v61, 0, sizeof(v61));
      v10 = (_LIST_ENTRY *)v61;
      v43 = (_LIST_ENTRY *)v61;
      v11 = 0;
      v12 = NtfsInitializeTopLevelIrp((__int64)v58, 0, v17);
      if ( !NtfsIsAnyFrozenDeallocatedClusters(v17) )
      {
        KeSetEvent((PRKEVENT)(v17 + 1816), 0, 0);
        v13 = *(_QWORD *)(v17 + 1576);
        if ( (*(_DWORD *)(v13 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v13 == 1794 )
          {
            v32 = (_ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
          }
          else
          {
            v32 = *(_ERESOURCE **)(v13 + 8);
          }
          ExReleaseResourceLite(v32);
          memset(v61, 0, sizeof(v61));
          NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v43);
          v10 = v43;
          NtfsSetIrpContextVcb((__int64)v43, v17);
          NtfsUpdateIrpContextWithTopLevel(v33, v12);
          NtfsAcquireExclusiveVcb((__int64)v10, v17, 1);
          v11 = 1;
          NtfsAcquireResourceExclusive(v34, *(_QWORD *)(v17 + 1576), 1u);
          NtfsDecrementCloseCounts(0LL, *(_QWORD *)(v17 + 1576), 0LL, 1, 1, 1, 0LL);
        }
      }
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v13, &delnotify_c1332, v17);
      }
      if ( *a1 == (__int64 *)a1 )
      {
        *(_BYTE *)(v17 + 1545) = 0;
      }
      v14 = *(_QWORD *)(v17 + 1576);
      if ( *(_WORD *)v14 == 1794 )
      {
        v15 = (_ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
      }
      else
      {
        v15 = *(_ERESOURCE **)(v14 + 8);
      }
      ExReleaseResourceLite(v15);
      v3 = 0;
      if ( v11 )
      {
        *(_QWORD *)(v17 + 1576) = 0LL;
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer((__int64)a1, &delnotify_c1360, v17, *(_DWORD *)(v17 + 260));
        }
        NtfsReleaseVcbCheckDelete(v10, (_ERESOURCE *)v17);
        NtfsCleanupIrpContext((__int64)v10, 0);
      }
    }
    v4 = 1;
  }
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer((__int64)a1, &delnotify_c1418);
  }
  return v4;
}
