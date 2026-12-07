/*
 * XREFs of NtfsAddAllocation
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsAllocateAttribute
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDeletedDirectory
 *     NtfsModifyAttributeFlags
 *     NtfsPerformHotFix
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsShuffleFile
 *     NtfsWriteRawEncrypted
 *     NtOfsSetLength
 *     TxfExtendTopsStream
 *     TxfInitializeTopsStream
 * Callees:
 *     McTemplateU0ppiidp_EtwWriteTransfer
 *     McTemplateU0pppiidp_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireQuotaControl
 *     NtfsAddAttributeAllocation
 *     NtfsAllocateClusters
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsGetAllocationHint
 *     NtfsGetRemainingQuota
 *     NtfsIoPerfCollectBasicData
 *     NtfsLookupInFileRecord
 *     NtfsPreAllocateClusters
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        LONGLONG a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  char v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rdx
  LONGLONG v14; // rbx
  __int64 v15; // rcx
  _CC_FILE_SIZES *v16; // r14
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned __int8 v22; // al
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  __int64 v25; // rcx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  int v27; // eax
  int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // r9d
  __int64 v35; // r10
  int v36; // r8d
  signed __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // [rsp+38h] [rbp-100h]
  char v43; // [rsp+61h] [rbp-D7h]
  __int64 v44; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 AllocationHint; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v46; // [rsp+78h] [rbp-C0h] BYREF
  __int64 QuadPart; // [rsp+80h] [rbp-B8h]
  PVOID v48[12]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v49[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v51; // [rsp+158h] [rbp+20h]

  v51 = a4;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 96);
  AllocationHint = -1LL;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v11 + 10560) )
  {
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    a4 = v51;
  }
  v43 = *(_DWORD *)(a3 + 248) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL) < 0x10u || (a6 & 2) != 0;
  v12 = *(_QWORD *)(a3 + 184);
  if ( (*(_DWORD *)(v12 + 4) & 0x10) == 0 )
  {
    v13 = a5;
    v14 = a4 + a5;
    v46 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(v51) || HIDWORD(v14) )
    {
      NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v12 + 488));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x10786u);
      }
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67462LL);
      JUMPOUT(0x1C01D955ALL);
    }
    if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0ppiidp_EtwWriteTransfer(v12, a5, a2, a3, a4, a5, a6, a7);
      v13 = a5;
      a4 = v51;
    }
    v15 = *(_QWORD *)(*(_QWORD *)(v11 + 48) + 176LL);
    if ( *(_QWORD *)(a3 + 176) == v15
      && *(_DWORD *)(a3 + 248) == 32
      && !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      LODWORD(v42) = a6;
      McTemplateU0pppiidp_EtwWriteTransfer(v15, v13, a1, a2, a3, a4, v13, v42, a7);
      v13 = a5;
      a4 = v51;
    }
    v16 = 0LL;
    NtfsPreloadAllocationInternal(a1, a3, 0, a4, a4 + v13 - 1, 0LL);
    if ( (v51 + a5) << *(_BYTE *)(v11 + 488) > *(_QWORD *)(a3 + 24) )
    {
      v10 = 1;
      if ( v51 > 0 )
      {
        AllocationHint = NtfsGetAllocationHint(a1, a3, v51);
      }
    }
    NtfsSnapshotScb((_QWORD *)a1, a3);
    v17 = *(_QWORD *)(a3 + 480);
    if ( v17 )
    {
      if ( v51 < *(_QWORD *)(v17 + 64) )
      {
        *(_QWORD *)(v17 + 64) = v51;
      }
      v18 = v14 - 1;
      v46 = v18;
      v19 = *(_QWORD *)(a3 + 480);
      v16 = 0LL;
      if ( v18 > *(_QWORD *)(v19 + 72) )
      {
        if ( v10 )
        {
          v18 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)(v19 + 72) = v18;
      }
    }
    v20 = a5;
    v44 = a5;
    if ( (a6 & 1) != 0 )
    {
      v32 = a5;
      v33 = a5;
      if ( a7 )
      {
        v34 = *(unsigned __int16 *)(a7 + 90);
        v35 = a5;
        if ( (_WORD)v34 )
        {
          v36 = -(1 << v34);
          v37 = v36 & (unsigned __int64)(v51 + (a5 << v34) + (1 << v34) - 1);
          v32 = v37 - v51;
          if ( v37 - v51 < a5 || v37 < v51 )
          {
            v32 = a5;
            v44 = a5;
            v38 = a5;
            v33 = a5;
          }
          else
          {
            v44 = (v36 & (unsigned __int64)(v51 + (a5 << v34) + (1 << v34) - 1)) - v51;
            v38 = v44;
            v33 = v44;
            v35 = v32;
          }
          v16 = 0LL;
          if ( v51 + v38 > 0xFFFFFFFFLL )
          {
            v32 = a5;
            v44 = a5;
            v33 = a5;
            v35 = a5;
          }
        }
        if ( v34 < 4 )
        {
          *(_WORD *)(a7 + 90) = v34 + 1;
          v33 = v35;
        }
      }
      v39 = *(_QWORD *)(v11 + 4816) - v51;
      if ( v39 >= v20 + (*(__int64 *)(v11 + 304) >> 10) )
      {
        v39 = v20 + (*(__int64 *)(v11 + 304) >> 10);
      }
      if ( v33 > v39 )
      {
        v32 = v39;
      }
      v44 = v32;
      v40 = *(_QWORD *)(a3 + 176);
      v41 = *(_QWORD *)(v40 + 120);
      if ( v41 )
      {
        NtfsGetRemainingQuota(a1, *(_DWORD *)(v40 + 264), &v46, v49, v41 + 16);
        v20 = a5;
        if ( v44 > (__int64)(v46 >> *(_DWORD *)(v11 + 488)) )
        {
          v44 = a5;
        }
      }
    }
    memset(v48, 0, 0x58uLL);
    if ( v10 )
    {
      if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
      {
        v21 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL);
        if ( v21 )
        {
          NtfsAcquireQuotaControl(a1, v21);
          v20 = a5;
        }
      }
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( AllocationHint == -1LL || *(_BYTE *)(*(_QWORD *)(a3 + 176) + 232LL) )
        {
          v22 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 184), a3, v51, v43, v20, 0LL, 0, 0, 0, &v44);
          goto LABEL_32;
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL), 0);
        if ( (signed __int64)(AllocationHint + a5) <= *(_QWORD *)(v11 + 296)
          && (signed __int64)(AllocationHint + a5) <= *(_QWORD *)(v11 + 5448) )
        {
          break;
        }
        AllocationHint = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL) + 176LL), 0);
LABEL_53:
        v20 = a5;
      }
      NtfsPreAllocateClusters(a1, *(_QWORD **)(a3 + 184), AllocationHint, a5, &v44, 0, v51, a3);
      v28 = v27;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL) + 176LL), 0);
      if ( v28 < 0 )
      {
        AllocationHint = -1LL;
        goto LABEL_53;
      }
      v22 = NtfsAllocateClusters(
              a1,
              *(_QWORD *)(a3 + 184),
              a3,
              v51,
              v43,
              v44,
              (__int64 *)&AllocationHint,
              1,
              0,
              0,
              &v44);
      AllocationHint += v44;
LABEL_32:
      if ( !v22 )
      {
        v44 = a5;
        goto LABEL_63;
      }
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 176),
                               (PCUNICODE_STRING)(a3 + 256),
                               0LL,
                               0,
                               0LL,
                               0,
                               (unsigned int)v48)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9000108FCLL,
          v23,
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_QWORD *)(a3 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108FCLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x108FCu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 67836LL);
LABEL_59:
        if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        {
          NtfsUpdateFileQuota(a1, 1);
        }
        goto LABEL_37;
      }
      if ( !v10 )
      {
        NtfsAddAttributeAllocation(a1, (__int64)&a5, 0);
LABEL_63:
        v16 = (_CC_FILE_SIZES *)(a3 + 24);
        goto LABEL_37;
      }
      v16 = (_CC_FILE_SIZES *)(a3 + 24);
      v24 = *(_QWORD *)(a3 + 24);
      v46 = v24;
      NtfsAddAttributeAllocation(a1, 0LL, 0);
      if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
      {
        v46 = v16->AllocationSize.QuadPart - v24;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL) )
        {
          goto LABEL_59;
        }
      }
LABEL_37:
      v25 = (__int64)a2;
      if ( a2 )
      {
        if ( v10 )
        {
          SectionObjectPointer = a2->SectionObjectPointer;
          if ( SectionObjectPointer )
          {
            if ( SectionObjectPointer->SharedCacheMap )
            {
              NtfsSetBothCacheSizes(a1, a2, v16, a3);
            }
          }
        }
      }
      if ( (*(_DWORD *)(a3 + 192) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a3 + 192), 1u);
      }
      if ( v44 >= a5 )
      {
        if ( *(_BYTE *)(v11 + 10560) )
        {
          NtfsIoPerfCollectBasicData(v11, *(_IRP **)(a1 + 104), *(_QWORD *)(a1 + 504), 0x1Du, QuadPart);
        }
        if ( v48[2] )
        {
          CcUnpinData(v48[2]);
          v48[2] = 0LL;
        }
        if ( v48[5] )
        {
          CcUnpinData(v48[5]);
          v48[5] = 0LL;
        }
        if ( v48[9] )
        {
          CcUnpinData(v48[9]);
        }
        return;
      }
      NtfsCleanupAttributeContext(v25, v48);
      NtfsCheckpointCurrentTransaction(a1);
      v51 += v44;
      v20 = a5 - v44;
      a5 = v20;
      v44 = v20;
      memset(v48, 0, 0x58uLL);
      v29 = *(_QWORD *)(a3 + 480);
      if ( v51 < *(_QWORD *)(v29 + 64) )
      {
        *(_QWORD *)(v29 + 64) = v51;
        v20 = a5;
      }
      v30 = v20 + v51 - 1;
      v46 = v30;
      v31 = *(_QWORD *)(a3 + 480);
      v16 = 0LL;
      if ( v30 > *(_QWORD *)(v31 + 72) )
      {
        if ( v10 )
        {
          v30 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)(v31 + 72) = v30;
        v20 = a5;
      }
    }
  }
}
