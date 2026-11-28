/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9F4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005DCD4 (NtfsUpdateFcbAndScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsFillStandardInfo @ 0x1C0154930 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0159D00 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     NtfsTryOpenFcb @ 0x1C0181508 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CBC (TxfCreateAndAcquireFcb.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C018D2D0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7BC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C01A47C8 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB838 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C01B1C40 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C023A874 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0261FA4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026709C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C01009FC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01B1B98 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rsi
  __int64 v9; // r13
  unsigned __int8 v10; // di
  __int16 v11; // r14
  __int16 v12; // r15
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r9
  unsigned __int8 v20; // al
  __int64 v21; // rcx
  unsigned int v22; // edx
  unsigned int v23; // edx
  char v24; // al
  __int64 v25; // rdx
  bool i; // si
  __int64 v27; // rdi
  char v28; // al
  __int64 v29; // r8
  __int64 v30; // r15
  int v31; // r9d
  char v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rax
  char v35; // al
  char v36; // r12
  char v37; // al
  char v38; // al
  char v39; // r14
  char v40; // r12
  char v41; // r14
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  char v49; // al
  __int16 v50; // dx
  __int64 v51; // r8
  __int64 v52; // rax
  char v53; // al
  __int64 v54; // rax
  __int64 v55; // rcx
  const CLFS_LSN *v56; // rsi
  const CLFS_LSN *v57; // r14
  int v58; // edx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v60; // ecx
  __int64 v61; // rax
  char v62; // cl
  __int64 v63; // rax
  int v64; // r9d
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rax
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdi
  __int64 v74; // rax
  __int64 v75; // rax
  char v76; // al
  char v78[8]; // [rsp+38h] [rbp-170h]
  char v79[8]; // [rsp+38h] [rbp-170h]
  char v80; // [rsp+51h] [rbp-157h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v82; // [rsp+60h] [rbp-148h]
  char v83; // [rsp+61h] [rbp-147h]
  char v84; // [rsp+62h] [rbp-146h]
  unsigned int v85[3]; // [rsp+64h] [rbp-144h] BYREF
  _QWORD v86[12]; // [rsp+70h] [rbp-138h] BYREF
  __int16 v87; // [rsp+D0h] [rbp-D8h]
  __int16 v88; // [rsp+D4h] [rbp-D4h]
  __int64 v89; // [rsp+D8h] [rbp-D0h] BYREF
  _DWORD *v90; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v92; // [rsp+F0h] [rbp-B8h]
  __int128 v93; // [rsp+100h] [rbp-A8h]
  __int128 v94; // [rsp+110h] [rbp-98h]
  __int64 v95; // [rsp+120h] [rbp-88h]
  __int16 v96; // [rsp+128h] [rbp-80h]
  __int16 v97; // [rsp+12Ah] [rbp-7Eh]
  __int64 v98; // [rsp+130h] [rbp-78h]
  __int128 v99; // [rsp+138h] [rbp-70h]
  __int128 v100; // [rsp+148h] [rbp-60h]
  __int128 v101; // [rsp+158h] [rbp-50h]

  v8 = a1;
  v9 = a6;
  v10 = 0;
  v80 = 0;
  ullOffset = RootIndexFileReference;
  v11 = 0;
  v12 = 0;
  Bcb = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  memset(v86, 0, 0x50uLL);
  v86[10] = a5;
  v99 = *(_OWORD *)(a4 + 128);
  v92 = v99;
  v100 = *(_OWORD *)(a4 + 144);
  v93 = v100;
  v101 = *(_OWORD *)(a4 + 160);
  v94 = v101;
  v95 = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86) )
  {
    if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v13, &attrsup_c1361, *(_QWORD *)(a4 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 197982, v14, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0xBF0003055ELL);
    goto LABEL_281;
  }
  v15 = v86[0];
  if ( *(_DWORD *)v86[0] != 16 )
  {
    v72 = a4 + 8;
    v73 = 0x2C0003053ALL;
LABEL_215:
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, v73, v14, v72, a4, 0);
    v65 = v73;
    v66 = 0LL;
    goto LABEL_168;
  }
  v16 = *(_DWORD *)(v86[0] + 16LL);
  if ( v16 != 72 && v16 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 197961, v14, a4 + 8, a4, 0);
    v65 = 0xBE00030549LL;
    v66 = v15;
