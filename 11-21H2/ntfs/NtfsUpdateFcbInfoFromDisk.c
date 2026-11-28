/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005A850 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005BA74 (NtfsUpdateFcbAndScb.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFillStandardInfo @ 0x1C011E000 (NtfsFillStandardInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014B000 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C016D860 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C018FC50 (NtfsOpenRootDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C025A408 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C014BB34 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01A9230 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdi
  __int64 v9; // r12
  __int16 v10; // r14
  __int16 v11; // r15
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int8 v18; // al
  int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  char v22; // al
  __int64 v23; // rdx
  bool i; // si
  __int64 v25; // r9
  __int64 v26; // rdi
  char v27; // al
  int v28; // r8d
  __int64 v29; // r13
  unsigned __int8 v30; // r15
  char v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rax
  char v34; // al
  char v35; // r12
  char v36; // al
  char v37; // r14
  char v38; // r12
  char v39; // si
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rcx
  unsigned int v45; // edx
  unsigned int v46; // eax
  unsigned int v47; // eax
  char v48; // al
  __int16 v49; // r14
  _QWORD *v50; // r15
  __int64 v51; // rax
  char v52; // al
  const CLFS_LSN *v53; // rsi
  int v54; // edx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rsi
  __int64 v61; // r8
  char v62; // al
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  char v69; // al
  size_t Size; // [rsp+38h] [rbp-170h]
  size_t Sizea; // [rsp+38h] [rbp-170h]
  void *v73; // [rsp+40h] [rbp-168h]
  void *v74; // [rsp+40h] [rbp-168h]
  char v75; // [rsp+51h] [rbp-157h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v77; // [rsp+60h] [rbp-148h]
  char v78; // [rsp+61h] [rbp-147h]
  char v79; // [rsp+62h] [rbp-146h]
  unsigned int v80[3]; // [rsp+64h] [rbp-144h] BYREF
  __int64 v81[12]; // [rsp+70h] [rbp-138h] BYREF
  __int16 v82; // [rsp+D0h] [rbp-D8h]
  __int16 v83; // [rsp+D4h] [rbp-D4h]
  PVOID v84; // [rsp+D8h] [rbp-D0h] BYREF
  _DWORD *v85; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v87; // [rsp+F0h] [rbp-B8h]
  __int128 v88; // [rsp+100h] [rbp-A8h]
  __int128 v89; // [rsp+110h] [rbp-98h]
  __int64 v90; // [rsp+120h] [rbp-88h]
  __int16 v91; // [rsp+128h] [rbp-80h]
  __int16 v92; // [rsp+12Ah] [rbp-7Eh]
  _QWORD *v93; // [rsp+130h] [rbp-78h]
  __int128 v94; // [rsp+138h] [rbp-70h]
  __int128 v95; // [rsp+148h] [rbp-60h]
  __int128 v96; // [rsp+158h] [rbp-50h]

  v8 = a1;
  v9 = a6;
  v75 = 0;
  ullOffset = RootIndexFileReference;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  memset(v81, 0, 0x50uLL);
  v81[10] = a5;
  v94 = *(_OWORD *)(a4 + 128);
  v87 = v94;
  v95 = *(_OWORD *)(a4 + 144);
  v88 = v95;
  v96 = *(_OWORD *)(a4 + 160);
  v89 = v96;
  v90 = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v81) )
  {
    if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v12, &attrsup_c1360, *(_QWORD *)(a4 + 8));
    }
    v60 = 0xBF0003055DLL;
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 197981, v13, a4 + 8, a4, 0);
    goto LABEL_274;
  }
  v14 = v81[0];
  if ( *(_DWORD *)v81[0] != 16 )
  {
    v60 = 0x2C00030539LL;
    v8 = a1;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197945, v13, a4 + 8, a4, 0);
