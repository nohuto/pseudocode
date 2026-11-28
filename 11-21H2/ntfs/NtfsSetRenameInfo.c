/*
 * XREFs of NtfsSetRenameInfo @ 0x1C01019D0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002859C (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x1C004FE84 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidpwdd_EtwWriteTransfer @ 0x1C004FF74 (McTemplateU0ppwwpidpwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpii_EtwWriteTransfer @ 0x1C00500FC (McTemplateU0ppwwpii_EtwWriteTransfer.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D2C0C (TxfGetCurrentFileInfo.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C0104C2C (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0104D10 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C0104F10 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C01050C8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C01051FC (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C01052C8 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 *     NtfsSetTunneledData @ 0x1C01572AC (NtfsSetTunneledData.c)
 *     NtfsCheckLinkForRename @ 0x1C0157774 (NtfsCheckLinkForRename.c)
 *     TxfAddLinkForRename @ 0x1C016A980 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C016DAD8 (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C016E064 (TxfRemoveLink.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsProcessTreeForRename @ 0x1C0187E20 (NtfsProcessTreeForRename.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIfScbChild @ 0x1C021B6AC (NtfsCheckIfScbChild.c)
 *     NtfsHasSubdirectory @ 0x1C021BF90 (NtfsHasSubdirectory.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C0268FA0 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C02734D4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, struct _KTHREAD *a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  int *v12; // rcx
  int v13; // r8d
  char v15; // dl
  __int64 v16; // r11
  __int64 v17; // rbx
  __int64 v18; // r10
  __int64 v19; // r10
  unsigned __int16 v20; // cx
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // r12
  __int64 v24; // rdx
  int v25; // eax
  CLFS_LSN *v26; // rax
  CLFS_LSN v27; // rdx
  __int16 v28; // dx
  __int64 v29; // r8
  __int64 *v30; // r12
  __int64 v31; // r10
  int v32; // r11d
  __int64 v33; // r9
  int v34; // ecx
  unsigned int v35; // r8d
  __int64 v36; // rbx
  __int64 v37; // rbx
  unsigned __int16 v38; // cx
  unsigned __int16 v39; // ax
  __int64 v40; // r10
  unsigned __int16 v41; // cx
  unsigned __int16 v42; // ax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  bool v47; // zf
  __int64 v48; // rbx
  __int64 v49; // rdi
  int v50; // eax
  ULONG CurrentFileInfo; // eax
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r10
  unsigned __int16 v55; // cx
  unsigned __int16 v56; // ax
  __int64 v57; // r11
  unsigned __int16 v58; // cx
  unsigned __int16 v59; // ax
  char v60; // al
  char v61; // cl
  __int64 v62; // rdx
  int v63; // eax
  int v64; // eax
  unsigned int v65; // r8d
  __int64 v66; // rdx
  int v67; // ecx
  __int64 v68; // rdx
  int v69; // r8d
  int v70; // eax
  char v71; // al
  __int64 v72; // rbx
  int v73; // eax
  BOOL v74; // eax
  char v75; // cl
  __int64 v76; // rax
  __int64 v77; // rdx
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rdx
  int v81; // eax
  int v82; // r12d
  int v83; // r12d
  unsigned __int8 *v84; // rbx
  __int64 v85; // rcx
  unsigned int v86; // edx
  char *v87; // r12
  char *v88; // r12
  char *v89; // rcx
  __int64 v90; // r9
  int v91; // eax
  int v92; // eax
  __int64 *v93; // rax
  __int64 *v94; // rax
  __int64 v95; // r12
  int v96; // r8d
  char v97; // cl
  int v98; // r8d
  int v99; // r8d
  __int64 *v100; // r12
  int v101; // r8d
  __m128i *v102; // rdx
  __m128i *v103; // xmm1_8
  __m128i *v104; // rdx
  __m128i *v105; // xmm0_8
  __int64 v106; // rdx
  int v107; // eax
  __int64 v108; // rdx
  char v109; // cl
  char v110; // r12
  __int64 v111; // r12
  int v112; // ecx
  BOOL v113; // ecx
  BOOL v114; // ecx
  int v115; // ecx
  char *v116; // r12
  unsigned int v117; // edx
  __int16 v118; // r12
  char *v119; // rbx
  __int64 v120; // rcx
  char *v121; // rax
  PVOID v122; // rcx
  char v123; // al
  __int64 v124; // rcx
  char v125; // al
  int v126; // r12d
  int v127; // ebx
  int v128; // r9d
  __int64 v129; // rsi
  unsigned __int16 v130; // r9
  __int64 v131; // rax
  __int64 v132; // rdi
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+98h] [rbp-4B8h]
  PIRP v134; // [rsp+A8h] [rbp-4A8h]
  unsigned int v135; // [rsp+A8h] [rbp-4A8h]
  unsigned int v136; // [rsp+D0h] [rbp-480h]
  char v137[4]; // [rsp+F8h] [rbp-458h] BYREF
  NTSTATUS Status; // [rsp+FCh] [rbp-454h]
  char v139; // [rsp+100h] [rbp-450h]
  char v140; // [rsp+101h] [rbp-44Fh]
  __int64 v141[2]; // [rsp+108h] [rbp-448h] BYREF
  __int128 v142; // [rsp+118h] [rbp-438h]
  PVOID Bcb[2]; // [rsp+128h] [rbp-428h] BYREF
  __int64 v144; // [rsp+138h] [rbp-418h]
  int v145; // [rsp+140h] [rbp-410h]
  __int64 v146; // [rsp+148h] [rbp-408h]
  int v147; // [rsp+150h] [rbp-400h]
  __int64 v148; // [rsp+158h] [rbp-3F8h] BYREF
  __int64 v149; // [rsp+160h] [rbp-3F0h]
  char v150[4]; // [rsp+168h] [rbp-3E8h] BYREF
  _WORD v151[2]; // [rsp+16Ch] [rbp-3E4h] BYREF
  PVOID P; // [rsp+170h] [rbp-3E0h] BYREF
  void *Buf1[2]; // [rsp+178h] [rbp-3D8h] BYREF
  __int64 v154; // [rsp+188h] [rbp-3C8h] BYREF
  unsigned __int16 v155; // [rsp+190h] [rbp-3C0h]
  PIRP Irp; // [rsp+198h] [rbp-3B8h]
  int v157; // [rsp+1A0h] [rbp-3B0h]
  int v158[2]; // [rsp+1A8h] [rbp-3A8h] BYREF
  __m128i *v159; // [rsp+1B0h] [rbp-3A0h]
  unsigned int v160; // [rsp+1BCh] [rbp-394h]
  int v161; // [rsp+1C0h] [rbp-390h]
  __int128 v162; // [rsp+1C8h] [rbp-388h]
  __m128i v163; // [rsp+1D8h] [rbp-378h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+1E8h] [rbp-368h]
  int v165[4]; // [rsp+1F8h] [rbp-358h]
  int v166; // [rsp+208h] [rbp-348h]
  int v167; // [rsp+20Ch] [rbp-344h]
  int v168; // [rsp+210h] [rbp-340h]
  PVOID PoolWithTag; // [rsp+218h] [rbp-338h]
  void *Buf2[2]; // [rsp+220h] [rbp-330h] BYREF
  int v171; // [rsp+230h] [rbp-320h] BYREF
  PVOID v172[2]; // [rsp+238h] [rbp-318h] BYREF
  PVOID v173; // [rsp+248h] [rbp-308h]
  __int64 v174; // [rsp+250h] [rbp-300h]
  int v175; // [rsp+258h] [rbp-2F8h]
  CLFS_LSN plsn; // [rsp+260h] [rbp-2F0h] BYREF
  __int64 v177; // [rsp+268h] [rbp-2E8h]
  __int64 v178; // [rsp+270h] [rbp-2E0h] BYREF
  PVOID v179[2]; // [rsp+278h] [rbp-2D8h] BYREF
  char *v180; // [rsp+288h] [rbp-2C8h]
  __int128 v181; // [rsp+290h] [rbp-2C0h] BYREF
  void *Src; // [rsp+2A0h] [rbp-2B0h]
  _QWORD *Lcb; // [rsp+2A8h] [rbp-2A8h]
  __int128 v184; // [rsp+2B8h] [rbp-298h]
  __int128 v185; // [rsp+2C8h] [rbp-288h]
  __int128 v186; // [rsp+2D8h] [rbp-278h]
  __int128 v187; // [rsp+2E8h] [rbp-268h]
  __int128 v188; // [rsp+2F8h] [rbp-258h]
  __int64 v189; // [rsp+308h] [rbp-248h]
  __int64 v190; // [rsp+310h] [rbp-240h]
  PERESOURCE Resource[2]; // [rsp+318h] [rbp-238h]
  struct _KTHREAD *v192; // [rsp+328h] [rbp-228h]
  struct _KTHREAD *v193; // [rsp+330h] [rbp-220h]
  struct _KTHREAD *v194; // [rsp+338h] [rbp-218h]
  struct _KTHREAD *v195; // [rsp+340h] [rbp-210h]
  __int128 v196; // [rsp+348h] [rbp-208h]
  __int128 v197; // [rsp+358h] [rbp-1F8h]
  __int64 v198[12]; // [rsp+368h] [rbp-1E8h] BYREF
  __m128i v199[7]; // [rsp+3C8h] [rbp-188h] BYREF
  _OWORD v200[7]; // [rsp+438h] [rbp-118h] BYREF
  __int64 v201[10]; // [rsp+4A8h] [rbp-A8h] BYREF
  char v202; // [rsp+4F8h] [rbp-58h] BYREF

  Irp = a3;
  CurrentThread = a2;
  v190 = a1;
  v189 = a4;
  v154 = a5;
  v146 = a6;
  v8 = 0;
  Status = 0;
  v9 = *((_QWORD *)a3 + 23);
  v149 = *(_QWORD *)(a6 + 72);
  v10 = 0LL;
  v148 = 0LL;
  v178 = 0LL;
  v161 = 0;
  *(_OWORD *)Buf1 = 0LL;
  v163 = 0LL;
  v173 = 0LL;
  v137[0] = 0;
  P = 0LL;
  v151[0] = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v172 = 0LL;
  v139 = 10;
  *(_OWORD *)v179 = 0LL;
  v155 = 0;
  *(_QWORD *)v158 = 0LL;
  v181 = 0LL;
  memset(v199, 0, sizeof(v199));
  memset(v201, 0, sizeof(v201));
  v171 = 0;
  memset(v200, 0, sizeof(v200));
  v159 = 0LL;
  v140 = 0;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v145 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(int **)(v11 + 24);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOBYTE(v13) = **(_BYTE **)(v11 + 24) != 0;
    v147 = (unsigned __int8)v13;
  }
  else
  {
    v13 = *v12;
    v147 = v13;
    if ( (v13 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF265Bu);
      return 3221225659LL;
    }
  }
  v157 = v13 & 2;
  if ( (v13 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF2665u);
    return 3221226140LL;
  }
  v141[1] = 0LL;
  v142 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v144 = 0LL;
  v141[0] = a1;
  v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 9)) | 0x58;
  BYTE1(Bcb[1]) = v15;
  v16 = *(_QWORD *)(a5 + 176);
  v141[1] = v16;
  v17 = *(_QWORD *)(v9 + 24);
  if ( !v17 && (unsigned int)v12[4] >= 2 && *((_WORD *)v12 + 10) == 58 )
  {
    Buf1[1] = v12 + 5;
    LOWORD(Buf1[0]) = *((_WORD *)v12 + 8);
    WORD1(Buf1[0]) = Buf1[0];
    return NtfsStreamRename(a1, a6, v13 & 1, (__int64)Buf1);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v18 = v149;
    if ( v149 )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v149 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v149 + 48) + 4LL) & 0x20) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v129 = *(_QWORD *)(a4 + 248);
            v130 = *(_WORD *)(v129 + 6);
            if ( v130 > 0x40u || (v130 & 1) != 0 )
              v130 = 0;
            v131 = *(_QWORD *)(v149 + 192);
            v132 = *(_QWORD *)(v149 + 48);
            v135 = v130 >> 1;
            McTemplateU0ppwwpidpwdd_EtwWriteTransfer(
              v135,
              *(unsigned __int8 *)(v131 + 65),
              KeGetCurrentThread(),
              a4,
              *(unsigned __int16 *)(a4 + 7936) >> 1,
              *(_QWORD *)(a4 + 7944),
              v135,
              v129 + 32,
              v132,
              *(_QWORD *)(v132 + 8),
              *(_DWORD *)(v132 + 4),
              v149,
              *(unsigned __int8 *)(v131 + 64) >> 1,
              v131 + 66,
              *(unsigned __int8 *)(v131 + 65),
              *(_DWORD *)(v149 + 4));
          }
          if ( NtfsStatusDebugFlags )
          {
            v21 = 992951;
            goto LABEL_31;
          }
          return (unsigned int)-1073741790;
        }
        if ( *(int *)(v16 + 176) < 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v19 = *(_QWORD *)(a4 + 248);
            v20 = *(_WORD *)(v19 + 6);
            if ( v20 > 0x40u || (v20 & 1) != 0 )
              v20 = 0;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v20 >> 1,
              &fileinfo_c9920,
              KeGetCurrentThread(),
              a4,
              *(unsigned __int16 *)(a4 + 7936) >> 1,
              *(_QWORD *)(a4 + 7944),
              v20 >> 1,
              v19 + 32,
              v16,
              *(_QWORD *)(v16 + 8),
              *(_DWORD *)(v16 + 176));
          }
          if ( NtfsStatusDebugFlags )
          {
            v21 = 992973;
LABEL_31:
            v8 = -1073741790;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
            return (unsigned int)v8;
          }
          return (unsigned int)-1073741790;
        }
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
        v22 = v146;
        *(_DWORD *)(a1 + 280) = *(_DWORD *)(v146 + 100);
        *((_QWORD *)&v142 + 1) = *(_QWORD *)(v18 + 24);
        v199[0].m128i_i64[1] = (__int64)v199[2].m128i_i64;
        v199[1].m128i_i64[1] = (__int64)&v199[3].m128i_i64[1];
        v199[0].m128i_i32[0] = 1572864;
        v199[1].m128i_i32[0] = 3407872;
        v23 = *(_QWORD *)(a1 + 384);
        *(_QWORD *)v165 = v23;
        v177 = v23;
        if ( (*(_DWORD *)(v22 + 4) & 8) == 0 )
          BYTE1(Bcb[1]) = v15 | 1;
        v172[1] = 0LL;
        v179[1] = 0LL;
        if ( (*(_DWORD *)(v16 + 176) & 0x10000000) != 0 )
        {
          v24 = *(_QWORD *)(v16 + 320);
          if ( v24 )
          {
            v25 = *(_DWORD *)(v24 + 128);
            if ( v25 )
            {
              if ( !v23 || v25 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v23, v24, 0LL) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0190037, 0xF270Du);
                ExRaiseStatus(-1072103369);
              }
            }
          }
          v8 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
          Status = v8;
          if ( v8 )
            goto LABEL_439;
          if ( v23 )
          {
            _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x10000u);
            v8 = Status;
            *(_QWORD *)v165 = v177;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v26 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
            v26[2].offset.idxRecord |= 0x8000u;
            v26[5] = plsn;
            v27 = *(CLFS_LSN *)(v141[1] + 312);
            v26[4] = v27;
            _InterlockedAdd((volatile signed __int32 *)(v27.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v26[4].ullOffset + 48), 1u);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(
          a1,
          v17,
          DWORD2(v142),
          (unsigned int)&v148,
          (__int64)&v178,
          (__int64)&v163,
          (__int64)Buf1);
        if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
        {
          v8 = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v35 = 993123;
            goto LABEL_437;
          }
          goto LABEL_438;
        }
        v10 = v148;
        v30 = (__int64 *)(v148 + 176);
        *(_QWORD *)&v162 = v148 + 176;
        v31 = *(_QWORD *)(v148 + 176);
        v32 = *(_DWORD *)(v31 + 4);
        if ( (v32 & 0x100) != 0 && v148 != *(_QWORD *)(a4 + 32) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v33 = *(_QWORD *)(a4 + 248);
            v34 = *(unsigned __int16 *)(v33 + 6);
            if ( (unsigned __int16)v34 > (unsigned __int16)(v28 + 64) || (v34 & 1) != 0 )
              v34 = 0;
            v147 = v34;
            *(_QWORD *)&v184 = (unsigned __int16)v34;
            *((_QWORD *)&v184 + 1) = v33 + 32;
            *(_OWORD *)Resource = v184;
            CurrentThread = KeGetCurrentThread();
            LODWORD(v134) = (unsigned __int16)v34 >> 1;
            LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7936) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              *(_QWORD *)(v31 + 8),
              &fileinfo_c10094,
              CurrentThread,
              a4,
              CompletionRoutine,
              *(_QWORD *)(a4 + 7944),
              v134,
              v33 + 32,
              v31,
              *(_QWORD *)(v31 + 8),
              v32);
          }
          v8 = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_438;
          v35 = 993147;
          goto LABEL_437;
        }
        if ( *(int *)(v31 + 176) >= 0 || (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
        {
          v36 = *(_QWORD *)v165;
        }
        else
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v31 + 312) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v37 = *(_QWORD *)(a4 + 248);
              v38 = *(_WORD *)(v37 + 6);
              if ( v38 > 0x40u || (v38 & 1) != 0 )
              {
                v39 = 0;
                LODWORD(Irp) = 0;
              }
              else
              {
                v39 = *(_WORD *)(v37 + 6);
                LODWORD(Irp) = v39;
              }
              *(_QWORD *)&v185 = v39;
              *((_QWORD *)&v185 + 1) = v37 + 32;
              *(_OWORD *)v165 = v185;
              v195 = KeGetCurrentThread();
              v136 = *(_DWORD *)(*v30 + 4);
              LODWORD(v134) = (unsigned __int16)Irp >> 1;
              LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7936) >> 1;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                v136,
                &fileinfo_c10131,
                v195,
                a4,
                CompletionRoutine,
                *(_QWORD *)(a4 + 7944),
                v134,
                v37 + 32,
                *v30,
                *(_QWORD *)(*v30 + 8),
                *(_DWORD *)(*v30 + 176),
                v136);
            }
            v8 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_438;
            v35 = 993185;
            goto LABEL_437;
          }
          v8 = Status;
          v10 = v148;
          v36 = v177;
          *(_QWORD *)v165 = v177;
        }
        if ( v10 == v154 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v40 = *(_QWORD *)(a4 + 248);
            v41 = *(_WORD *)(v40 + 6);
            if ( v41 > 0x40u || (v41 & 1) != 0 )
            {
              v42 = 0;
              LODWORD(v149) = 0;
            }
            else
            {
              v42 = *(_WORD *)(v40 + 6);
              LODWORD(v149) = v42;
            }
            *(_QWORD *)&v186 = v42;
            *((_QWORD *)&v186 + 1) = v40 + 32;
            v162 = v186;
            v192 = KeGetCurrentThread();
            McTemplateU0ppwwpi_EtwWriteTransfer(
              *(_QWORD *)(*v30 + 8),
              &fileinfo_c10156,
              (__int64)v192,
              a4,
              *(_WORD *)(a4 + 7936) >> 1,
              *(_QWORD *)(a4 + 7944),
              (unsigned __int16)v149 >> 1,
              v40 + 32,
              *v30,
              *(_QWORD *)(*v30 + 8));
          }
          v8 = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_438;
          v35 = 993208;
          goto LABEL_437;
        }
        v43 = *((_QWORD *)&v142 + 1);
        if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL) + 112LL) )
        {
          LOBYTE(v29) = 1;
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL), v29);
          LOBYTE(Bcb[1]) |= 2u;
          v43 = *((_QWORD *)&v142 + 1);
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v43, 0);
        if ( ((__int64)Bcb[1] & 2) == 0 )
        {
          v45 = *(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL);
          if ( *(_QWORD *)(v45 + 112) )
          {
            NtfsReleaseFcbEx(a1, v45, 0);
            LOBYTE(v46) = 1;
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL), v46);
            LOBYTE(Bcb[1]) |= 2u;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *((__int64 *)&v142 + 1), 0);
          }
        }
        if ( !*(_WORD *)(*((_QWORD *)&v142 + 1) + 640LL) )
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL),
            *((__int64 *)&v142 + 1),
            0,
            0LL,
            0LL,
            (_OWORD *)(*((_QWORD *)&v142 + 1) + 640LL));
        v47 = v36 == 0;
        v48 = v149;
        if ( !v47 && (BYTE1(Bcb[1]) & 0x10) != 0 )
        {
          v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          Status = v8;
          if ( v8 )
            goto LABEL_439;
        }
        if ( (*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v154 + 640) )
          NtfsUpdateNormalizedName(a1, 0);
        if ( v10 == *((_QWORD *)&v142 + 1) )
        {
          if ( LOWORD(Buf1[0]) == *(_WORD *)(v48 + 72) && !memcmp(Buf1[1], *(const void **)(v48 + 80), LOWORD(Buf1[0])) )
            goto LABEL_439;
          goto LABEL_103;
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
        }
        else
        {
          if ( !NtfsAcquireExclusiveFcb(a1, *v30, v10, 66) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993321LL);
          }
          if ( (*(_DWORD *)(v10 + 192) & 0x200) != 0 )
            NtfsSnapshotScb(a1, v10);
        }
        if ( (*(_DWORD *)(*v30 + 176) & 0x400) == 0
          || (CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v30, 0, 0, 0LL),
              RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo)) )
        {
          if ( *(_WORD *)(*v30 + 188) )
          {
            BYTE2(Bcb[1]) |= 2u;
            if ( !*(_WORD *)(v10 + 640) )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
                && !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
                && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
                && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a4 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993397LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, *v30, v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 640));
            }
            v52 = *(unsigned int *)(v178 + 4);
            if ( (v52 & 8) != 0 && (*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0 )
            {
              v53 = v154;
              if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
              {
                if ( (unsigned __int8)NtfsCheckIfScbChild(v52, v154, v10, 0LL) )
                {
                  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
                  {
                    v57 = *(_QWORD *)(a4 + 248);
                    v58 = *(_WORD *)(v57 + 6);
                    if ( v58 > 0x40u || (v58 & 1) != 0 )
                    {
                      v59 = 0;
                      v157 = 0;
                    }
                    else
                    {
                      v59 = *(_WORD *)(v57 + 6);
                      v157 = v59;
                    }
                    *(_QWORD *)&v188 = v59;
                    *((_QWORD *)&v188 + 1) = v57 + 32;
                    v197 = v188;
                    v194 = KeGetCurrentThread();
                    LODWORD(v134) = (unsigned __int16)v157 >> 1;
                    LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7936) >> 1;
                    McTemplateU0ppwwpii_EtwWriteTransfer(
                      (unsigned int)v134,
                      *(_QWORD *)(*v30 + 8),
                      v194,
                      a4,
                      CompletionRoutine,
                      *(_QWORD *)(a4 + 7944),
                      v134,
                      v57 + 32,
                      *(_QWORD *)(v53 + 176),
                      *(_QWORD *)(*(_QWORD *)(v53 + 176) + 8LL),
                      *(_QWORD *)(*v30 + 8));
                  }
                  v8 = -1073741790;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_438;
                  v35 = 993469;
                  goto LABEL_437;
                }
              }
              else if ( (unsigned __int8)NtfsHasSubdirectory(v52, v154, v44, 0LL) )
              {
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
                {
                  v54 = *(_QWORD *)(a4 + 248);
                  v55 = *(_WORD *)(v54 + 6);
                  if ( v55 > 0x40u || (v55 & 1) != 0 )
                  {
                    v56 = 0;
                    LODWORD(v146) = 0;
                  }
                  else
                  {
                    v56 = *(_WORD *)(v54 + 6);
                    LODWORD(v146) = v56;
                  }
                  *(_QWORD *)&v187 = v56;
                  *((_QWORD *)&v187 + 1) = v54 + 32;
                  v196 = v187;
                  v193 = KeGetCurrentThread();
                  McTemplateU0ppwwpi_EtwWriteTransfer(
                    (unsigned __int16)v146 >> 1,
                    &fileinfo_c10396,
                    (__int64)v193,
                    a4,
                    *(_WORD *)(a4 + 7936) >> 1,
                    *(_QWORD *)(a4 + 7944),
                    (unsigned __int16)v146 >> 1,
                    v54 + 32,
                    *(_QWORD *)(v53 + 176),
                    *(_QWORD *)(*(_QWORD *)(v53 + 176) + 8LL));
                }
                v8 = -1073741790;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_438;
                v35 = 993448;
                goto LABEL_437;
              }
            }
LABEL_103:
            v49 = v146;
            if ( (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(v146 + 4) & 1) != 0 )
              BYTE2(Bcb[1]) |= 4u;
            v50 = *(_DWORD *)(v146 + 4);
            LOBYTE(v44) = (v50 & 1) != 0 && ((v50 & 0x4000000) != 0 || (*(_DWORD *)(*v30 + 16) & 0x400) == 0);
            v60 = NtfsLookupEntry(
                    a1,
                    v10,
                    v44,
                    (unsigned int)Buf1,
                    (__int64)&P,
                    (__int64)v151,
                    0LL,
                    (__int64)v158,
                    (__int64)Bcb,
                    0LL);
            v61 = (LOBYTE(Bcb[1]) ^ (32 * v60)) & 0x20 ^ LOBYTE(Bcb[1]);
            LOBYTE(Bcb[1]) = v61;
            if ( *(_DWORD *)(a1 + 24) )
            {
              NtfsCheckpointCurrentTransaction(a1);
              NtfsReleaseSharedResources(a1);
              NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(a4 + 48));
              v61 = (char)Bcb[1];
            }
            if ( *(_QWORD *)v165 )
            {
              v62 = *v30;
              if ( *(_QWORD *)(v141[1] + 312) != *(_QWORD *)(*v30 + 312) )
              {
                if ( (v61 & 0x20) == 0
                  || ((LODWORD(v154) = Bcb[1],
                       BYTE1(v154) = BYTE1(Bcb[1]) | 0x20,
                       v174 = *(_QWORD *)v158 + 16LL,
                       v63 = *(_DWORD *)(v49 + 4),
                       (v63 & 1) == 0)
                   || (v63 & 0x4000000) == 0 && (*(_DWORD *)(v62 + 16) & 0x400) != 0
                    ? (v64 = 0)
                    : (v64 = 1),
                      (NtfsCheckLinkForRename(
                         v141[1],
                         v149,
                         v158[0] + 16,
                         **(_QWORD **)v158,
                         (__int64)Buf1,
                         v64,
                         (__int64)&v154),
                       (v154 & 0x2000) == 0)
                   || (v154 & 0x200) != 0
                   || (v147 & 1) != 0) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0xF2965u);
                  NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 993637LL);
                }
                v8 = -1073741771;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_169;
                v65 = 993625;
                goto LABEL_168;
              }
            }
            v8 = TxfCheckTargetForRename(a1, Buf1, v10);
            Status = v8;
            if ( v8 )
              goto LABEL_439;
            if ( *(_QWORD *)v165 )
            {
              v66 = *v30;
              v67 = *(_DWORD *)(*v30 + 8);
              if ( v67 != 5 && *(_DWORD *)(*(_QWORD *)(v66 + 312) + 88LL) != v67 )
              {
                v68 = *(_QWORD *)(v66 + 320);
                if ( !v68
                  || *(_QWORD *)(v68 + 24) != *(_QWORD *)v165
                  && !(unsigned __int8)TxfSearchNoRenameList(*(_QWORD *)v165, v68, *(_QWORD *)v165) )
                {
                  TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 12) & 0x100) == 0);
                  if ( P )
                  {
                    ExFreePoolWithTag(P, 0);
                    P = 0LL;
                  }
                  v151[0] = 0;
                  *(_QWORD *)v158 = 0LL;
                  if ( Bcb[0] )
                  {
                    CcUnpinData(Bcb[0]);
                    Bcb[0] = 0LL;
                  }
                  v70 = *(_DWORD *)(v146 + 4);
                  LOBYTE(v69) = (v70 & 1) != 0 && ((v70 & 0x4000000) != 0 || (*(_DWORD *)(*v30 + 16) & 0x400) == 0);
                  v71 = NtfsLookupEntry(
                          a1,
                          v10,
                          v69,
                          (unsigned int)Buf1,
                          (__int64)&P,
                          (__int64)v151,
                          0LL,
                          (__int64)v158,
                          (__int64)Bcb,
                          0LL);
                  LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v71)) & 0x20;
                  if ( *(_DWORD *)(a1 + 24) )
                  {
                    NtfsCheckpointCurrentTransaction(a1);
                    NtfsReleaseSharedResources(a1);
                    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(a4 + 48));
                  }
                }
              }
            }
            if ( ((__int64)Bcb[1] & 0x20) != 0 )
            {
              BYTE1(Bcb[1]) |= 0x20u;
              v72 = *(_QWORD *)v158 + 16LL;
              v174 = *(_QWORD *)v158 + 16LL;
              v73 = *(_DWORD *)(v146 + 4);
              v74 = (v73 & 1) != 0 && ((v73 & 0x4000000) != 0 || (*(_DWORD *)(*v30 + 16) & 0x400) == 0);
              NtfsCheckLinkForRename(
                v141[1],
                v149,
                v158[0] + 16,
                **(_QWORD **)v158,
                (__int64)Buf1,
                v74,
                (__int64)&Bcb[1]);
              v137[0] = *(_BYTE *)(v72 + 65);
              v139 = v137[0];
              if ( (BYTE1(Bcb[1]) & 0x20) != 0 && (BYTE1(Bcb[1]) & 2) == 0 && (v147 & 1) == 0 )
              {
                v8 = -1073741771;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_169;
                v65 = 993800;
LABEL_168:
                NtfsStatusTraceAndDebugInternal(0LL, v8, v65);
LABEL_169:
                Status = v8;
                v10 = v148;
LABEL_439:
                NtfsRenameCleanup(v141);
                if ( PoolWithTag )
                  ExFreePoolWithTag(PoolWithTag, 0);
                if ( v173 )
                  ExFreePoolWithTag(v173, 0);
                if ( v172[1] )
                  ExFreePoolWithTag(v172[1], 0);
                if ( v179[1] )
                  ExFreePoolWithTag(v179[1], 0);
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( (unsigned __int64 *)v199[1].m128i_i64[1] != &v199[3].m128i_u64[1] )
                  ExFreePoolWithTag((PVOID)v199[1].m128i_i64[1], 0);
                if ( v159 == (__m128i *)v200 && *((_OWORD **)&v200[1] + 1) != (_OWORD *)((char *)&v200[3] + 8) )
                  ExFreePoolWithTag(*((PVOID *)&v200[1] + 1), 0);
                if ( SLOBYTE(Bcb[1]) < 0 )
                {
                  ExAcquirePushLockSharedEx(a4 + 656, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v142 + 28));
                  ExReleasePushLockEx(a4 + 656, 0LL);
                  v8 = Status;
                  v10 = v148;
                }
                if ( HIBYTE(Bcb[1]) && !(_BYTE)v144 )
                  *(_DWORD *)(v141[1] + 176) = HIDWORD(v144);
                if ( v8 != 259 && ((__int64)Bcb[1] & 8) != 0 )
                  NtfsTeardownStructures(a1, v142, 0LL);
                if ( (BYTE3(Bcb[1]) & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
                {
                  *(_DWORD *)(a1 + 352) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 176) + 38LL);
                  *(_DWORD *)(a1 + 356) = v145;
                  *(_DWORD *)(a1 + 12) |= 4u;
                }
                return (unsigned int)v8;
              }
            }
            if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
              NtfsCheckIndexForAddOrDelete(
                a1,
                (_DWORD)Irp,
                *v30,
                (*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0 ? 4 : 2,
                v146);
            if ( (BYTE2(Bcb[1]) & 2) != 0 && *(_BYTE *)(*v30 + 38) != *(_BYTE *)(v141[1] + 38) && (v147 & 8) == 0 )
            {
              Resource[0] = (PERESOURCE)(a4 + 10512);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a4 + 10512), 1u);
              v75 = BYTE2(Bcb[1]) | 0x40;
              BYTE2(Bcb[1]) |= 0x40u;
              v76 = *(unsigned __int8 *)(v141[1] + 38);
              if ( !(_BYTE)v76
                || (v77 = *(_QWORD *)(a4 + 8 * v76 + 10728)) == 0
                || (v78 = *(_DWORD *)(v77 + 4), (v78 & 4) == 0) && ((v78 & 0x10) == 0 || *(_WORD *)(v141[1] + 188) == 1) )
              {
                v79 = *(unsigned __int8 *)(*v30 + 38);
                if ( !(_BYTE)v79
                  || (v80 = *(_QWORD *)(a4 + 8 * v79 + 10728)) == 0
                  || (v81 = *(_DWORD *)(v80 + 4), (v81 & 8) == 0)
                  && ((v81 & 0x20) == 0 || *(_WORD *)(v141[1] + 188) == 1) )
                {
                  BYTE2(Bcb[1]) = v75 | 0x80;
                  v82 = v145;
                  if ( (v147 & 0x10) != 0 )
                    v82 = 1;
                  v145 = v82;
                  if ( (v147 & 0x20) != 0 )
                    v145 |= 2u;
                  if ( (v147 & 0x80u) != 0 )
                    v145 |= 4u;
                  if ( (v147 & 0x100) != 0 )
                    v145 |= 8u;
                  if ( (*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0 )
                  {
                    if ( !*(_BYTE *)(*(_QWORD *)v162 + 38LL) )
                    {
                      v83 = v145;
                      v8 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v141[1], v146, 0, v145);
                      Status = v8;
                      if ( !v8 )
                      {
                        ExReleaseResourceLite(Resource[0]);
                        BYTE2(Bcb[1]) &= ~0x40u;
                        NtfsCheckpointCurrentTransaction(a1);
                        *(_DWORD *)(a1 + 352) = *(unsigned __int8 *)(*(_QWORD *)v162 + 38LL);
                        *(_DWORD *)(a1 + 356) = v83;
                        *(_DWORD *)(a1 + 12) |= 4u;
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993930LL);
                      }
                      goto LABEL_439;
                    }
                    BYTE3(Bcb[1]) |= 1u;
                  }
                }
              }
              ExReleaseResourceLite((PERESOURCE)(a4 + 10512));
              BYTE2(Bcb[1]) &= ~0x40u;
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) == 2 )
            {
              memset(v198, 0, 0x58uLL);
              Src = 0LL;
              NtfsLookupPrimaryLink(a1, v141[1], (__int64)v198);
              v84 = (unsigned __int8 *)Src;
              PoolWithTag = ExAllocatePoolWithTag(
                              (POOL_TYPE)(PoolType | 0x10),
                              2LL * *((unsigned __int8 *)Src + 64) + 66,
                              0x4646744Eu);
              memmove(PoolWithTag, v84, 2LL * v84[64] + 66);
              NtfsCleanupAttributeContext(v85, v198);
            }
            if ( ((__int64)Bcb[1] & 0x20) != 0 && (BYTE1(Bcb[1]) & 0x20) != 0 )
            {
              v174 = *(_QWORD *)v158 + 16LL;
              v86 = *(unsigned __int16 *)(v10 + 640) + 2 * (*(unsigned __int8 *)(*(_QWORD *)v158 + 80LL) + 1);
              v160 = v86;
              if ( v86 > 0xFFFE )
              {
                v8 = -1073741562;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_169;
                v65 = 994035;
                goto LABEL_168;
              }
              WORD1(v172[0]) = v86;
              v87 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v86, 0x4646744Eu);
              v172[1] = v87;
              memmove(v87, *(const void **)(v10 + 648), *(unsigned __int16 *)(v10 + 640));
              v88 = &v87[*(unsigned __int16 *)(v10 + 640)];
              v180 = v88;
              v89 = v88;
              if ( v10 != *(_QWORD *)(a4 + 32) )
              {
                *(_WORD *)v88 = 92;
                v89 = v88 + 2;
                v88 = v89;
                v180 = v89;
              }
              memmove(v89, (const void *)(v174 + 66), 2LL * *(unsigned __int8 *)(v174 + 64));
              Buf2[1] = v88;
              LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v174 + 64);
              WORD1(Buf2[0]) = Buf2[0];
              LOWORD(v172[0]) = LOWORD(Buf2[0]) + (_WORD)v88 - LOWORD(v172[1]);
              if ( (BYTE1(Bcb[1]) & 2) == 0 )
              {
                v8 = NtfsRemoveSupersededTarget(
                       a1,
                       *(__int64 *)v165,
                       v10,
                       *(_QWORD **)v158,
                       v174,
                       v141[1],
                       Irp,
                       v146,
                       v157 != 0,
                       (v147 & 0x40) != 0,
                       (const void **)Buf2,
                       (__int64)v141);
                Status = v8;
                v90 = 0LL;
                if ( v8 )
                  goto LABEL_439;
LABEL_260:
                if ( Bcb[0] )
                {
                  CcUnpinData(Bcb[0]);
                  v90 = 0LL;
                  Bcb[0] = 0LL;
                }
                if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
                {
                  if ( (BYTE1(Bcb[1]) & 8) != 0 )
                  {
                    LOBYTE(v201[9]) = 0;
                    if ( *(_QWORD *)v165 )
                    {
                      v175 = 14;
                      v92 = *(_DWORD *)(v146 + 4);
                      if ( (v92 & 1) != 0
                        && ((v92 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v162 + 16LL) & 0x400) == 0) )
                      {
                        v175 = 15;
                      }
                      if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
                      {
                        v159 = v199;
                        v140 = *(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL);
                        TxfRemoveLink(a1, 0LL);
                      }
                      else
                      {
                        if ( *(int *)(a4 + 4) < 0 || (v93 = v201, (*((_DWORD *)CurrentThread + 20) & 0x20000) != 0) )
                          v93 = 0LL;
                        TxfDeleteFile(a1, (__int64)&Bcb[1] + 6, (__int64)v199, (__int64)v93);
                      }
                    }
                    else
                    {
                      if ( *(int *)(a4 + 4) < 0 || (v94 = v201, (*((_DWORD *)CurrentThread + 20) & 0x20000) != 0) )
                        v94 = 0LL;
                      NtfsRemoveLink(a1, (__int64)v199, (__int64)v94);
                      ++WORD2(Bcb[1]);
                    }
                    v95 = v146;
                    v96 = *(_DWORD *)(v146 + 4);
                    if ( (v96 & 8) == 0 && (*(_DWORD *)(v141[1] + 176) & 0x10000000) == 0 )
                    {
                      v90 = 0LL;
                      if ( *(int *)(a4 + 4) >= 0 && (*((_DWORD *)CurrentThread + 20) & 0x20000) == 0 )
                      {
                        v97 = *(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL);
                        v201[0] = *(_QWORD *)(v141[1] + 128);
                        BYTE1(v201[9]) = (v97 & 2) != 0;
                        if ( (v96 & 0x4000000) != 0
                          || (v98 = 1, (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL) + 16LL) & 0x400) == 0) )
                        {
                          v98 = 0;
                        }
                        FsRtlAddToTunnelCacheEx(
                          a4 + 4704,
                          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL) + 8LL),
                          v199,
                          &v199[1],
                          (2 * BYTE1(v201[9])) | v98,
                          80,
                          v201);
                      }
                    }
                  }
                  else
                  {
                    v95 = v146;
                  }
                  if ( (BYTE1(Bcb[1]) & 1) != 0 )
                  {
                    v179[1] = ExAllocatePoolWithTag(
                                (POOL_TYPE)(PoolType | 0x10),
                                *(unsigned __int16 *)(v95 + 16),
                                0x4646744Eu);
                    memmove(v179[1], *(const void **)(v95 + 24), *(unsigned __int16 *)(v95 + 16));
                    LOWORD(v179[0]) = *(_WORD *)(v95 + 16);
                    WORD1(v179[0]) = v179[0];
                    v155 = *(_WORD *)(v95 + 32);
                  }
                }
                if ( (BYTE1(Bcb[1]) & 0x40) == 0 )
                {
LABEL_370:
                  if ( SBYTE2(Bcb[1]) < 0 )
                  {
                    v8 = NtfsChangeStorageReserveId(
                           a1,
                           (_DWORD)Irp,
                           v141[1],
                           v146,
                           *(unsigned __int8 *)(*(_QWORD *)v162 + 38LL),
                           v145);
                    Status = v8;
                    if ( v8 )
                      goto LABEL_439;
                  }
                  if ( (*(_DWORD *)(v141[1] + 4) & 0x10) != 0 )
                    NtfsUpdateStandardInformation(a1, v141[1], 0LL, v90);
                  if ( (BYTE1(Bcb[1]) & 2) != 0 )
                  {
                    if ( (BYTE1(Bcb[1]) & 0x20) != 0 )
                      BYTE1(Bcb[1]) |= 0x80u;
                    else
                      BYTE2(Bcb[1]) |= 1u;
                  }
                  if ( (*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
                    NtfsUpdateNormalizedName(a1, 1);
                  if ( v178 && (*(_DWORD *)(v178 + 4) & 8) != 0 )
                  {
                    v117 = *(unsigned __int16 *)(v10 + 640) + LOWORD(Buf1[0]) + 2;
                    v160 = v117;
                    if ( v117 > 0xFFFE )
                    {
                      v8 = -1073741562;
                      if ( NtfsStatusDebugFlags )
                      {
                        v35 = 994810;
                        goto LABEL_437;
                      }
                      goto LABEL_438;
                    }
                    v163.m128i_i16[0] = v117;
                    v163.m128i_i16[1] = v117;
                    v118 = v117;
                    v119 = (char *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x10),
                                     (unsigned __int16)v117,
                                     0x4646744Eu);
                    v163.m128i_i64[1] = (__int64)v119;
                    v173 = v119;
                    memmove(v119, *(const void **)(v10 + 648), *(unsigned __int16 *)(v10 + 640));
                    v120 = *(unsigned __int16 *)(v10 + 640);
                    v121 = &v119[v120];
                    v180 = &v119[v120];
                    if ( (_WORD)v120 == 2 )
                    {
                      v163.m128i_i16[0] = v118 - 2;
                    }
                    else
                    {
                      *(_WORD *)v121 = 92;
                      v121 += 2;
                      v180 = v121;
                    }
                    memmove(v121, Buf1[1], LOWORD(Buf1[0]));
                  }
                  v122 = P;
                  v123 = *((_BYTE *)P + 65) & 3;
                  if ( (BYTE2(Bcb[1]) & 2) != 0 )
                  {
                    if ( v123 == 2 )
                      v122 = 0LL;
                    NtfsMoveLinkToNewDir(
                      a1,
                      &v163,
                      (__int64)Buf1,
                      v137[0],
                      v10,
                      v141[1],
                      v161,
                      v149,
                      (int)Bcb[1],
                      (const void **)Buf2,
                      v139,
                      (__int64)PoolWithTag,
                      (__int64)v122);
                    FsRtlCheckOplockEx((POPLOCK)(v10 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                  }
                  else
                  {
                    if ( v123 == 2 )
                      v122 = 0LL;
                    NtfsRenameLinkInDir(
                      a1,
                      *((__int64 *)&v142 + 1),
                      v141[1],
                      (unsigned int)v161,
                      v149,
                      (const void **)Buf1,
                      v137[0],
                      (int)Bcb[1],
                      (const void **)Buf2,
                      v139,
                      (__int64)PoolWithTag,
                      (__int64)v122);
                  }
                  LOBYTE(v144) = 1;
                  *(_DWORD *)(a1 + 12) |= 0x2000000u;
                  FsRtlCheckOplockEx((POPLOCK)(*((_QWORD *)&v142 + 1) + 88LL), Irp, 0x10u, 0LL, 0LL, 0LL);
                  v124 = v141[1];
                  if ( (*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
                  {
                    NtfsUpdateNormalizedName(a1, 0);
                    v124 = v141[1];
                  }
                  if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
                  {
                    NtfsUpdateFcbTimestamps(*(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL), 2684354576LL);
                    v124 = v141[1];
                  }
                  NtfsUpdateFileTimestampsForChange(v124, v146, ~(*(_DWORD *)(v124 + 176) >> 6) & 0x400000);
                  v125 = BYTE1(Bcb[1]);
                  if ( (BYTE1(Bcb[1]) & 1) == 0 )
                  {
LABEL_434:
                    *(_WORD *)(v141[1] + 190) -= WORD2(Bcb[1]);
                    *(_WORD *)(v141[1] + 188) -= WORD2(Bcb[1]);
                    goto LABEL_439;
                  }
                  v126 = 0;
                  v167 = 0;
                  v127 = 0;
                  v168 = 0;
                  if ( v172[1] && (BYTE1(Bcb[1]) & 0x20) != 0 )
                  {
                    if ( (BYTE2(Bcb[1]) & 8) == 0 && (BYTE1(Bcb[1]) & 4) == 0 )
                      goto LABEL_410;
                    if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
                    {
                      if ( (BYTE1(Bcb[1]) & 0x10) == 0 )
                        goto LABEL_416;
                      if ( (BYTE2(Bcb[1]) & 0x20) == 0 )
                      {
LABEL_410:
                        NtfsReportDirNotify(
                          a1,
                          v10,
                          a4,
                          (unsigned int)v172,
                          LOWORD(v172[0]) - LOWORD(Buf2[0]),
                          0LL,
                          ((*(_DWORD *)(v142 + 176) & 0x10000000) != 0) + 1,
                          2,
                          *(_QWORD *)v162,
                          v142);
                        v125 = BYTE1(Bcb[1]);
                      }
                    }
                  }
                  if ( (v125 & 0x10) != 0 )
                  {
                    if ( (BYTE2(Bcb[1]) & 2) != 0 || (v128 = 4, (v125 & 0x40) == 0) )
                      v128 = 2;
                    NtfsReportDirNotify(
                      a1,
                      DWORD2(v142),
                      a4,
                      (unsigned int)v179,
                      v155,
                      0LL,
                      ((*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0) + 1,
                      v128,
                      *(_QWORD *)(*((_QWORD *)&v142 + 1) + 176LL),
                      v141[1]);
                    v125 = BYTE1(Bcb[1]);
                  }
LABEL_416:
                  if ( ((__int64)Bcb[1] & 0x20) == 0
                    || (BYTE2(Bcb[1]) & 8) != 0 && (v125 & 4) == 0
                    || (v125 & 0x20) != 0 && ((v125 & 4) == 0 || (v125 & 0x40) != 0 && (v125 & 0x10) != 0) )
                  {
                    v126 = ((*(_DWORD *)(v141[1] + 176) & 0x10000000) != 0) + 1;
                    v127 = (2 * (~BYTE2(Bcb[1]) & 2)) | 1;
                  }
                  else
                  {
                    if ( (v125 & 0x20) == 0 || (v125 & 2) != 0 )
                      goto LABEL_428;
                    v126 = 508;
                    v127 = 3;
                  }
                  v168 = v127;
                  v167 = v126;
LABEL_428:
                  if ( v126 )
                    NtfsReportDirNotify(
                      a1,
                      v10,
                      a4,
                      (unsigned int)&v163,
                      v163.m128i_u16[0] - LOWORD(Buf1[0]),
                      0LL,
                      v126,
                      v127,
                      *(_QWORD *)v162,
                      v141[1]);
                  if ( HIBYTE(Bcb[1]) && ((v126 & 4) == 0 || v127 != 3) )
                    NtfsReportDirNotify(
                      a1,
                      v10,
                      a4,
                      (unsigned int)&v163,
                      v163.m128i_u16[0] - LOWORD(Buf1[0]),
                      0LL,
                      4,
                      3,
                      *(_QWORD *)v162,
                      v141[1]);
                  goto LABEL_434;
                }
                if ( (BYTE2(Bcb[1]) & 2) == 0 || (v147 & 4) != 0 )
                {
                  if ( (BYTE2(Bcb[1]) & 2) != 0 )
                  {
                    v100 = (__int64 *)v162;
                    goto LABEL_308;
                  }
                  HIDWORD(v144) = *(_DWORD *)(v141[1] + 176);
                  v100 = (__int64 *)v162;
                  if ( (*(_DWORD *)(*(_QWORD *)v162 + 176LL) & 0x180000) == 0x180000
                    || (*(_DWORD *)(v141[1] + 176) & 0x180000) != 0x180000 )
                  {
                    goto LABEL_308;
                  }
                  *(_DWORD *)(v141[1] + 176) &= 0xFFE7FFFF;
                }
                else
                {
                  HIDWORD(v144) = *(_DWORD *)(v141[1] + 176);
                  v99 = *(_DWORD *)(v141[1] + 176);
                  v100 = (__int64 *)v162;
                  if ( (*(_DWORD *)(*(_QWORD *)v162 + 176LL) & 0x180000) == 0x180000 )
                  {
                    *(_DWORD *)(v141[1] + 176) = v99 | 0x180000;
                  }
                  else
                  {
                    if ( (v99 & 0x180000) == 0x180000 )
                      *(_DWORD *)(v141[1] + 176) = v99 & 0xFFE7FFFF;
                    v101 = *(_DWORD *)(v141[1] + 176);
                    if ( (v101 & 0x180000) == 0
                      && ((v101 & 0x10000000) != 0 || (*(_DWORD *)(*v100 + 176) & 0x180000) != 0x100000) )
                    {
                      *(_DWORD *)(v141[1] + 176) = v101 | *(_DWORD *)(*v100 + 176) & 0x180000;
                    }
                  }
                  if ( *(_DWORD *)(v141[1] + 176) == HIDWORD(v144) )
                    goto LABEL_308;
                }
                HIBYTE(Bcb[1]) = 1;
LABEL_308:
                if ( HIBYTE(Bcb[1]) )
                {
                  v161 = 0x8000;
                  *(_DWORD *)(v141[1] + 4) |= 0x10u;
                  v8 = Status;
                  v10 = v148;
                  *(_QWORD *)v165 = v177;
                }
                if ( (*(_DWORD *)(v141[1] + 176) & 0x10000000) == 0
                  && *(int *)(a4 + 4) >= 0
                  && (*((_DWORD *)CurrentThread + 20) & 0x20000) == 0 )
                {
                  if ( v159 == v199 )
                  {
                    v200[0] = v199[0];
                    v200[1] = v199[1];
                    v200[2] = v199[2];
                    v200[3] = v199[3];
                    v200[4] = v199[4];
                    v200[5] = v199[5];
                    v200[6] = v199[6];
                    v102 = (__m128i *)((char *)&v200[3] + 8);
                    v103 = (__m128i *)_mm_srli_si128(v199[1], 8).m128i_u64[0];
                    if ( v103 != (__m128i *)&v199[3].m128i_u64[1] )
                      v102 = v103;
                    *((_QWORD *)&v200[1] + 1) = v102;
                    v104 = (__m128i *)&v200[2];
                    v105 = (__m128i *)_mm_srli_si128(v199[0], 8).m128i_u64[0];
                    if ( v105 != &v199[2] )
                      v104 = v105;
                    *((_QWORD *)&v200[0] + 1) = v104;
                    v159 = (__m128i *)v200;
                  }
                  else if ( (unsigned __int64 *)v199[1].m128i_i64[1] != &v199[3].m128i_u64[1] )
                  {
                    ExFreePoolWithTag((PVOID)v199[1].m128i_i64[1], 0);
                  }
                  v199[0].m128i_i64[1] = (__int64)v199[2].m128i_i64;
                  v199[1].m128i_i64[1] = (__int64)&v199[3].m128i_i64[1];
                  v199[1].m128i_i32[0] = 3407872;
                  v199[0].m128i_i32[0] = 1572864;
                  v171 = 80;
                  if ( (*(_DWORD *)(v146 + 4) & 0x4000000) != 0
                    || (v106 = *v100, (*(_DWORD *)(*v100 + 16) & 0x400) == 0) )
                  {
                    v107 = 0;
                    v106 = *v100;
                  }
                  else
                  {
                    v107 = 1;
                  }
                  if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                          a4 + 4704,
                                          *(_QWORD *)(v106 + 8),
                                          Buf1,
                                          v199,
                                          &v199[1],
                                          v107,
                                          &v171,
                                          v201) )
                  {
                    LOBYTE(Bcb[1]) |= 0x40u;
                    if ( ((__int64)Bcb[1] & 1) == 0 )
                    {
                      if ( LOBYTE(v201[9]) )
                      {
                        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a4 + 160), 0);
                        LOBYTE(Bcb[1]) |= 1u;
                      }
                    }
                  }
                }
                v108 = *(_QWORD *)v165;
                if ( *(_QWORD *)v165 )
                {
                  LODWORD(v181) = 1572864;
                  *((_QWORD *)&v181 + 1) = &v202;
                }
                v109 = BYTE1(v201[9]);
                if ( ((__int64)Bcb[1] & 0x40) == 0 )
                  v109 = 0;
                LOBYTE(v108) = (BYTE2(Bcb[1]) & 4) != 0;
                NtfsAddLink(
                  a1,
                  v108,
                  v109,
                  v10,
                  v141[1],
                  (__int64)P,
                  0LL,
                  v137,
                  0LL,
                  (unsigned __int64)&v181 & -(__int64)(*(_QWORD *)v165 != 0LL),
                  (unsigned __int64)v199 & -(__int64)(((__int64)Bcb[1] & 0x40) != 0),
                  0LL);
                if ( ((__int64)Bcb[1] & 0x20) != 0 )
                {
                  v110 = BYTE1(Bcb[1]);
                  if ( (BYTE1(Bcb[1]) & 2) != 0
                    && (BYTE1(Bcb[1]) & 4) != 0
                    && ((__int64)Bcb[1] & 0x40) != 0
                    && (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) != 0
                    && (v139 & 3) == 0
                    && v137[0] == 2
                    && v199[0].m128i_i16[0] == LOWORD(Buf2[0])
                    && memcmp((const void *)v199[0].m128i_i64[1], Buf2[1], v199[0].m128i_u16[0]) )
                  {
                    BYTE1(Bcb[1]) = v110 & 0xFB;
                  }
                }
                v111 = v146;
                if ( *(_QWORD *)v165 )
                {
                  v112 = *(_DWORD *)(v146 + 4);
                  if ( v159 )
                  {
                    v114 = (v112 & 1) != 0
                        && ((v112 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v162 + 16LL) & 0x400) == 0);
                    TxfAddLinkForRename(
                      a1,
                      DWORD2(v142),
                      v10,
                      (_DWORD)P,
                      v140,
                      v137[0],
                      (__int64)v159,
                      (__int64)v199,
                      (__int64)&v181,
                      v114,
                      v141[1]);
                  }
                  else
                  {
                    v113 = (v112 & 1) != 0
                        && ((v112 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v162 + 16LL) & 0x400) == 0);
                    LOBYTE(v90) = v137[0];
                    TxfAddHardLink(a1, v10, (_DWORD)P, v90, (__int64)v199, (__int64)&v181, v113, v141[1]);
                  }
                }
                if ( ((__int64)Bcb[1] & 0x40) != 0 )
                {
                  NtfsSetTunneledData(a1, v141[1], v201);
                  *(_DWORD *)(v141[1] + 184) |= 0x40u;
                  *(_DWORD *)(v141[1] + 4) |= 0x10u;
                  if ( v137[0] == 2 )
                    memmove(Buf1[1], (const void *)v199[0].m128i_i64[1], LOWORD(Buf1[0]));
                  v10 = v148;
                  v8 = Status;
                }
                *((_BYTE *)P + 65) = v137[0];
                if ( *((_QWORD *)&v142 + 1) != v10 )
                  NtfsUpdateFcbTimestamps(*(_QWORD *)v162, 2684354576LL);
                if ( (BYTE1(Bcb[1]) & 1) != 0 )
                {
                  v90 = 0LL;
                  if ( !v163.m128i_i64[1] )
                  {
                    v115 = *(unsigned __int16 *)(v111 + 32);
                    v160 = v115 + LOWORD(Buf1[0]);
                    if ( v160 > 0xFFFE )
                    {
                      v8 = -1073741562;
                      if ( NtfsStatusDebugFlags )
                      {
                        v35 = 994682;
                        goto LABEL_437;
                      }
LABEL_438:
                      Status = v8;
                      v10 = v148;
                      goto LABEL_439;
                    }
                    v163.m128i_i16[1] = v115 + LOWORD(Buf1[0]);
                    v116 = (char *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x10),
                                     (unsigned __int16)(v115 + LOWORD(Buf1[0])),
                                     0x4646744Eu);
                    v173 = v116;
                    memmove(v116, *(const void **)(v146 + 24), *(unsigned __int16 *)(v146 + 32));
                    memmove(&v116[*(unsigned __int16 *)(v146 + 32)], Buf1[1], LOWORD(Buf1[0]));
                    v163.m128i_i64[1] = (__int64)v116;
                    v163.m128i_i16[0] = v160;
                  }
                }
                --WORD2(Bcb[1]);
                goto LABEL_370;
              }
              *(_QWORD *)&v142 = v141[1];
              if ( *(_QWORD *)v165 )
              {
                v150[0] = 1;
                v166 = 14;
                v91 = *(_DWORD *)(v146 + 4);
                if ( (v91 & 1) != 0 && ((v91 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v162 + 16LL) & 0x400) == 0) )
                  v166 = 15;
                Lcb = NtfsCreateLcb(a1, v10, v141[1], (const void **)Buf2, *(_BYTE *)(v174 + 65), (__int64)v150);
                v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                Status = v8;
                if ( v8 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)Status < 0xFFFFFFED
                    && Status != -1073741802
                    && (unsigned int)(Status + 2147483643) > 1
                    && Status != -1073741807
                    && Status != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, Status, 0xF2B63u);
                  }
                  ExRaiseStatus(Status);
                }
                if ( (BYTE1(Bcb[1]) & 8) != 0 )
                {
                  TxfDeleteFile(a1, (__int64)&Bcb[1] + 6, 0LL, 0LL);
                }
                else
                {
                  v159 = (__m128i *)v200;
                  *((_QWORD *)&v200[0] + 1) = &v200[2];
                  *((_QWORD *)&v200[1] + 1) = (char *)&v200[3] + 8;
                  LODWORD(v200[0]) = 1572864;
                  LODWORD(v200[1]) = 3407872;
                  v140 = *(_BYTE *)(Lcb[24] + 65LL);
                  TxfRemoveLink(a1, 0LL);
                }
                v90 = 0LL;
                goto LABEL_260;
              }
              NtfsRemoveLink(a1, 0LL, 0LL);
              ++WORD2(Bcb[1]);
            }
            v90 = 0LL;
            goto LABEL_260;
          }
          v8 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_438;
          v35 = 993372;
        }
        else
        {
          v8 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_438;
          v35 = 993359;
        }
LABEL_437:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v35);
        goto LABEL_438;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF269Cu);
  return 3221225485LL;
}