LABEL_168:
    NtfsAttachRepairInfoPriv(v8, 256, v66, (_LIST_ENTRY *)v65);
    v10 = 0;
LABEL_281:
    v41 = 1;
    goto LABEL_282;
  }
  v17 = v86[0] + *(unsigned __int16 *)(v86[0] + 20LL);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v17;
  v18 = *(_DWORD *)(v17 + 32);
  *(_DWORD *)(a4 + 176) = v18;
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v17 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v17 + 16);
  v19 = *(_QWORD *)(v17 + 24);
  *(_QWORD *)(a4 + 152) = v19;
  if ( (*(_DWORD *)(v17 + 40) & 1) != 0 )
    *(_DWORD *)(a4 + 16) |= 0x400u;
  *(_BYTE *)(a4 + 36) = (*(_DWORD *)(v17 + 40) >> 1) & 7;
  *(_BYTE *)(a4 + 37) = (*(_DWORD *)(v17 + 40) >> 4) & 3;
  v20 = BYTE1(*(_DWORD *)(v17 + 40)) & 0xF;
  *(_BYTE *)(a4 + 38) = v20;
  if ( v20 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v20 + 10984) )
    *(_BYTE *)(a4 + 38) = 0;
  if ( *(_DWORD *)(v15 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 256) = *(_DWORD *)(v17 + 48);
    *(_DWORD *)(a4 + 272) = *(_DWORD *)(v17 + 52);
    *(_QWORD *)(a4 + 280) = *(_QWORD *)(v17 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 280) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = v19;
  *(_DWORD *)(a4 + 180) = 0;
  v21 = v86[1];
  if ( (*(_BYTE *)(v86[1] + 22LL) & 2) != 0 )
    v22 = v18 | 0x10000000;
  else
    v22 = v18 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v22;
  if ( (*(_BYTE *)(v21 + 22) & 8) != 0 )
    v23 = v22 | 0x20000000;
  else
    v23 = v22 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v23;
  if ( v86[5] )
  {
    *(_DWORD *)v78 = 0;
    v24 = NtfsLookupExternalAttribute(v8, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v78, (__int64)v86);
  }
  else
  {
    v24 = NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
  }
  for ( i = v24; ; i = v28 )
  {
    v27 = v86[0];
    if ( !i || *(_DWORD *)v86[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v86[0] + 8LL) && !*(_QWORD *)(v86[0] + 16LL) )
    {
      if ( (*(_WORD *)(v86[0] + 12LL) & 0x80FF) != 0 )
        v54 = *(_QWORD *)(v86[0] + 64LL);
      else
        v54 = *(_QWORD *)(v86[0] + 40LL);
      *(_QWORD *)(a4 + 40) += v54 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v27 + 20) + v27 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v87 = ++v11;
      v88 = ++v12;
    }
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v28 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v28 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
  }
  if ( !v11 )
  {
    v72 = a4 + 8;
    if ( *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
    {
      v73 = 0xC000030639LL;
      v8 = a1;
      goto LABEL_215;
    }
  }
  *(_WORD *)(a4 + 190) = v12;
  *(_WORD *)(a4 + 188) = v11;
  if ( !i )
    i = *(_DWORD *)v27 != -1;
  if ( !a2 || *(_QWORD *)(a4 + 208) )
  {
    v30 = a1;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
  {
    v29 = *(unsigned int *)(a4 + 272);
    if ( (_DWORD)v29 )
    {
      v25 = *(_QWORD *)(a4 + 96);
      if ( *(_QWORD *)(v25 + 104) )
      {
        v30 = a1;
        *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v25, v29);
        v27 = v86[0];
LABEL_36:
        v31 = 0;
        goto LABEL_37;
      }
    }
  }
  v31 = 0;
  v89 = 0LL;
  LODWORD(a5) = 0;
  v30 = a1;
  while ( i && *(_DWORD *)v27 <= 0x50u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v74 = *(_QWORD *)(v27 + 64);
      else
        v74 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v74 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 80 )
    {
      NtfsMapAttributeValue(a1, a4, &v89, &a5, &Bcb, v86);
      NtfsSetFcbSecurityFromDescriptor(a1, a4, v89, a5, 0, 0);
      if ( v86[2] )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        v86[2] = Bcb;
        Bcb = 0LL;
      }
    }
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v68 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v68 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
    i = v68;
    v27 = v86[0];
    v31 = 0;
  }