LABEL_274:
    v61 = 0LL;
    goto LABEL_275;
  }
  v15 = *(_DWORD *)(v81[0] + 16);
  if ( v15 != 72 && v15 != 48 )
  {
    v60 = 0xBE00030548LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197960, v13, a4 + 8, a4, 0);
    v61 = v14;
    v8 = a1;
LABEL_275:
    NtfsAttachRepairInfoPriv(v8, 256, v61, (_LIST_ENTRY *)v60);
    v30 = 0;
    goto LABEL_276;
  }
  v16 = v81[0] + *(unsigned __int16 *)(v81[0] + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v16;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v16 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v16 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v16 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v16 + 24);
  v17 = *(_DWORD *)(v16 + 40);
  if ( (v17 & 1) != 0 )
  {
    *(_DWORD *)(a4 + 16) |= 0x400u;
    v17 = *(_DWORD *)(v16 + 40);
  }
  *(_BYTE *)(a4 + 36) = (v17 >> 1) & 7;
  *(_BYTE *)(a4 + 37) = (*(_DWORD *)(v16 + 40) >> 4) & 3;
  v18 = BYTE1(*(_DWORD *)(v16 + 40)) & 0xF;
  *(_BYTE *)(a4 + 38) = v18;
  if ( v18 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v18 + 10728) )
    *(_BYTE *)(a4 + 38) = 0;
  if ( *(_DWORD *)(v14 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 256) = *(_DWORD *)(v16 + 48);
    *(_DWORD *)(a4 + 272) = *(_DWORD *)(v16 + 52);
    *(_QWORD *)(a4 + 280) = *(_QWORD *)(v16 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 280) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v19 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(v81[1] + 22) & 2) != 0 )
    v20 = v19 | 0x10000000;
  else
    v20 = v19 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v20;
  if ( (*(_BYTE *)(v81[1] + 22) & 8) != 0 )
    v21 = v20 | 0x20000000;
  else
    v21 = v20 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v21;
  if ( v81[5] )
  {
    LODWORD(Size) = 0;
    v22 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Size, (__int64)v81);
  }
  else
  {
    LODWORD(v73) = 0;
    v22 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, (size_t)v73, (__int64)v81);
  }
  for ( i = v22; ; i = v27 )
  {
    v25 = 33023LL;
    v26 = v81[0];
    if ( !i || *(_DWORD *)v81[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v81[0] + 8) && !*(_QWORD *)(v81[0] + 16) )
    {
      if ( (*(_WORD *)(v81[0] + 12) & 0x80FF) != 0 )
        v57 = *(_QWORD *)(v81[0] + 64);
      else
        v57 = *(_QWORD *)(v81[0] + 40);
      *(_QWORD *)(a4 + 40) += v57 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v26 + 20) + v26 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v82 = ++v10;
      v83 = ++v11;
    }
    if ( v81[5] )
    {
      LODWORD(Sizea) = 0;
      v27 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
    }
    else
    {
      LODWORD(v74) = 0;
      v27 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v60 = 0xC000030638LL;
    v8 = a1;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198200, 33023, a4 + 8, a4, 0);
    goto LABEL_274;
  }
  *(_WORD *)(a4 + 190) = v11;
  *(_WORD *)(a4 + 188) = v10;
  if ( !i )
    i = *(_DWORD *)v26 != -1;
  if ( !a2 || *(_QWORD *)(a4 + 208) )
  {
    v29 = a1;
  }
  else if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
         && (v28 = *(_DWORD *)(a4 + 272)) != 0
         && (v23 = *(_QWORD *)(a4 + 96), *(_QWORD *)(v23 + 104)) )
  {
    v29 = a1;
    *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v23, v28);
    v26 = v81[0];
    v25 = 33023LL;
  }
  else
  {
    v84 = 0LL;
    LODWORD(a5) = 0;
    v29 = a1;
    while ( i && *(_DWORD *)v26 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
      {
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          v65 = *(_QWORD *)(v26 + 64);
        else
          v65 = *(_QWORD *)(v26 + 40);
        *(_QWORD *)(a4 + 40) += v65 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v26 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, &v84, &a5, &Bcb, v81);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)v84, a5, 0);
        if ( v81[2] )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          v81[2] = (__int64)Bcb;
          Bcb = 0LL;
        }
      }
      if ( v81[5] )
      {
        LODWORD(Sizea) = 0;
        v62 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
      }
      else
      {
        LODWORD(v74) = 0;
        v62 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
      }
      i = v62;
      v26 = v81[0];
      v25 = 33023LL;
    }
  }
  v30 = 0;
  v31 = 0;
  while ( i && *(_DWORD *)v26 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v59 = *(_QWORD *)(v26 + 64);
      else
        v59 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v59 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 128 )
    {
      if ( *(__int16 *)(v26 + 12) < 0 && !v31 && (!*(_BYTE *)(v26 + 8) || !*(_QWORD *)(v26 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198339, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v29, 256, v26, (_LIST_ENTRY *)0x1B1000306C3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x306C3u);
          NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198339LL);
        }
        v31 = 1;
        v77 = 1;
      }
      if ( !*(_BYTE *)(v26 + 9) )
      {
        if ( *(_BYTE *)(v26 + 8) )
        {
          if ( !*(_QWORD *)(v26 + 16) )
          {
            v40 = *(_QWORD *)(v26 + 40);
            *(_QWORD *)(a4 + 160) = v40;
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v26 + 48);
            if ( v9 )
            {
              *(_QWORD *)v9 = v40;
              *(_QWORD *)(v9 + 24) = v40;
              *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(v9 + 16) = *(_QWORD *)(v26 + 56);
              *(_BYTE *)(v9 + 33) = 0;
              *(_BYTE *)(v9 + 32) = *(_BYTE *)(v26 + 34);
              *(_WORD *)(v9 + 34) = *(_WORD *)(v26 + 12);
              v30 = 1;
              v75 = 1;
            }
            if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
            {
              v41 = *(_QWORD *)(v26 + 64);
              *(_QWORD *)(a4 + 160) = v41;
              if ( v9 )
              {
                *(_QWORD *)(v9 + 24) = v41;
                if ( v41 < 0 )
                {
                  *(_QWORD *)(v9 + 24) = 0LL;
                }
                else
                {
                  v42 = *(_QWORD *)(a4 + 160);
                  if ( v41 > v42 )
                    *(_QWORD *)(v9 + 24) = v42;
                }
              }
            }
          }
        }
        else
        {
          v32 = *(unsigned int *)(v26 + 16);
          if ( (unsigned int)v32 > *(_DWORD *)(v26 + 4) - (unsigned int)*(unsigned __int16 *)(v26 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198370, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(v29, 256, v26, (_LIST_ENTRY *)0x29000306E2LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x306E2u);
            NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198370LL);
          }
          *(_QWORD *)(a4 + 160) = v32;
          *(_QWORD *)(a4 + 168) = v32;
          *(_DWORD *)(a4 + 160) = (v32 + 7) & 0xFFFFFFF8;
          if ( v9 )
          {
            v33 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)v9 = v33;
            *(_QWORD *)(v9 + 24) = v33;
            *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v9 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(v9 + 32) = 256;
            *(_WORD *)(v9 + 34) = *(_WORD *)(v26 + 12);
            v75 = 1;
            v30 = 1;
          }
        }
      }
    }
    if ( v81[5] )
    {
      LODWORD(Sizea) = 0;
      v34 = NtfsLookupExternalAttribute(v29, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
    }
    else
    {
      LODWORD(v74) = 0;
      v34 = NtfsLookupInFileRecord(v29, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
    }
    i = v34;
    v26 = v81[0];
    v25 = 33023LL;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_65;
  v35 = 0;
  while ( i && *(_DWORD *)v26 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v63 = *(_QWORD *)(v26 + 64);
      else
        v63 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v63 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 144 )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v35 = 1;
      v78 = 1;
    }
    if ( v81[5] )
    {
      LODWORD(Sizea) = 0;
      v36 = NtfsLookupExternalAttribute(v29, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
    }
    else
    {
      LODWORD(v74) = 0;
      v36 = NtfsLookupInFileRecord(v29, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
    }
    i = v36;
    v26 = v81[0];
    v25 = 33023LL;
  }
  if ( !v35 && (a3 & 1) == 0 )
  {
    v8 = a1;
    NtfsAttachCorruption_IndexAttribute(a1, v23, 198532, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030784LL);
LABEL_276:
    v39 = 1;
    goto LABEL_277;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v26 = v81[0];
LABEL_65:
    if ( !i || (v85 = 0LL, v80[0] = 0, *(_DWORD *)v26 > 0xC0u) )
    {
      v37 = 0;
      goto LABEL_67;
    }
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v64 = *(_QWORD *)(v26 + 64);
      else
        v64 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v64 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 192 )
      break;
    if ( v81[5] )
    {
      LODWORD(Sizea) = 0;
      v43 = NtfsLookupExternalAttribute(v29, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
    }
    else
    {
      LODWORD(v74) = 0;
      v43 = NtfsLookupInFileRecord(v29, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
    }
    i = v43;
    v25 = 33023LL;
  }
  NtfsMapAttributeValue(v29, a4, (PVOID *)&v85, v80, &Bcb, v81);
  if ( v80[0] > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198577, v25, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v29, 256, v26, (_LIST_ENTRY *)0x2A000307B1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x307B1u);
    NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198577LL);
  }
  *(_DWORD *)(a4 + 180) = *v85;
  if ( v81[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v81[2] = (__int64)Bcb;
    Bcb = 0LL;
  }
  v37 = 1;
  v26 = v81[0];
LABEL_67:
  if ( v37 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198605, v25, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v29, 256, 0LL, (_LIST_ENTRY *)0x2B000307CDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x307CDu);
    NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198605LL);
  }
  while ( i && *(_DWORD *)v26 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v66 = *(_QWORD *)(v26 + 64);
      else
        v66 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v66 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 208 && !v37 )
    {
      v44 = *(unsigned __int16 *)(v26 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v44 + v26);
      v45 = *(unsigned __int16 *)(v44 + v26);
      v46 = *(_DWORD *)(v44 + v26 + 4);
      if ( v46 < v45 || (v47 = v46 - v45, v47 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v47;
    }
    if ( v81[5] )
    {
      LODWORD(Sizea) = 0;
      v48 = NtfsLookupExternalAttribute(v29, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
    }
    else
    {
      LODWORD(v74) = 0;
      v48 = NtfsLookupInFileRecord(v29, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
    }
    i = v48;
    v26 = v81[0];
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v38 = 0;
  while ( i )
  {
    v49 = 2 * *(unsigned __int8 *)(v26 + 9);
    v91 = v49;
    v92 = v49;
    v50 = (_QWORD *)(v26 + *(unsigned __int16 *)(v26 + 10));
    v93 = v50;
    if ( *(_DWORD *)v26 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v67 = *(_QWORD *)(v26 + 64);
      else
        v67 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v67 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 256 )
    {
      if ( v49 == 18 && !memcmp(v50, L"$TXF_DATA", 0x12uLL) )
      {
        v53 = (const CLFS_LSN *)(v26 + *(unsigned __int16 *)(v26 + 20));
        if ( *(_DWORD *)(v26 + 16) < 0x38u || v38 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198695, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v29, 256, v26, (_LIST_ENTRY *)0xF600030827LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x30827u);
          NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198695LL);
        }
        if ( v53->offset.idxRecord == *(_DWORD *)(a4 + 8) && v53[2].ullOffset
          || (v53[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v53 + 3) || !ClfsLsnNull(v53 + 4) || !ClfsLsnNull(v53 + 5))
          || (v53[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198711, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v29, 256, v26, (_LIST_ENTRY *)0xF700030837LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x30837u);
          NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198711LL);
        }
        v38 = 1;
        v79 = 1;
        *(CLFS_LSN *)(a4 + 232) = v53[3];
        *(CLFS_LSN *)(a4 + 248) = v53[4];
        *(CLFS_LSN *)(a4 + 240) = v53[5];
        v54 = *(_DWORD *)(a4 + 4);
        if ( (v53[1].offset.idxRecord & 1) != 0 && (v54 & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 304) = v53[2];
          v54 |= 0x40000u;
          *(_DWORD *)(a4 + 4) = v54;
        }
        if ( (v54 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v53->offset.idxRecord )
        {
          idxRecord = v53[6].offset.idxRecord;
          if ( (idxRecord & 1) != 0 )
            v56 = 0;
          else
            v56 = 0x100000;
          *(_DWORD *)(a4 + 4) = v56 | v54 | ~(idxRecord << 20) & 0x200000;
        }
        ullOffset = v53->ullOffset;
      }
      else if ( v49 == 8 && *v50 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v26 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v29, 2, 198795, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v29, 256, v26, (_LIST_ENTRY *)0x20D0003088BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v29, 0xC0000102, 0x3088Bu);
          NtfsRaiseStatusInternal(v29, -1073741566, a4 + 8, a4, 198795LL);
        }
        v51 = *(_QWORD *)(*(unsigned __int16 *)(v26 + 20) + v26);
        *(_QWORD *)(a4 + 224) = v51;
        if ( !(_BYTE)v51 )
          *(_BYTE *)(a4 + 224) = BYTE1(v51);
      }
    }
    if ( v81[5] )
    {
      LODWORD(Sizea) = 0;
      v52 = NtfsLookupExternalAttribute(v29, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
    }
    else
    {
      LODWORD(v74) = 0;
      v52 = NtfsLookupInFileRecord(v29, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
    }
    i = v52;
    v26 = v81[0];
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 38) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
      {
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          v68 = *(_QWORD *)(v26 + 64);
        else
          v68 = *(_QWORD *)(v26 + 40);
        *(_QWORD *)(a4 + 40) += v68 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v81[5] )
      {
        LODWORD(Sizea) = 0;
        v69 = NtfsLookupExternalAttribute(v29, a4, 0LL, 0, 0LL, Sizea, (__int64)v81);
      }
      else
      {
        LODWORD(v74) = 0;
        v69 = NtfsLookupInFileRecord(v29, a4, 0LL, 0LL, 0, 0LL, (size_t)v74, (__int64)v81);
      }
      i = v69;
      v26 = v81[0];
    }
    if ( v81[5] && *(_BYTE *)(a4 + 38) && *(_BYTE *)(v81[6] + 8) && !*(_QWORD *)(v81[6] + 16) )
    {
      if ( (*(_WORD *)(v81[6] + 12) & 0x80FF) != 0 )
        v58 = *(_QWORD *)(v81[6] + 64);
      else
        v58 = *(_QWORD *)(v81[6] + 40);
      *(_QWORD *)(a4 + 40) += v58 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL, v25);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = a1;
  v30 = v75;
  v39 = 0;
LABEL_277:
  if ( v81[2] )
  {
    CcUnpinData((PVOID)v81[2]);
    v81[2] = 0LL;
  }
  if ( v81[5] )
  {
    CcUnpinData((PVOID)v81[5]);
    v81[5] = 0LL;
  }
  if ( v81[9] )
  {
    CcUnpinData((PVOID)v81[9]);
    v81[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v39 )
  {
    *(_OWORD *)(a4 + 128) = v94;
    *(_OWORD *)(a4 + 144) = v95;
    *(_OWORD *)(a4 + 160) = v96;
    *(_QWORD *)(a4 + 176) = v90;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x30900u);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198912LL);
  }
  return v30;
}
