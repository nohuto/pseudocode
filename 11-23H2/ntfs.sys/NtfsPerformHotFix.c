/*
 * XREFs of NtfsPerformHotFix
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0dd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeallocateClusters
 *     NtfsDecodeFileObject
 *     NtfsDeleteScb
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushUserStream
 *     NtfsInitializeTopLevelIrp
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPinStream
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcb
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSwapMcbs
 *     NtfsTeardownStructures
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsUpdateScbFromAttribute
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteBadClusterHotFixEvent
 *     NtfsWriteLog
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int Status; // esi
  _FILE_OBJECT *v3; // r14
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // r14
  LARGE_INTEGER v10; // r15
  char v11; // cl
  __int64 v12; // r12
  _IRP *v13; // r13
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  LARGE_INTEGER v18; // r13
  __int64 v19; // rax
  _QWORD *v20; // rcx
  LONGLONG v21; // rcx
  _ERESOURCE *v22; // rcx
  __int16 *v23; // r13
  __int64 v24; // r12
  unsigned int j; // eax
  __int64 v26; // r13
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r9
  _DWORD *v32; // r12
  __int64 v33; // rax
  __int64 v34; // rcx
  LONGLONG v35; // r13
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r13
  __int16 *v42; // r15
  _IRP *v43; // r13
  PVOID v44; // r12
  PIRP Irp; // [rsp+20h] [rbp-258h]
  PIRP Irpa; // [rsp+20h] [rbp-258h]
  char v47; // [rsp+70h] [rbp-208h]
  char v48; // [rsp+72h] [rbp-206h]
  char v49[4]; // [rsp+78h] [rbp-200h] BYREF
  unsigned int v50; // [rsp+7Ch] [rbp-1FCh]
  PMDL Mdl; // [rsp+80h] [rbp-1F8h]
  __int64 v52; // [rsp+88h] [rbp-1F0h] BYREF
  LONGLONG v53; // [rsp+90h] [rbp-1E8h]
  __int64 v54; // [rsp+98h] [rbp-1E0h]
  PVOID Bcb; // [rsp+A0h] [rbp-1D8h] BYREF
  char v56; // [rsp+A8h] [rbp-1D0h]
  unsigned int v57; // [rsp+ACh] [rbp-1CCh]
  LARGE_INTEGER v58; // [rsp+B0h] [rbp-1C8h] BYREF
  PVOID VirtualAddress; // [rsp+B8h] [rbp-1C0h] BYREF
  int v60; // [rsp+C0h] [rbp-1B8h]
  unsigned int v61; // [rsp+C4h] [rbp-1B4h]
  int v62; // [rsp+C8h] [rbp-1B0h]
  _IRP *v63; // [rsp+D0h] [rbp-1A8h]
  PVOID Object; // [rsp+D8h] [rbp-1A0h]
  int v65[2]; // [rsp+E0h] [rbp-198h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-190h]
  LARGE_INTEGER v67; // [rsp+F0h] [rbp-188h]
  __int16 *v68; // [rsp+F8h] [rbp-180h] BYREF
  int v69[2]; // [rsp+100h] [rbp-178h] BYREF
  __int16 *v70; // [rsp+108h] [rbp-170h]
  _IRP *v71; // [rsp+110h] [rbp-168h] BYREF
  int v72; // [rsp+118h] [rbp-160h]
  int v73; // [rsp+11Ch] [rbp-15Ch]
  signed int v74; // [rsp+120h] [rbp-158h]
  LONGLONG v75; // [rsp+128h] [rbp-150h] BYREF
  __int64 v76; // [rsp+130h] [rbp-148h]
  int v77[2]; // [rsp+138h] [rbp-140h] BYREF
  __int64 i; // [rsp+140h] [rbp-138h]
  LONGLONG QuadPart; // [rsp+148h] [rbp-130h]
  __int64 v80; // [rsp+150h] [rbp-128h]
  __int64 v81; // [rsp+158h] [rbp-120h]
  _FILE_OBJECT *v82; // [rsp+160h] [rbp-118h]
  UNICODE_STRING v83; // [rsp+168h] [rbp-110h] BYREF
  __int64 v84; // [rsp+178h] [rbp-100h]
  __int64 v85; // [rsp+180h] [rbp-F8h]
  __int64 v86; // [rsp+188h] [rbp-F0h]
  __int64 v87; // [rsp+190h] [rbp-E8h]
  _IRP *v88; // [rsp+198h] [rbp-E0h]
  LPCGUID OriginalId; // [rsp+1A0h] [rbp-D8h]
  __int128 v90; // [rsp+1A8h] [rbp-D0h] BYREF
  __int128 v91; // [rsp+1B8h] [rbp-C0h]
  __int64 v92; // [rsp+1C8h] [rbp-B0h]
  _QWORD v93[15]; // [rsp+1D0h] [rbp-A8h] BYREF

  v54 = a1;
  v86 = a1;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  *(_QWORD *)v69 = 0LL;
  v58.QuadPart = 0LL;
  v68 = 0LL;
  v71 = 0LL;
  v75 = 0LL;
  *(_QWORD *)v65 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v49[1] = 1;
  v48 = 0;
  Status = 0;
  v57 = 0;
  v80 = 0LL;
  v70 = 0LL;
  Mdl = 0LL;
  v47 = 0;
  v3 = *(_FILE_OBJECT **)(a1 + 104);
  Object = v3;
  v82 = v3;
  memset(&v93[12], 0, 24);
  KeEnterCriticalRegion();
  v4 = *(_OWORD **)(a1 + 112);
  if ( v4 )
  {
    *(_OWORD *)&v93[13] = *v4;
    v5 = (const GUID *)&v93[13];
    v93[12] = &v93[13];
  }
  else
  {
    v5 = 0LL;
    v93[12] = 0LL;
  }
  OriginalId = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, (const GUID *)v93[12], v7, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v90, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, v3, (__int64)v69, &v58, (__int64)&v68, (__int64)&v71, 0);
  v9 = *(_QWORD *)v69;
  v66 = *(_QWORD *)(*(_QWORD *)v69 + 88LL);
  v84 = v66;
  v10 = *(LARGE_INTEGER *)(a1 + 568);
  v67 = v10;
  QuadPart = v10.QuadPart;
  v87 = v10.QuadPart;
  v11 = *(_BYTE *)(*(_QWORD *)v69 + 488LL);
  v12 = v10.QuadPart >> v11;
  v53 = v10.QuadPart >> v11;
  v76 = v10.QuadPart >> v11;
  v81 = *(__int64 *)(a1 + 576) >> v11;
  v52 = v81;
  v85 = v81;
  v50 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v69 + 480LL) + *(_DWORD *)(a1 + 584)) >> *(_DWORD *)(*(_QWORD *)v69 + 488LL);
  v61 = v50;
  v73 = v50;
  v62 = *(_DWORD *)(a1 + 632);
  v72 = v62;
  *(_DWORD *)(a1 + 632) = 0;
  v13 = *(_IRP **)(a1 + 32);
  v63 = v13;
  v71 = v13;
  v88 = v13;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    Status = v13->IoStatus.Status;
    v57 = Status;
  }
  v74 = Status;
  memset(v93, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v90 + 1) = v10;
  v14 = (__int64)v68;
  *(_QWORD *)&v91 = v68;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    NtfsCleanupAttributeContext(v15, v93);
    NtfsReleaseVcb(a1, v9);
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags
      && Status
      && Status != 294
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status + 2147483643 > 1
      && Status != -1073741807
      && Status != 259
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xC4757u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v13, Status, v13 != 0LL, (Status & 0x80000000) == 0);
    goto LABEL_123;
  }
  v18 = v58;
  if ( *(_QWORD *)(v14 + 16) && NtfsAcquirePagingResourceExclusive(a1, v58.QuadPart, 1u) )
  {
    v19 = 0LL;
    v20 = (_QWORD *)(a1 + 40);
    while ( *v20 && *v20 != v18.QuadPart )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v20;
      if ( (unsigned int)v19 >= 2 )
      {
        goto LABEL_29;
      }
    }
    *(LARGE_INTEGER *)(a1 + 8 * v19 + 40) = v18;
  }
LABEL_29:
  NtfsAcquireAllFiles(a1, v9, 7);
  if ( v14 == *(_QWORD *)(v9 + 72) || v14 == *(_QWORD *)(v9 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), v14, 8);
    if ( *(_WORD *)v18.QuadPart == 1794 )
    {
      v22 = (_ERESOURCE *)(*(_QWORD *)(v18.QuadPart + 104) + 64LL);
    }
    else
    {
      v22 = *(_ERESOURCE **)(v18.QuadPart + 8);
    }
    ExReleaseResourceLite(v22);
  }
  if ( (*(_DWORD *)(v14 + 496) & 0x42) != 0 )
  {
    v43 = v63;
    v44 = Object;
    goto LABEL_105;
  }
  if ( (*(_DWORD *)(v18.QuadPart + 4) & 4) != 0 && (*(_DWORD *)(v14 + 192) & 0x10) != 0 )
  {
    v49[0] = 0;
    i = 0LL;
    *(_QWORD *)v77 = 0LL;
    *(_QWORD *)&v83.Length = 786444LL;
    v83.Buffer = L"Mirror";
    v23 = NtfsCreateScb(a1, *(_QWORD *)(v14 + 176), 128, &v83, 0, 0LL, v49);
    v70 = v23;
    v23[128] = 0;
    NtfsUpdateScbFromAttribute(a1, (__int64)v23, 0LL);
    NtfsSnapshotScb((_QWORD *)a1, (__int64)v23);
    v24 = 0LL;
    for ( i = 0LL; ; i = v24 )
    {
      LOBYTE(v21) = *(_BYTE *)(v9 + 488);
      if ( v24 >= (__int64)(*(_QWORD *)(v14 + 24) + *(unsigned int *)(v9 + 480)) >> v21
        || !NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v24, (LONGLONG *)v77, (LONGLONG *)v65, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (__int64)(v23 + 192),
                               v24,
                               *(LONGLONG *)v77,
                               *(unsigned __int64 *)v65,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC47C5u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 804805LL);
      }
      v24 += *(_QWORD *)v65;
    }
    v80 = v14;
    v14 = (__int64)v23;
    v68 = v23;
    v12 = v53;
  }
  for ( j = v50; j; v61 = j )
  {
    v26 = v66;
    if ( (unsigned __int8)NtfsLookupAllocation(a1, v66, v52, &v75, (LONGLONG *)v65)
      || !(unsigned __int8)NtfsLookupAllocation(a1, v14, v12, &v75, (LONGLONG *)v65)
      || v75 != v52 )
    {
      goto LABEL_98;
    }
    v27 = *(_QWORD *)(v14 + 176);
    *(_DWORD *)(v27 + 16) |= 1u;
    if ( !v63 )
    {
      v60 = 100;
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)&unk_1C00740C0, 0LL);
      NtfsPinStream(a1, v14, v67, *(unsigned int *)(v9 + 356), &Bcb, &VirtualAddress);
      Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      v47 = 1;
      v60 = 99;
      v12 = v53;
      v26 = v66;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x400000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v27, &deviosup_c18502, v12, SHIDWORD(v76));
    }
    NtfsSnapshotScb((_QWORD *)a1, v14);
    v28 = *(_QWORD *)(v14 + 480);
    if ( v12 < *(_QWORD *)(v28 + 64) )
    {
      *(_QWORD *)(v28 + 64) = v12;
    }
    v29 = *(_QWORD *)(v14 + 480);
    if ( v12 > *(_QWORD *)(v29 + 72) )
    {
      *(_QWORD *)(v29 + 72) = v12;
    }
    NtfsDeallocateClusters(a1, v9, v14, v12, v12, (__int64 *)(v14 + 456));
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v26 + 176),
            (int *)(*(_QWORD *)(v26 + 176) + 8LL),
            *(unsigned int *)(v26 + 248),
            (PCUNICODE_STRING)(v26 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v93)
      && (*(_DWORD *)(v26 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000C486ALL,
        v31,
        (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
        *(_QWORD *)(v26 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C486ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC486Au);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v26 + 176) + 8LL),
        *(_QWORD *)(v26 + 176),
        804970LL);
    }
    if ( !a1 )
    {
      v32 = (_DWORD *)(v86 + 16);
LABEL_65:
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x400000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v30, &deviosup_c18544, v52, SHIDWORD(v52));
      }
      v26 = v66;
      goto LABEL_68;
    }
    v32 = (_DWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      goto LABEL_65;
    }
LABEL_68:
    NtfsAddBadCluster((_LIST_ENTRY *)a1, v9, v52);
    v48 = 1;
    v56 = 1;
    NtfsSnapshotScb((_QWORD *)a1, v26);
    v33 = *(_QWORD *)(v26 + 480);
    if ( v33 )
    {
      if ( v52 < *(_QWORD *)(v33 + 64) )
      {
        *(_QWORD *)(v33 + 64) = v52;
      }
      *(_QWORD *)(*(_QWORD *)(v26 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    }
    NtfsAddAttributeAllocation(a1, v26, (__int64)v93, &v52, &NtfsLarge1, 0);
    if ( (!a1 || (*v32 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x400000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v34, &deviosup_c18597);
    }
    v35 = v53;
    NtfsAddAllocation(a1, 0LL, v14, v53, 1LL, 0, 0LL);
    NtfsCleanupAttributeContext(v36, v93);
    if ( !v63 )
    {
      v58 = v67;
      MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
      MmUnlockPages(Mdl);
      v47 = 0;
      IoFreeMdl(Mdl);
      Mdl = 0LL;
      CcSetDirtyPinnedData(Bcb, 0LL);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      VirtualAddress = 0LL;
      if ( (*(_DWORD *)(v14 + 496) & 1) != 0 )
      {
        v58.QuadPart -= *(_QWORD *)(*(_QWORD *)(v14 + 184) + 1952LL);
      }
      if ( v14 != *(_QWORD *)(v9 + 64) && (int)NtfsFlushUserStream(a1, v14, &v58, *(_DWORD *)(v9 + 356), 0) < 0 )
      {
        v37 = *(_QWORD *)(a1 + 136);
        if ( a1 != v37 && *(_BYTE *)(a1 + 28) == 3 )
        {
          v37 = a1;
        }
        if ( *(int *)(v37 + 20) < 0 )
        {
          v38 = *(_DWORD *)(v37 + 16);
          if ( (v38 & 0x20000) != 0 )
          {
            *(_DWORD *)(v37 + 20) = 0;
            *(_DWORD *)(v37 + 16) = v38 & 0xFFFDFFFF;
          }
        }
      }
    }
    NtfsCommitCurrentTransaction(a1);
    if ( v14 == *(_QWORD *)(v9 + 64) )
    {
      v39 = *(_QWORD *)(v9 + 48);
      if ( *(_QWORD *)(v39 + 272) )
      {
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v39 + 280) + 16LL),
          &NtfsLarge0,
          4 * *(_DWORD *)(v9 + 360),
          0LL);
      }
    }
    else
    {
      NtfsWriteLog(a1, v14, 0LL, 23, 0LL, 0, 0, 0LL, 0, v35 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
      NtfsCommitCurrentTransaction(a1);
    }
    LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
    if ( (!a1 || (*v32 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x400000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v40, &deviosup_c18736);
    }
    v12 = v53;
LABEL_98:
    v53 = ++v12;
    v76 = v12;
    ++v52;
    v21 = *(unsigned int *)(v9 + 356) + v67.QuadPart;
    v67.QuadPart = v21;
    QuadPart = v21;
    j = v50 - 1;
    v50 = j;
  }
  v41 = (__int64)v70;
  if ( v70 )
  {
    v42 = (__int16 *)v80;
    NtfsSwapMcbs((__int64)(v70 + 192), v80 + 384);
    NtfsTeardownStructures(a1, v41, 0LL, 0, 0LL);
    v68 = v42;
  }
  if ( v48 )
  {
    NtfsWriteBadClusterHotFixEvent(a1, (__int64)Object, v87, v81, v73, v62);
  }
  v43 = v63;
  v44 = Object;
LABEL_105:
  NtfsCleanupAttributeContext(v21, v93);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  if ( v47 )
  {
    MmUnlockPages(Mdl);
  }
  if ( Mdl )
  {
    IoFreeMdl(Mdl);
    Mdl = 0LL;
  }
  NtfsReleaseAllFiles(a1, v9, 6);
  NtfsReleaseVcb(a1, v9);
  ObfDereferenceObject(v44);
  if ( NtfsStatusDebugFlags
    && Status
    && Status != 294
    && Status - 298 > 1
    && Status < 0xFFFFFFED
    && Status != -1073741802
    && Status + 2147483643 > 1
    && Status != -1073741807
    && Status != 259
    && Status != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xC49DAu);
  }
  NtfsExtendedCompleteRequestInternal(a1, v43, Status, v88 != 0LL, v74 >= 0);
LABEL_123:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_COMPLETE, (const GUID *)v93[12], v17, (__int64)Irpa);
  }
  IoClearActivityIdThread(OriginalId);
  KeLeaveCriticalRegion();
}
