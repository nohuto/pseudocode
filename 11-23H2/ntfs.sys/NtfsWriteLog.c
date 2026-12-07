/*
 * XREFs of NtfsWriteLog
 * Callers:
 *     AddToIndex
 *     DeleteSimple
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAddAttributeAllocation
 *     NtfsAddNameToParent
 *     NtfsAddPreallocatedStructToRollbackList
 *     NtfsAddStructToRollbackList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAssignSecurity
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointVolume
 *     NtfsCleanLogFileMetadata
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsEncryptStream
 *     NtfsExtendBitmap
 *     NtfsFreeBitmapRun
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeMftRecord
 *     NtfsMergeFileRecords
 *     NtfsModifyAttributeFlags
 *     NtfsModifyBitsInBitmap
 *     NtfsPerformHotFix
 *     NtfsProcessRepairVerbConnect
 *     NtfsRedoAttribute
 *     NtfsRepairFileRecordFlags
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairSegmentNumber
 *     NtfsRepairSequenceNumber
 *     NtfsRepairSetFileNameFlags
 *     NtfsRepairStandardInformationFileAttributes
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsRepairSwapAttributes
 *     NtfsSetEncryption
 *     NtfsSetTotalAllocatedField
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsWriteCompensationLogRecord
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtOfsCreateIndex
 *     NtOfsPutData
 *     NtOfsUpdateRecord
 *     PruneIndex
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLastLsn
 *     LfsWrite
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     NtfsAddOpenAttributeForScb
 *     NtfsAllocateRestartTableIndex
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupFailedTransaction
 *     NtfsFreeAttributeEntry
 *     NtfsFreeRestartTableIndex
 *     NtfsLookupRealAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     TxfAddLsnPair
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        unsigned __int64 *a5,
        int a6,
        int a7,
        unsigned __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  int v15; // r12d
  __int64 v16; // rdi
  int v17; // eax
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  unsigned __int16 *v23; // r8
  unsigned int v24; // r12d
  __int64 v25; // rax
  char *v26; // rdx
  __int64 v27; // rax
  unsigned __int16 *v28; // r8
  unsigned int v29; // r12d
  __int64 v30; // rax
  char *v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // r12d
  _QWORD *v35; // rsi
  unsigned int v36; // r12d
  __int64 v37; // r13
  __int64 v38; // r9
  unsigned int *v39; // r13
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int i; // eax
  int v43; // r13d
  __int64 v44; // rax
  int v45; // r11d
  __int16 v46; // ax
  __int16 v47; // ax
  __int64 v48; // rcx
  unsigned __int16 *v49; // rdx
  __int64 v50; // rsi
  unsigned __int64 v51; // rax
  unsigned int v52; // r9d
  unsigned __int64 *v53; // r10
  char v54; // cl
  char v55; // r8
  char v56; // cl
  __int64 v57; // rcx
  signed __int64 v58; // rax
  __int64 v59; // r9
  LPCGUID ActivityIdThread; // rax
  const GUID *v61; // r8
  int v62; // eax
  LARGE_INTEGER *v63; // rdx
  LARGE_INTEGER v64; // rax
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v67; // [rsp+71h] [rbp-1C7h]
  char v68; // [rsp+73h] [rbp-1C5h]
  unsigned int v69; // [rsp+74h] [rbp-1C4h]
  unsigned int v70; // [rsp+7Ch] [rbp-1BCh]
  unsigned int v71; // [rsp+7Ch] [rbp-1BCh]
  _OWORD *v72; // [rsp+88h] [rbp-1B0h]
  int v73; // [rsp+9Ch] [rbp-19Ch]
  int v74; // [rsp+A0h] [rbp-198h]
  LARGE_INTEGER Lsn; // [rsp+A8h] [rbp-190h] BYREF
  int v76; // [rsp+B0h] [rbp-188h]
  unsigned int v77; // [rsp+B4h] [rbp-184h]
  int v78; // [rsp+B8h] [rbp-180h]
  int v79; // [rsp+BCh] [rbp-17Ch]
  ULONG v80; // [rsp+C0h] [rbp-178h] BYREF
  LARGE_INTEGER *v81; // [rsp+C8h] [rbp-170h]
  unsigned int v82; // [rsp+D0h] [rbp-168h]
  __int64 v83; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v85; // [rsp+E8h] [rbp-150h]
  __int64 v86; // [rsp+F0h] [rbp-148h]
  unsigned __int64 v87; // [rsp+F8h] [rbp-140h]
  __int64 v88; // [rsp+100h] [rbp-138h]
  __int64 v89; // [rsp+108h] [rbp-130h]
  _OWORD *v90; // [rsp+110h] [rbp-128h]
  __int64 v91; // [rsp+118h] [rbp-120h]
  PVOID BcbVoid; // [rsp+120h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp-110h]
  _OWORD v94[2]; // [rsp+130h] [rbp-108h] BYREF
  __int64 v95; // [rsp+150h] [rbp-E8h]
  int v96; // [rsp+158h] [rbp-E0h]
  _OWORD P[6]; // [rsp+160h] [rbp-D8h] BYREF
  char *v98; // [rsp+1C0h] [rbp-78h] BYREF
  _DWORD v99[2]; // [rsp+1C8h] [rbp-70h]
  __int64 v100; // [rsp+1D0h] [rbp-68h]
  int v101; // [rsp+1D8h] [rbp-60h]

  v79 = a4;
  BcbVoid = a3;
  v89 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v78 = 0;
  v69 = 0;
  v73 = 0;
  v76 = 0;
  v74 = 0;
  v80 = 0;
  if ( a9 || a6 )
  {
    v15 = a13;
    v70 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 184) + 480LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
  }
  else
  {
    v70 = 0;
    v15 = a13;
  }
  v16 = *(_QWORD *)(a2 + 184);
  v86 = a10 >> *(_BYTE *)(v16 + 488);
  v68 = 0;
  v67 = 0;
  v88 = v16;
  v17 = *(_DWORD *)(v16 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  PoolWithTag = P;
  v72 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1064), 1u);
    if ( **(unsigned __int16 **)(v16 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v16 + 1272) + 4LL) + 24 > 0xF000 )
    {
      goto LABEL_147;
    }
    if ( *(_BYTE *)(v16 + 1281) )
    {
      CurrentThread = KeGetCurrentThread();
      if ( *(struct _KTHREAD **)(v16 + 5432) != CurrentThread )
      {
        goto LABEL_147;
      }
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, v16 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1296), 1u) )
    {
      *(_QWORD *)(v16 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v16 + 232));
    }
    v68 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v16 + 1272);
    if ( (v19[3] & 1) != 0 )
    {
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v19 + 24;
    }
    else
    {
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 24);
    }
    v81 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v16 + 1064));
    v67 = 0;
    v73 = 40;
    v76 = 40;
    if ( a7 )
    {
      v73 = *(_DWORD *)(v16 + 2432) + 40;
      v76 = v73;
    }
    PoolWithTag = P;
  }
  if ( !v15 || *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
    goto LABEL_39;
  }
  memset(v94, 0, sizeof(v94));
  v95 = 0LL;
  v96 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 832), 1u);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
LABEL_38:
    ExReleaseResourceLite((PERESOURCE)(v16 + 832));
    goto LABEL_39;
  }
  v21 = *(_QWORD *)(v16 + 48);
  if ( a2 != v21 && !*(_DWORD *)(*(_QWORD *)(v21 + 280) + 4LL) )
  {
    v22 = NtfsAddOpenAttributeForScb(a1, v16, v21);
    v85 = v22;
    v23 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
    v24 = *v23;
    if ( v24 <= 0x2C )
    {
      v25 = *(_QWORD *)(v22 + 32);
      if ( (v23[3] & 1) != 0 )
      {
        v26 = (char *)v23 + v24 * (*(_DWORD *)(v25 + 16) - 1) + 24;
      }
      else
      {
        v26 = (char *)v23 + *(unsigned int *)(v25 + 16);
      }
      memmove(v94, v26, *v23);
      ExReleaseResourceLite((PERESOURCE)(v16 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v16 + 48), 0, 28, (__int64)v94, v24, 0, 0LL, 0, 0LL, 0, 0, 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 832), 1u);
      goto LABEL_29;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1602C5u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442501LL);
LABEL_147:
    *(_DWORD *)(a1 + 4) |= 0x80000u;
    *(_DWORD *)(a1 + 384) = 3;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x160239u);
    }
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442361LL);
    goto LABEL_150;
  }
LABEL_29:
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
    goto LABEL_38;
  }
  v27 = NtfsAddOpenAttributeForScb(a1, v16, a2);
  v85 = v27;
  v28 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
  v29 = *v28;
  if ( v29 > 0x2C )
  {
LABEL_150:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x160314u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442580LL);
LABEL_153:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x13500161B99LL,
      v38,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161B99LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x161B99u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1448857LL);
    __debugbreak();
    JUMPOUT(0x1C015DEDDLL);
  }
  v30 = *(_QWORD *)(v27 + 32);
  if ( (v28[3] & 1) != 0 )
  {
    v31 = (char *)v28 + v29 * (*(_DWORD *)(v30 + 16) - 1) + 24;
  }
  else
  {
    v31 = (char *)v28 + *(unsigned int *)(v30 + 16);
  }
  memmove(v94, v31, *v28);
  ExReleaseResourceLite((PERESOURCE)(v16 + 832));
  v32 = *(unsigned __int16 *)(a2 + 256);
  if ( (_WORD)v32 )
  {
    v33 = *(_QWORD *)(a2 + 264);
  }
  else
  {
    v33 = 0LL;
  }
  NtfsWriteLog(a1, a2, 0, 28, (__int64)v94, v29, 0, v33, v32, 0LL, 0, 0, 0);
LABEL_39:
  if ( v70 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v70 - 1) + 40, 'LFtN');
    v72 = PoolWithTag;
  }
  v98 = (char *)PoolWithTag;
  v99[0] = 40;
  v34 = 1;
  *((_WORD *)PoolWithTag + 7) = v70;
  v35 = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v70 )
  {
    v90 = PoolWithTag + 2;
    v36 = v70;
    v82 = v70;
    v37 = v86;
    v91 = v86;
    v83 = 0LL;
    v84 = 0LL;
    v77 = 0;
    while ( 1 )
    {
      if ( !v36 )
      {
        v99[0] += 8 * (v70 - 1);
        v34 = 1;
        goto LABEL_57;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v37, &v84, &v83, 0LL, 0LL) )
      {
        break;
      }
      v40 = v84;
      if ( !v84 )
      {
        goto LABEL_153;
      }
      v41 = v83;
      if ( v83 > v36 )
      {
        v41 = v36;
      }
      v83 = v41;
      for ( i = 0; ; ++i )
      {
        v77 = i;
        if ( i >= (unsigned int)v41 )
        {
          break;
        }
        *v35++ = v40;
        v90 = v35;
        v84 = ++v40;
      }
      v37 += v41;
      v91 = v37;
      v36 -= v41;
      v82 = v36;
    }
    v39 = (unsigned int *)(a1 + 24);
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *v39 )
    {
      NtfsCleanupFailedTransaction(a1);
    }
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v16 + 232));
    goto LABEL_132;
  }
LABEL_57:
  if ( a6 )
  {
    v100 = (__int64)a5;
    v101 = a6;
    v78 = 1;
    v43 = 1;
    v34 = 2;
  }
  else
  {
    v43 = 0;
  }
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v44 = 2LL * v34;
    *(_QWORD *)&v99[2 * v44 - 2] = a8;
    v99[2 * v44] = a9;
    v43 = v34++;
  }
  v45 = v79;
  *(_WORD *)PoolWithTag = v79;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v99[0];
  v46 = v99[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  *((_WORD *)PoolWithTag + 4) = v46;
  if ( a5 && a5 != a8 )
  {
    *((_WORD *)PoolWithTag + 4) = v46 + ((a6 + 7) & 0xFFF8);
  }
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 280) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v16 + 48) )
  {
    v47 = *(_WORD *)(v16 + 360) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 248) == 160 )
  {
    v47 = *(_WORD *)(a2 + 720) >> 9;
  }
  else
  {
    v47 = 0;
  }
  *((_WORD *)PoolWithTag + 11) = v47;
  *((_QWORD *)PoolWithTag + 3) = v86;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v16 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v45 == 27 )
  {
    v48 = *(_QWORD *)(a1 + 408);
    if ( v48 )
    {
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 208LL), a1);
    }
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v16 + 1168), 1u);
  v49 = *(unsigned __int16 **)(v16 + 1272);
  if ( (v49[3] & 1) != 0 )
  {
    v50 = (__int64)v49 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v49 + 24;
  }
  else
  {
    v50 = (__int64)v49 + *(unsigned int *)(a1 + 24);
  }
  v81 = (LARGE_INTEGER *)v50;
  if ( a7 == 1 )
  {
    v53 = a8;
    v51 = *a8;
    v87 = *a8;
    if ( (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
    {
      v52 = -((v99[0] + 7) & 0xFFFFFFF8);
      v69 = v52;
      if ( v78 )
      {
        v52 -= (v99[4 * v78] + 7) & 0xFFFFFFF8;
        v69 = v52;
      }
      v74 = -1;
      goto LABEL_90;
    }
  }
  else
  {
    v51 = *(_QWORD *)(v50 + 24);
    v87 = v51;
    if ( a7 )
    {
      v52 = (v99[0] + 7) & 0xFFFFFFF8;
      v69 = v52;
      if ( v43 )
      {
        v52 += (v99[4 * v43] + 7) & 0xFFFFFFF8;
        v69 = v52;
      }
      v74 = 1;
      v53 = a8;
      goto LABEL_90;
    }
    v53 = a8;
  }
  v52 = 0;
LABEL_90:
  v54 = 0;
  if ( !a5 )
  {
    v54 = 4;
  }
  v55 = v54 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v56 = 0;
  if ( !v53 )
  {
    v56 = 8;
  }
  v39 = (unsigned int *)(a1 + 24);
  v71 = LfsWrite(
          *(_QWORD *)(v16 + 232),
          v34,
          &v98,
          v52,
          (_DWORD *)(a1 + 24),
          v51,
          *(_QWORD *)(v50 + 16),
          v52 + v73,
          v56 | v55,
          &v80,
          (unsigned __int64 *)&Lsn.QuadPart);
  if ( NtfsRemainingSpaceThreshold && v71 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v58 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 7472), 0LL);
      if ( !v58 || byte_1C00A813C )
      {
        break;
      }
      if ( v58 == _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 7472), 0LL, v58) )
      {
        if ( (_InterlockedExchange(&dword_1C00A80F8, 5) & 1) == 0 )
        {
          v59 = (unsigned int)(*(_DWORD *)(v16 + 4880) + 1);
          *(_DWORD *)(v16 + 4880) = v59;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v57, &logsup_c1193, v16, v59);
          }
          if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL
            || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
          {
            xmmword_1C00A8150 = (__int128)*ActivityIdThread;
            v61 = (const GUID *)&xmmword_1C00A8150;
            qword_1C00A8148 = (__int64)&xmmword_1C00A8150;
          }
          else
          {
            v61 = 0LL;
            qword_1C00A8148 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq_EtwWriteTransfer(v57, &WORKITEM_QUEUE, v61, v59, (__int64)Dpc);
          }
          ExQueueWorkItem(&stru_1C00A8118, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v62 = *(_DWORD *)(a1 + 428);
  if ( (v62 & 0x400) != 0 && v79 == 27 && *(_QWORD *)(a1 + 408) )
  {
    *(_DWORD *)(a1 + 428) = v62 & 0xFFFFFBFF;
  }
  v63 = v81;
  v81[4].HighPart += v69;
  v63[4].LowPart += v74;
  *(LARGE_INTEGER *)(v50 + 16) = Lsn;
  if ( *(_DWORD *)(v16 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
  {
    v63[5].LowPart = v80;
  }
  v64.QuadPart = v87;
  if ( a7 != 1 )
  {
    v64 = Lsn;
  }
  *(LARGE_INTEGER *)(v50 + 24) = v64;
  if ( !v63[1].QuadPart )
  {
    v63[1] = Lsn;
  }
  if ( v68 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1296), 0xFFFFFFFF);
    v68 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v16 + 1168));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C00A813C && _InterlockedExchange(&dword_1C00A8138, 0) == 1 )
    {
      qword_1C00A8580 = SharedUserData.TickCountQuad + 50000000LL / (unsigned int)dword_1C00A7EB0;
      xmmword_1C00A8108 = xmmword_1C00793B0;
      qword_1C00A8100 = (__int64)&xmmword_1C00A8108;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v72;
LABEL_132:
  if ( v68 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1064), 1u);
    v67 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 1296));
    if ( *v39 )
    {
      NtfsFreeRestartTableIndex(a1, v16 + 1064, *v39);
      if ( !*(_WORD *)(*(_QWORD *)(v16 + 1272) + 4LL) )
      {
        KeSetEvent((PRKEVENT)(v16 + 5408), 0, 0);
      }
      *v39 = 0;
    }
    PoolWithTag = v72;
  }
  if ( v67 )
  {
    ExReleaseResourceLite((PERESOURCE)(v16 + 1064));
  }
  if ( PoolWithTag != P )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return Lsn;
}
