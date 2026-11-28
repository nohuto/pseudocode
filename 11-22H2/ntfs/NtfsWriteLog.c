/*
 * XREFs of NtfsWriteLog @ 0x1C012D830
 * Callers:
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00018B8 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0055CA0 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E0DC (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     InsertSimpleRoot @ 0x1C01224B0 (InsertSimpleRoot.c)
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     InsertSimpleAllocation @ 0x1C01234E4 (InsertSimpleAllocation.c)
 *     DeleteSimple @ 0x1C0124188 (DeleteSimple.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     PruneIndex @ 0x1C0125E48 (PruneIndex.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CD54 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C013DE14 (SplitFileRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C013E764 (NtfsInitializeMftRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0140FC8 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsFreeBitmapRun @ 0x1C014E604 (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C015149C (NtfsAllocateBitmapRun.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0155918 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     NtfsAssignSecurity @ 0x1C01639FC (NtfsAssignSecurity.c)
 *     NtfsExtendBitmap @ 0x1C018719C (NtfsExtendBitmap.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C460 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE4C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C02037EC (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C02057E0 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C02063B4 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244330 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0262F2C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C026307C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C02657D8 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C0265984 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C0265AC8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0265C38 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0265D64 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C0265EFC (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0268064 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0269388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C0028610 (NtfsFreeAttributeEntry.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     Feature_815053113__private_IsEnabledDeviceUsage @ 0x1C0037624 (Feature_815053113__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C011901C (NtfsAddOpenAttributeForScb.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C012E910 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     TxfAddLsnPair @ 0x1C01863BC (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D780 (NtfsCleanupFailedTransaction.c)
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
  int v15; // r12d
  __int64 v16; // rdi
  int v17; // eax
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rsi
  size_t v23; // r12
  unsigned __int16 *v24; // rdx
  __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rsi
  size_t v28; // r12
  unsigned __int16 *v29; // rdx
  __int64 v30; // rax
  char *v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // r12d
  _QWORD *v35; // rsi
  unsigned int v36; // r12d
  __int64 v37; // r13
  __int64 v38; // rdx
  int v39; // r9d
  unsigned int *v40; // r13
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned int i; // eax
  int v44; // r13d
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // r11d
  __int16 v48; // ax
  __int64 v49; // rcx
  unsigned __int16 *v50; // rdx
  __int64 v51; // rsi
  __int64 v52; // rax
  unsigned int v53; // r9d
  __int64 *v54; // r10
  int v55; // ecx
  int v56; // r8d
  int v57; // ecx
  __int64 v58; // rcx
  signed __int64 v59; // rax
  __int64 v60; // r9
  __int128 *ActivityIdThread; // rax
  const GUID *v62; // r8
  int v63; // eax
  LARGE_INTEGER *v64; // rdx
  LARGE_INTEGER v65; // rax
  PKDPC Dpc; // [rsp+20h] [rbp-228h]
  char v68; // [rsp+71h] [rbp-1D7h]
  char v69; // [rsp+73h] [rbp-1D5h]
  unsigned int v70; // [rsp+74h] [rbp-1D4h]
  unsigned int v71; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v72; // [rsp+7Ch] [rbp-1CCh]
  _OWORD *v73; // [rsp+88h] [rbp-1C0h]
  int v74; // [rsp+9Ch] [rbp-1ACh]
  int v75; // [rsp+A0h] [rbp-1A8h]
  LARGE_INTEGER Lsn; // [rsp+A8h] [rbp-1A0h] BYREF
  int v77; // [rsp+B0h] [rbp-198h]
  unsigned int v78; // [rsp+B4h] [rbp-194h]
  int v79; // [rsp+B8h] [rbp-190h]
  int v80; // [rsp+BCh] [rbp-18Ch]
  DWORD v81; // [rsp+C0h] [rbp-188h] BYREF
  LARGE_INTEGER *v82; // [rsp+C8h] [rbp-180h]
  unsigned int v83; // [rsp+D0h] [rbp-178h]
  __int64 v84; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-160h]
  __int64 v87; // [rsp+F0h] [rbp-158h]
  __int64 v88; // [rsp+F8h] [rbp-150h]
  __int64 v89; // [rsp+100h] [rbp-148h]
  __int64 v90; // [rsp+108h] [rbp-140h]
  int IsEnabledDeviceUsage; // [rsp+110h] [rbp-138h]
  int v92; // [rsp+114h] [rbp-134h]
  _OWORD *v93; // [rsp+118h] [rbp-130h]
  __int64 v94; // [rsp+120h] [rbp-128h]
  PVOID BcbVoid; // [rsp+128h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-118h]
  _OWORD v97[2]; // [rsp+138h] [rbp-110h] BYREF
  __int64 v98; // [rsp+158h] [rbp-F0h]
  int v99; // [rsp+160h] [rbp-E8h]
  _OWORD P[6]; // [rsp+170h] [rbp-D8h] BYREF
  _OWORD *v101; // [rsp+1D0h] [rbp-78h] BYREF
  _DWORD v102[2]; // [rsp+1D8h] [rbp-70h]
  __int64 v103; // [rsp+1E0h] [rbp-68h]
  int v104; // [rsp+1E8h] [rbp-60h]

  v80 = a4;
  BcbVoid = a3;
  v90 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v79 = 0;
  v70 = 0;
  v74 = 0;
  v77 = 0;
  v75 = 0;
  v81 = 0;
  if ( a9 || a6 )
  {
    v15 = a13;
    v71 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 184) + 480LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
  }
  else
  {
    v71 = 0;
    v15 = a13;
  }
  v16 = *(_QWORD *)(a2 + 184);
  v87 = a10 >> *(_BYTE *)(v16 + 488);
  v69 = 0;
  v68 = 0;
  v89 = v16;
  v17 = *(_DWORD *)(v16 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v73 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1064), 1u);
    if ( **(unsigned __int16 **)(v16 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v16 + 1272) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v16 + 1281)
      && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v16 + 5432) != CurrentThread) )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 384) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x160238u);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442360LL);
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(a1, v16 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1296), 1u) )
      *(_QWORD *)(v16 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v16 + 232));
    v69 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v16 + 1272);
    if ( (v19[3] & 1) != 0 )
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v19 + 24;
    else
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 24);
    v82 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v16 + 1064));
    v68 = 0;
    v74 = 40;
    v77 = 40;
    if ( a7 )
    {
      v74 = *(_DWORD *)(v16 + 2432) + 40;
      v77 = v74;
    }
    PoolWithTag = P;
  }
  if ( v15 && !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
    memset(v97, 0, sizeof(v97));
    v98 = 0LL;
    v99 = 0;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 832), 1u);
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
      goto LABEL_40;
    v21 = *(_QWORD *)(v16 + 48);
    if ( a2 != v21 && !*(_DWORD *)(*(_QWORD *)(v21 + 280) + 4LL) )
    {
      v22 = NtfsAddOpenAttributeForScb(a1, v16, v21);
      v86 = v22;
      v23 = **(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
      IsEnabledDeviceUsage = Feature_815053113__private_IsEnabledDeviceUsage();
      if ( IsEnabledDeviceUsage && (unsigned int)v23 > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1602C5u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442501LL);
      }
      v24 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
      v25 = *(_QWORD *)(v22 + 32);
      if ( (v24[3] & 1) != 0 )
        v26 = (char *)v24 + (*(_DWORD *)(v25 + 16) - 1) * (unsigned int)*v24 + 24;
      else
        v26 = (char *)v24 + *(unsigned int *)(v25 + 16);
      memmove(v97, v26, v23);
      ExReleaseResourceLite((PERESOURCE)(v16 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v16 + 48), 0, 28, (__int64)v97, v23, 0, 0LL, 0, 0LL, 0, 0, 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 832), 1u);
    }
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    {
LABEL_40:
      ExReleaseResourceLite((PERESOURCE)(v16 + 832));
    }
    else
    {
      v27 = NtfsAddOpenAttributeForScb(a1, v16, a2);
      v86 = v27;
      v28 = **(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
      v92 = Feature_815053113__private_IsEnabledDeviceUsage();
      if ( v92 && (unsigned int)v28 > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x160318u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442584LL);
      }
      v29 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
      v30 = *(_QWORD *)(v27 + 32);
      if ( (v29[3] & 1) != 0 )
        v31 = (char *)v29 + (*(_DWORD *)(v30 + 16) - 1) * (unsigned int)*v29 + 24;
      else
        v31 = (char *)v29 + *(unsigned int *)(v30 + 16);
      memmove(v97, v31, v28);
      ExReleaseResourceLite((PERESOURCE)(v16 + 832));
      v32 = *(unsigned __int16 *)(a2 + 256);
      if ( (_WORD)v32 )
        v33 = *(_QWORD *)(a2 + 264);
      else
        v33 = 0LL;
      NtfsWriteLog(a1, a2, 0, 28, (__int64)v97, v28, 0, v33, v32, 0LL, 0, 0, 0);
    }
  }
  if ( v71 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v71 - 1) + 40, 0x4C46744Eu);
    v73 = PoolWithTag;
  }
  v101 = PoolWithTag;
  v102[0] = 40;
  v34 = 1;
  *((_WORD *)PoolWithTag + 7) = v71;
  v35 = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v71 )
  {
    v93 = PoolWithTag + 2;
    v36 = v71;
    v83 = v71;
    v37 = v87;
    v94 = v87;
    v84 = 0LL;
    v85 = 0LL;
    v78 = 0;
    while ( 1 )
    {
      if ( !v36 )
      {
        v102[0] += 8 * (v71 - 1);
        v34 = 1;
        goto LABEL_59;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v37, &v85, &v84, 0LL, 0LL) )
        break;
      v41 = v85;
      if ( !v85 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448813, v39, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161B6DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x161B6Du);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1448813LL);
      }
      v42 = v84;
      if ( v84 > v36 )
        v42 = v36;
      v84 = v42;
      for ( i = 0; ; ++i )
      {
        v78 = i;
        if ( i >= (unsigned int)v42 )
          break;
        *v35++ = v41;
        v93 = v35;
        v85 = ++v41;
      }
      v37 += v42;
      v94 = v37;
      v36 -= v42;
      v83 = v36;
    }
    v40 = (unsigned int *)(a1 + 24);
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *v40 )
      NtfsCleanupFailedTransaction(a1, v38);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v16 + 232));
    goto LABEL_134;
  }
LABEL_59:
  if ( a6 )
  {
    v103 = (__int64)a5;
    v104 = a6;
    v79 = 1;
    v44 = 1;
    v34 = 2;
  }
  else
  {
    v44 = 0;
  }
  v45 = (__int64)a8;
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v46 = 2LL * v34;
    *(_QWORD *)&v102[2 * v46 - 2] = a8;
    v102[2 * v46] = a9;
    v44 = v34++;
  }
  v47 = v80;
  *(_WORD *)PoolWithTag = v80;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v102[0];
  v48 = v102[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  *((_WORD *)PoolWithTag + 4) = v48;
  if ( a5 && a5 != a8 )
  {
    v45 = 65528LL;
    *((_WORD *)PoolWithTag + 4) = v48 + ((a6 + 7) & 0xFFF8);
  }
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 280) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v16 + 48) )
  {
    *((_WORD *)PoolWithTag + 11) = *(_WORD *)(v16 + 360) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 248) == 160 )
  {
    *((_WORD *)PoolWithTag + 11) = *(_WORD *)(a2 + 720) >> 9;
  }
  else
  {
    v45 = 0LL;
    *((_WORD *)PoolWithTag + 11) = 0;
  }
  *((_QWORD *)PoolWithTag + 3) = v87;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v16 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v47 == 27 )
  {
    v49 = *(_QWORD *)(a1 + 408);
    if ( v49 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 208LL), a1, v45);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v16 + 1168), 1u);
  v50 = *(unsigned __int16 **)(v16 + 1272);
  if ( (v50[3] & 1) != 0 )
    v51 = (__int64)v50 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v50 + 24;
  else
    v51 = (__int64)v50 + *(unsigned int *)(a1 + 24);
  v82 = (LARGE_INTEGER *)v51;
  if ( a7 == 1 )
  {
    v54 = a8;
    v52 = *a8;
    v88 = *a8;
    if ( (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
    {
      v53 = -((v102[0] + 7) & 0xFFFFFFF8);
      v70 = v53;
      if ( v79 )
      {
        v53 -= (v102[4 * v79] + 7) & 0xFFFFFFF8;
        v70 = v53;
      }
      v75 = -1;
      goto LABEL_92;
    }
  }
  else
  {
    v52 = *(_QWORD *)(v51 + 24);
    v88 = v52;
    if ( a7 )
    {
      v53 = (v102[0] + 7) & 0xFFFFFFF8;
      v70 = v53;
      if ( v44 )
      {
        v53 += (v102[4 * v44] + 7) & 0xFFFFFFF8;
        v70 = v53;
      }
      v75 = 1;
      v54 = a8;
      goto LABEL_92;
    }
    v54 = a8;
  }
  v53 = 0;
LABEL_92:
  v55 = 0;
  if ( !a5 )
    v55 = 4;
  v56 = v55 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v57 = 0;
  if ( !v54 )
    v57 = 8;
  v40 = (unsigned int *)(a1 + 24);
  v72 = LfsWrite(
          *(_QWORD *)(v16 + 232),
          v34,
          (unsigned int)&v101,
          v53,
          a1 + 24,
          v52,
          *(_QWORD *)(v51 + 16),
          v53 + v74,
          v57 | (unsigned int)v56,
          (__int64)&v81,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v72 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v59 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 7472), 0LL);
      if ( !v59 || byte_1C00A813C )
        break;
      if ( v59 == _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 7472), 0LL, v59) )
      {
        if ( (_InterlockedExchange(&dword_1C00A80F8, 5) & 1) == 0 )
        {
          v60 = (unsigned int)(*(_DWORD *)(v16 + 4880) + 1);
          *(_DWORD *)(v16 + 4880) = v60;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v58, &logsup_c1200, v16, v60);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v58)) != 0LL )
          {
            xmmword_1C00A8150 = *ActivityIdThread;
            v62 = (const GUID *)&xmmword_1C00A8150;
            qword_1C00A8148 = (__int64)&xmmword_1C00A8150;
          }
          else
          {
            v62 = 0LL;
            qword_1C00A8148 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq_EtwWriteTransfer(v58, &WORKITEM_QUEUE, v62, v60, (__int64)Dpc);
          }
          ExQueueWorkItem(&stru_1C00A8118, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v63 = *(_DWORD *)(a1 + 428);
  if ( (v63 & 0x400) != 0 && v80 == 27 && *(_QWORD *)(a1 + 408) )
    *(_DWORD *)(a1 + 428) = v63 & 0xFFFFFBFF;
  v64 = v82;
  v82[4].HighPart += v70;
  v64[4].LowPart += v75;
  *(LARGE_INTEGER *)(v51 + 16) = Lsn;
  if ( *(_DWORD *)(v16 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v64[5].LowPart = v81;
  v65.QuadPart = v88;
  if ( a7 != 1 )
    v65 = Lsn;
  *(LARGE_INTEGER *)(v51 + 24) = v65;
  if ( !v64[1].QuadPart )
    v64[1] = Lsn;
  if ( v69 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1296), 0xFFFFFFFF);
    v69 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v16 + 1168));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C00A813C && _InterlockedExchange(&dword_1C00A8138, 0) == 1 )
    {
      qword_1C00A8580 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C00A7EB0;
      xmmword_1C00A8108 = xmmword_1C00793D0;
      qword_1C00A8100 = (__int64)&xmmword_1C00A8108;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v73;
LABEL_134:
  if ( v69 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1064), 1u);
    v68 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 1296));
    if ( *v40 )
    {
      NtfsFreeRestartTableIndex(a1, v16 + 1064, *v40);
      if ( !*(_WORD *)(*(_QWORD *)(v16 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v16 + 5408), 0, 0);
      *v40 = 0;
    }
    PoolWithTag = v73;
  }
  if ( v68 )
    ExReleaseResourceLite((PERESOURCE)(v16 + 1064));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