LABEL_37:
  v32 = 0;
  while ( i && *(_DWORD *)v27 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      v62 = *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v63 = *(__int64 *)(v27 + 64) >> v62;
      else
        v63 = *(__int64 *)(v27 + 40) >> v62;
      *(_QWORD *)(a4 + 40) += v63;
    }
    if ( *(_DWORD *)v27 == 128 )
    {
      if ( *(__int16 *)(v27 + 12) < 0 && !v32 && (!*(_BYTE *)(v27 + 8) || !*(_QWORD *)(v27 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198341, 0, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v30, 256, v27, (_LIST_ENTRY *)0x1B1000306C5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x306C5u);
          NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198341LL);
        }
        v32 = 1;
        v82 = 1;
      }
      if ( !*(_BYTE *)(v27 + 9) )
      {
        if ( *(_BYTE *)(v27 + 8) )
        {
          if ( !*(_QWORD *)(v27 + 16) )
          {
            v42 = *(_QWORD *)(v27 + 40);
            *(_QWORD *)(a4 + 160) = v42;
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v27 + 48);
            if ( v9 )
            {
              *(_QWORD *)v9 = v42;
              *(_QWORD *)(v9 + 24) = v42;
              *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(v9 + 16) = *(_QWORD *)(v27 + 56);
              *(_BYTE *)(v9 + 33) = 0;
              *(_BYTE *)(v9 + 32) = *(_BYTE *)(v27 + 34);
              *(_WORD *)(v9 + 34) = *(_WORD *)(v27 + 12);
              v80 = 1;
            }
            if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
            {
              v43 = *(_QWORD *)(v27 + 64);
              *(_QWORD *)(a4 + 160) = v43;
              if ( v9 )
              {
                *(_QWORD *)(v9 + 24) = v43;
                if ( v43 < 0 )
                {
                  *(_QWORD *)(v9 + 24) = 0LL;
                }
                else
                {
                  v44 = *(_QWORD *)(a4 + 160);
                  if ( v43 > v44 )
                    *(_QWORD *)(v9 + 24) = v44;
                }
              }
            }
          }
        }
        else
        {
          v33 = *(unsigned int *)(v27 + 16);
          if ( (unsigned int)v33 > *(_DWORD *)(v27 + 4) - (unsigned int)*(unsigned __int16 *)(v27 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198372, 0, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(v30, 256, v27, (_LIST_ENTRY *)0x29000306E4LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x306E4u);
            NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198372LL);
          }
          *(_QWORD *)(a4 + 160) = v33;
          *(_QWORD *)(a4 + 168) = v33;
          *(_DWORD *)(a4 + 160) = (v33 + 7) & 0xFFFFFFF8;
          if ( v9 )
          {
            v34 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)v9 = v34;
            *(_QWORD *)(v9 + 24) = v34;
            *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v9 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(v9 + 32) = 256;
            *(_WORD *)(v9 + 34) = *(_WORD *)(v27 + 12);
            v80 = 1;
          }
        }
      }
    }
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v35 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v35 = NtfsLookupInFileRecord(v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
    i = v35;
    v27 = v86[0];
    v31 = 0;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_69;
  v36 = 0;
  while ( i && *(_DWORD *)v27 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v69 = *(_QWORD *)(v27 + 64);
      else
        v69 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v69 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 144 )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v36 = 1;
      v83 = 1;
    }
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v37 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v37 = NtfsLookupInFileRecord(v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
    i = v37;
    v27 = v86[0];
    v31 = 0;
  }
  if ( !v36 && (a3 & 1) == 0 )
  {
    v8 = a1;
    NtfsAttachCorruption_IndexAttribute(a1, v25, 198534, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030786LL);
    v10 = v80;
    goto LABEL_281;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v27 = v86[0];
LABEL_69:
    if ( !i || (v90 = 0LL, v85[0] = 0, *(_DWORD *)v27 > 0xC0u) )
    {
      v39 = 0;
      goto LABEL_71;
    }
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v67 = *(_QWORD *)(v27 + 64);
      else
        v67 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v67 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 192 )
      break;
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v38 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v38 = NtfsLookupInFileRecord(v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
    i = v38;
    v31 = 0;
  }
  NtfsMapAttributeValue(v30, a4, &v90, v85, &Bcb, v86);
  if ( v85[0] > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198579, v64, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v30, 256, v27, (_LIST_ENTRY *)0x2A000307B3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x307B3u);
    NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198579LL);
  }
  *(_DWORD *)(a4 + 180) = *v90;
  if ( v86[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v31 = 0;
      Bcb = 0LL;
    }
    else
    {
      v31 = 0;
    }
  }
  else
  {
    v86[2] = Bcb;
    v31 = 0;
    Bcb = 0LL;
  }
  v39 = 1;
  v27 = v86[0];
