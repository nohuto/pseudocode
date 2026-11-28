/*
 * XREFs of NtfsWriteLog @ 0x1C0120950
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00472B0 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C0053210 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005BED4 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00CE644 (NtfsDeleteAttributeAllocation.c)
 *     NtfsFreeBitmapRun @ 0x1C00D15A8 (NtfsFreeBitmapRun.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsAddNameToParent @ 0x1C00E41C4 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     InsertSimpleAllocation @ 0x1C00E71F8 (InsertSimpleAllocation.c)
 *     DeleteSimple @ 0x1C00E74D0 (DeleteSimple.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     PruneIndex @ 0x1C0130834 (PruneIndex.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0133984 (InsertWithBufferSplit.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsAllocateBitmapRun @ 0x1C013FE3C (NtfsAllocateBitmapRun.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     InsertSimpleRoot @ 0x1C014EF10 (InsertSimpleRoot.c)
 *     NtfsAssignSecurity @ 0x1C0152390 (NtfsAssignSecurity.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0156880 (NtfsWriteCompensationLogRecord.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C0178C5C (SplitFileRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C01797FC (NtfsInitializeMftRecord.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01FC038 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01FCC6C (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0244240 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C025B170 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C025B2C0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C025DA30 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C025DBE0 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C025DD28 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C025DE98 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C025DFC8 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C025E168 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02614BC (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C002782C (NtfsFreeAttributeEntry.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0130550 (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C017C4F4 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  unsigned int v14; // esi
  int v15; // r15d
  unsigned int v16; // r13d
  __int64 v17; // rbx
  int v18; // r12d
  int v19; // eax
  _OWORD *PoolWithTag; // rdi
  unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // r12d
  unsigned int v24; // r15d
  __int64 v25; // rax
  int v26; // r13d
  __int64 v27; // rax
  int v28; // r10d
  __int16 v29; // ax
  unsigned __int16 *v30; // rdx
  _DWORD *v31; // r9
  __int64 v32; // rdi
  __int64 v33; // rax
  __int64 *v34; // r10
  int v35; // ecx
  int v36; // r8d
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  LARGE_INTEGER *v41; // rcx
  LARGE_INTEGER v42; // rax
  int v43; // r9d
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int i; // eax
  _QWORD *v47; // r8
  struct _ERESOURCE *v48; // r12
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  unsigned __int16 *v52; // r8
  size_t v53; // r9
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  unsigned __int16 *v59; // r8
  size_t v60; // r9
  __int64 v61; // rdx
  signed __int64 v62; // rax
  int v63; // r9d
  __int128 *ActivityIdThread; // rax
  const GUID *v65; // r8
  __int64 v67; // r9
  unsigned int v68; // r8d
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v70; // [rsp+71h] [rbp-1C7h]
  char v71; // [rsp+73h] [rbp-1C5h]
  unsigned int v72; // [rsp+74h] [rbp-1C4h]
  __int64 v73; // [rsp+80h] [rbp-1B8h]
  unsigned int v74; // [rsp+80h] [rbp-1B8h]
  _OWORD *P; // [rsp+88h] [rbp-1B0h]
  int v76; // [rsp+98h] [rbp-1A0h]
  int v77; // [rsp+9Ch] [rbp-19Ch]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-198h] BYREF
  _QWORD *v79; // [rsp+A8h] [rbp-190h]
  int v80; // [rsp+B0h] [rbp-188h]
  unsigned int v81; // [rsp+B4h] [rbp-184h]
  int v82; // [rsp+B8h] [rbp-180h]
  int v83; // [rsp+BCh] [rbp-17Ch]
  int v84; // [rsp+C0h] [rbp-178h]
  DWORD v85; // [rsp+C4h] [rbp-174h] BYREF
  LARGE_INTEGER *v86; // [rsp+C8h] [rbp-170h]
  unsigned int v87; // [rsp+D0h] [rbp-168h]
  __int64 v88; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v90; // [rsp+E8h] [rbp-150h]
  __int64 v91; // [rsp+F0h] [rbp-148h]
  __int64 v92; // [rsp+F8h] [rbp-140h]
  __int64 v93; // [rsp+100h] [rbp-138h]
  __int64 v94; // [rsp+108h] [rbp-130h]
  __int64 v95; // [rsp+110h] [rbp-128h]
  _OWORD *v96; // [rsp+118h] [rbp-120h]
  PVOID BcbVoid; // [rsp+120h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp-110h]
  _OWORD v99[2]; // [rsp+130h] [rbp-108h] BYREF
  __int64 v100; // [rsp+150h] [rbp-E8h]
  int v101; // [rsp+158h] [rbp-E0h]
  _OWORD v102[6]; // [rsp+160h] [rbp-D8h] BYREF
  _OWORD *v103; // [rsp+1C0h] [rbp-78h] BYREF
  _DWORD v104[2]; // [rsp+1C8h] [rbp-70h]
  __int64 v105; // [rsp+1D0h] [rbp-68h]
  int v106; // [rsp+1D8h] [rbp-60h]

  v84 = a4;
  BcbVoid = a3;
  v73 = a2;
  v95 = a1;
  memset(v102, 0, sizeof(v102));
  Lsn.QuadPart = 0LL;
  v83 = 0;
  v14 = 0;
  v72 = 0;
  v76 = 0;
  v80 = 0;
  v77 = 0;
  v85 = 0;
  v15 = a6;
  if ( a9 || a6 )
  {
    v17 = *(_QWORD *)(a2 + 184);
    v18 = a13;
    v16 = (unsigned int)(a13 + *(_DWORD *)(v17 + 480)) >> *(_DWORD *)(v17 + 488);
  }
  else
  {
    v16 = 0;
    v17 = *(_QWORD *)(a2 + 184);
    v18 = a13;
  }
  v91 = a10 >> *(_BYTE *)(v17 + 488);
  v71 = 0;
  v70 = 0;
  v94 = v17;
  v19 = *(_DWORD *)(v17 + 4);
  if ( (v19 & 0x1000) == 0 || (v19 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  else
  {
    PoolWithTag = v102;
    P = v102;
    if ( !*(_DWORD *)(a1 + 24) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 1064), 1u);
      if ( **(unsigned __int16 **)(v17 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v17 + 1272) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v17 + 1281)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v17 + 5416) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 376) = 3;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x16022Fu);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442351LL);
      }
      *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(a1, v17 + 1064);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 1296), 1u) )
        *(_QWORD *)(v17 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v17 + 232));
      v71 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v21 = *(unsigned __int16 **)(v17 + 1272);
      if ( (v21[3] & 1) != 0 )
        v22 = (__int64)v21 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v21 + 24;
      else
        v22 = (__int64)v21 + *(unsigned int *)(a1 + 24);
      v86 = (LARGE_INTEGER *)v22;
      *(_BYTE *)(v22 + 4) = 1;
      *(LARGE_INTEGER *)(v22 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v22 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v22 + 8) = NtfsLarge0;
      *(_DWORD *)(v22 + 36) = 40;
      *(_DWORD *)(v22 + 32) = 1;
      ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
      v70 = 0;
      v76 = 40;
      v80 = 40;
      if ( a7 )
      {
        v76 = *(_DWORD *)(v17 + 2416) + 40;
        v80 = v76;
      }
      PoolWithTag = v102;
      v14 = 0;
      a2 = v73;
    }
    if ( v18 && !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    {
      memset(v99, 0, sizeof(v99));
      v100 = 0LL;
      v101 = 0;
      v48 = (struct _ERESOURCE *)(v17 + 832);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 832), 1u);
      v49 = *(_QWORD *)(v73 + 280);
      if ( *(_DWORD *)(v49 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v17 + 832));
      }
      else
      {
        v50 = *(_QWORD *)(v17 + 48);
        if ( v73 != v50 && !*(_DWORD *)(*(_QWORD *)(v50 + 280) + 4LL) )
        {
          v58 = NtfsAddOpenAttributeForScb(a1, v17);
          v93 = v58;
          v59 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4904) + 208LL);
          v60 = *v59;
          LODWORD(v79) = *v59;
          if ( (v59[3] & 1) != 0 )
            v61 = (unsigned int)(v60 * (*(_DWORD *)(*(_QWORD *)(v58 + 32) + 16LL) - 1)) + 24LL;
          else
            v61 = *(unsigned int *)(*(_QWORD *)(v58 + 32) + 16LL);
          memmove(v99, (char *)v59 + v61, v60);
          v48 = (struct _ERESOURCE *)(v17 + 832);
          ExReleaseResourceLite((PERESOURCE)(v17 + 832));
          NtfsWriteLog(a1, *(_QWORD *)(v17 + 48), 0, 28, (__int64)v99, (_DWORD)v79, 0, 0LL, 0, 0LL, 0, 0, 0);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 832), 1u);
          v49 = *(_QWORD *)(v73 + 280);
        }
        if ( *(_DWORD *)(v49 + 4) )
        {
          ExReleaseResourceLite(v48);
        }
        else
        {
          v51 = NtfsAddOpenAttributeForScb(a1, v17);
          v93 = v51;
          v52 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4904) + 208LL);
          v53 = *v52;
          LODWORD(v79) = *v52;
          if ( (v52[3] & 1) != 0 )
            v54 = (unsigned int)(v53 * (*(_DWORD *)(*(_QWORD *)(v51 + 32) + 16LL) - 1)) + 24LL;
          else
            v54 = *(unsigned int *)(*(_QWORD *)(v51 + 32) + 16LL);
          memmove(v99, (char *)v52 + v54, v53);
          ExReleaseResourceLite((PERESOURCE)(v17 + 832));
          v55 = *(unsigned __int16 *)(v73 + 256);
          if ( (_WORD)v55 )
            v56 = *(_QWORD *)(v73 + 264);
          else
            v56 = 0LL;
          NtfsWriteLog(a1, v73, 0, 28, (__int64)v99, (_DWORD)v79, 0, v56, v55, 0LL, 0, 0, 0);
        }
      }
    }
    if ( v16 > 8 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v16 - 1) + 40, 0x4C46744Eu);
      P = PoolWithTag;
    }
    v103 = PoolWithTag;
    v104[0] = 40;
    v23 = 1;
    v82 = 1;
    *((_WORD *)PoolWithTag + 7) = v16;
    v79 = PoolWithTag + 2;
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v16 )
    {
      v96 = PoolWithTag + 2;
      v24 = v16;
      v87 = v16;
      v25 = v91;
      v90 = v91;
      v88 = 0LL;
      v89 = 0LL;
      v81 = 0;
      while ( 1 )
      {
        if ( !v24 )
        {
          v104[0] = v104[0] - 8 + 8 * v16;
          v15 = a6;
          goto LABEL_25;
        }
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v73, 0, v25, &v89, &v88, 0LL, 0LL) )
          break;
        v44 = v89;
        if ( !v89 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1448765,
            v43,
            *(_QWORD *)(v73 + 176) + 8LL,
            *(_QWORD *)(v73 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161B3DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x161B3Du);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v73 + 176) + 8, *(_QWORD *)(v73 + 176), 1448765LL);
        }
        v45 = v88;
        if ( v88 > v24 )
          v45 = v24;
        v88 = v45;
        for ( i = 0; ; ++i )
        {
          v81 = i;
          if ( i >= (unsigned int)v45 )
            break;
          v47 = v79;
          *v79 = v44;
          v79 = v47 + 1;
          v96 = v47 + 1;
          v89 = ++v44;
        }
        v25 = v45 + v90;
        v90 += v45;
        v24 -= v45;
        v87 = v24;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
        NtfsCleanupFailedTransaction(a1);
      Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v17 + 232));
    }
    else
    {
LABEL_25:
      if ( v15 )
      {
        v105 = (__int64)a5;
        v106 = v15;
        v83 = 1;
        v26 = 1;
        v23 = 2;
        v82 = 2;
      }
      else
      {
        v26 = 0;
      }
      if ( a5 != a8 && a9 && a7 != 1 )
      {
        v27 = 2LL * v23;
        *(_QWORD *)&v104[2 * v27 - 2] = a8;
        v104[2 * v27] = a9;
        v26 = v23++;
        v82 = v23;
      }
      v28 = v84;
      *(_WORD *)PoolWithTag = v84;
      *((_WORD *)PoolWithTag + 1) = a7;
      *((_WORD *)PoolWithTag + 2) = v104[0];
      *((_WORD *)PoolWithTag + 3) = v15;
      v29 = *((_WORD *)PoolWithTag + 2);
      *((_WORD *)PoolWithTag + 4) = v29;
      if ( a5 && a5 != a8 )
        *((_WORD *)PoolWithTag + 4) = v29 + ((v15 + 7) & 0xFFF8);
      *((_WORD *)PoolWithTag + 5) = a9;
      *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(v73 + 280) + 8LL);
      *((_WORD *)PoolWithTag + 8) = a11;
      *((_WORD *)PoolWithTag + 9) = a12;
      if ( v73 == *(_QWORD *)(v17 + 48) )
      {
        *((_WORD *)PoolWithTag + 11) = *(_WORD *)(v17 + 360) >> 9;
      }
      else if ( *(_DWORD *)(v73 + 248) == 160 )
      {
        *((_WORD *)PoolWithTag + 11) = *(_WORD *)(v73 + 720) >> 9;
      }
      else
      {
        *((_WORD *)PoolWithTag + 11) = 0;
      }
      *((_QWORD *)PoolWithTag + 3) = v91;
      *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v17 + 480) >> 9);
      if ( (*(_DWORD *)(a1 + 420) & 0x400) != 0 && v28 == 27 )
      {
        v57 = *(_QWORD *)(a1 + 400);
        if ( v57 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 208LL), a1, a8);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v17 + 1168), 1u);
      v30 = *(unsigned __int16 **)(v17 + 1272);
      v31 = (_DWORD *)(a1 + 24);
      if ( (v30[3] & 1) != 0 )
        v32 = (__int64)v30 + (*v31 - 1) * (unsigned int)*v30 + 24;
      else
        v32 = (__int64)v30 + (unsigned int)*v31;
      v86 = (LARGE_INTEGER *)v32;
      if ( a7 == 1 )
      {
        v34 = a8;
        v33 = *a8;
        v92 = *a8;
        if ( (*(_DWORD *)(v17 + 4) & 0x10) == 0 )
        {
          v14 = -((v104[0] + 7) & 0xFFFFFFF8);
          v72 = v14;
          if ( v83 )
          {
            v14 -= (v104[4 * v83] + 7) & 0xFFFFFFF8;
            v72 = v14;
          }
          v77 = -1;
        }
      }
      else
      {
        v33 = *(_QWORD *)(v32 + 24);
        v92 = v33;
        if ( a7 )
        {
          v14 = (v104[0] + 7) & 0xFFFFFFF8;
          v72 = v14;
          if ( v26 )
          {
            v14 += (v104[4 * v26] + 7) & 0xFFFFFFF8;
            v72 = v14;
          }
          v77 = 1;
        }
        v34 = a8;
      }
      v35 = 0;
      if ( !v34 )
        v35 = 8;
      v36 = v35 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
      v37 = 0;
      if ( !a5 )
        v37 = 4;
      v74 = LfsWrite(
              *(_QWORD *)(v17 + 232),
              v23,
              (unsigned int)&v103,
              (_DWORD)v31,
              a1 + 24,
              v33,
              *(_QWORD *)(v32 + 16),
              v14 + v76,
              v37 | (unsigned int)v36,
              (__int64)&v85,
              (__int64)&Lsn);
      if ( NtfsRemainingSpaceThreshold && v74 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
      {
        while ( 1 )
        {
          v62 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 7456), 0LL);
          if ( !v62 || byte_1C00A4154 )
            break;
          if ( v62 == _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 7456), 0LL, v62) )
          {
            if ( (_InterlockedExchange(&dword_1C00A4110, 5) & 1) == 0 )
            {
              v63 = *(_DWORD *)(v17 + 4864) + 1;
              *(_DWORD *)(v17 + 4864) = v63;
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v39, &logsup_c1177, v17, v63);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v39, v38)) != 0LL )
              {
                xmmword_1C00A4168 = *ActivityIdThread;
                v65 = (const GUID *)&xmmword_1C00A4168;
                qword_1C00A4160 = (__int64)&xmmword_1C00A4168;
              }
              else
              {
                v65 = 0LL;
                qword_1C00A4160 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
              {
                LODWORD(Dpc) = 1;
                McTemplateK0pq_EtwWriteTransfer(v39, &WORKITEM_QUEUE, v65, &stru_1C00A4130, Dpc);
              }
              ExQueueWorkItem(&stru_1C00A4130, CriticalWorkQueue);
            }
            break;
          }
        }
      }
      v40 = *(_DWORD *)(a1 + 420);
      if ( (v40 & 0x400) != 0 && v84 == 27 && *(_QWORD *)(a1 + 400) )
        *(_DWORD *)(a1 + 420) = v40 & 0xFFFFFBFF;
      v41 = v86;
      v86[4].HighPart += v72;
      v41[4].LowPart += v77;
      v41[2] = Lsn;
      if ( *(_DWORD *)(v17 + 4876) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
        v41[5].LowPart = v85;
      v42.QuadPart = v92;
      if ( a7 != 1 )
        v42 = Lsn;
      *(LARGE_INTEGER *)(v32 + 24) = v42;
      if ( !v41[1].QuadPart )
        v41[1] = Lsn;
      if ( v71 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 1296), 0xFFFFFFFF);
        v71 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v17 + 1168));
      *(_DWORD *)(a1 + 4) |= 0x20u;
      if ( BcbVoid )
      {
        CcSetDirtyPinnedData(BcbVoid, &Lsn);
        if ( !byte_1C00A4154 && _InterlockedExchange(&dword_1C00A4150, 0) == 1 )
        {
          qword_1C00A4598 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C00A3ED0;
          xmmword_1C00A4120 = xmmword_1C0072A08;
          qword_1C00A4118 = (__int64)&xmmword_1C00A4120;
          KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
        }
      }
      PoolWithTag = P;
    }
    if ( v71 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 1064), 1u);
      v70 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 1296));
      v68 = *(_DWORD *)(a1 + 24);
      if ( v68 )
      {
        NtfsFreeRestartTableIndex(a1, v17 + 1064, v68, v67);
        if ( !*(_WORD *)(*(_QWORD *)(v17 + 1272) + 4LL) )
          KeSetEvent((PRKEVENT)(v17 + 5392), 0, 0);
        *(_DWORD *)(a1 + 24) = 0;
      }
      PoolWithTag = P;
    }
    if ( v70 )
      ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
    if ( PoolWithTag != v102 )
      ExFreePoolWithTag(PoolWithTag, 0);
    return Lsn;
  }
}