LABEL_71:
  if ( v39 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198607, 0, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v30, 256, 0LL, (_LIST_ENTRY *)0x2B000307CFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x307CFu);
    NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198607LL);
  }
  while ( i && *(_DWORD *)v27 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v70 = *(_QWORD *)(v27 + 64);
      else
        v70 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v70 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 208 && !v39 )
    {
      v45 = *(unsigned __int16 *)(v27 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v45 + v27);
      v46 = *(unsigned __int16 *)(v45 + v27);
      v47 = *(_DWORD *)(v45 + v27 + 4);
      if ( v47 < v46 || (v48 = v47 - v46, v48 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v48;
    }
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v49 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v49 = NtfsLookupInFileRecord(v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
    i = v49;
    v27 = v86[0];
    v31 = 0;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v40 = 0;
  while ( i )
  {
    v50 = 2 * *(unsigned __int8 *)(v27 + 9);
    v96 = v50;
    v97 = v50;
    v51 = v27 + *(unsigned __int16 *)(v27 + 10);
    v98 = v51;
    if ( *(_DWORD *)v27 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v71 = *(_QWORD *)(v27 + 64);
      else
        v71 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v71 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 256 )
    {
      if ( v50 != 18 )
        goto LABEL_108;
      v55 = *(_QWORD *)v51 - 0x46005800540024LL;
      if ( *(_QWORD *)v51 == 0x46005800540024LL )
      {
        v55 = *(_QWORD *)(v51 + 8) - 0x5400410044005FLL;
        if ( *(_QWORD *)(v51 + 8) == 0x5400410044005FLL )
          v55 = *(unsigned __int16 *)(v51 + 16) - 65LL;
      }
      if ( v55 )
      {
LABEL_108:
        if ( v50 == 8 && *(_QWORD *)v51 == 0x43005300440024LL )
        {
          if ( *(_DWORD *)(v27 + 16) < 8u )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198797, 0, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(v30, 256, v27, (_LIST_ENTRY *)0x20D0003088DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x3088Du);
            NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198797LL);
          }
          v52 = *(_QWORD *)(*(unsigned __int16 *)(v27 + 20) + v27);
          *(_QWORD *)(a4 + 224) = v52;
          if ( !(_BYTE)v52 )
            *(_BYTE *)(a4 + 224) = BYTE1(v52);
        }
      }
      else
      {
        v56 = (const CLFS_LSN *)(v27 + *(unsigned __int16 *)(v27 + 20));
        if ( *(_DWORD *)(v27 + 16) < 0x38u || v40 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198697, 0, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v30, 256, v27, (_LIST_ENTRY *)0xF600030829LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x30829u);
          NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198697LL);
        }
        if ( v56->offset.idxRecord == *(_DWORD *)(a4 + 8) && v56[2].ullOffset )
        {
LABEL_197:
          NtfsAttachCorruption_BadOrOrphanFRS(v30, 2, 198713, v31, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v30, 256, v27, (_LIST_ENTRY *)0xF700030839LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x30839u);
          NtfsRaiseStatusInternal(v30, -1073741566, a4 + 8, a4, 198713LL);
        }
        v57 = v56 + 3;
        if ( (v56[1].offset.idxRecord & 1) == 0 )
        {
          if ( !ClfsLsnNull(v57) || !ClfsLsnNull(v56 + 4) || !ClfsLsnNull(v56 + 5) )
            goto LABEL_197;
          v31 = 0;
        }
        if ( (v56[1].offset.idxRecord & 3) == 3 )
          goto LABEL_197;
        v40 = 1;
        v84 = 1;
        *(CLFS_LSN *)(a4 + 232) = *v57;
        *(CLFS_LSN *)(a4 + 248) = v56[4];
        *(CLFS_LSN *)(a4 + 240) = v56[5];
        v58 = *(_DWORD *)(a4 + 4);
        if ( (v56[1].offset.idxRecord & 1) != 0 && (v58 & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 304) = v56[2];
          v58 |= 0x40000u;
          *(_DWORD *)(a4 + 4) = v58;
        }
        if ( (v58 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v56->offset.idxRecord )
        {
          idxRecord = v56[6].offset.idxRecord;
          if ( (idxRecord & 1) != 0 )
            v60 = 0;
          else
            v60 = 0x100000;
          *(_DWORD *)(a4 + 4) = v60 | v58 | ~(idxRecord << 20) & 0x200000;
        }
        ullOffset = v56->ullOffset;
      }
    }
    if ( v86[5] )
    {
      *(_DWORD *)v79 = 0;
      v53 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
    }
    else
    {
      v53 = NtfsLookupInFileRecord(v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
    }
    i = v53;
    v27 = v86[0];
    v31 = 0;
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 38) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
      {
        if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
          v75 = *(_QWORD *)(v27 + 64);
        else
          v75 = *(_QWORD *)(v27 + 40);
        *(_QWORD *)(a4 + 40) += v75 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v86[5] )
      {
        *(_DWORD *)v79 = 0;
        v76 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v86);
      }
      else
      {
        v76 = NtfsLookupInFileRecord(v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
      }
      i = v76;
      v27 = v86[0];
    }
    if ( v86[5] && *(_BYTE *)(a4 + 38) && *(_BYTE *)(v86[6] + 8LL) && !*(_QWORD *)(v86[6] + 16LL) )
    {
      if ( (*(_WORD *)(v86[6] + 12LL) & 0x80FF) != 0 )
        v61 = *(_QWORD *)(v86[6] + 64LL);
      else
        v61 = *(_QWORD *)(v86[6] + 40LL);
      *(_QWORD *)(a4 + 40) += v61 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = a1;
  v10 = v80;
  v41 = 0;
LABEL_282:
  if ( v86[2] )
  {
    CcUnpinData((PVOID)v86[2]);
    v86[2] = 0LL;
  }
  if ( v86[5] )
  {
    CcUnpinData((PVOID)v86[5]);
    v86[5] = 0LL;
  }
  if ( v86[9] )
  {
    CcUnpinData((PVOID)v86[9]);
    v86[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v41 )
  {
    *(_OWORD *)(a4 + 128) = v99;
    *(_OWORD *)(a4 + 144) = v100;
    *(_OWORD *)(a4 + 160) = v101;
    *(_QWORD *)(a4 + 176) = v95;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x30902u);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198914LL);
  }
  return v10;
}
