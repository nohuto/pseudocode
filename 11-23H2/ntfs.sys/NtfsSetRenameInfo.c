/*
 * XREFs of NtfsSetRenameInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpi_EtwWriteTransfer
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpii_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsChangeStorageReserveId
 *     NtfsCheckIfScbChild
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLinkForRename
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateLcb
 *     NtfsFindTargetElements
 *     NtfsHasSubdirectory
 *     NtfsIsFileNameValid
 *     NtfsLookupEntry
 *     NtfsLookupPrimaryLink
 *     NtfsMoveLinkToNewDir
 *     NtfsPostRequest
 *     NtfsProcessTreeForRename
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsRemoveLink
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsRenameLinkInDir
 *     NtfsReportDirNotify
 *     NtfsSetTunneledData
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStreamRename
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateStandardInformation
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfCheckTargetForRename
 *     TxfConvertMungedNameToTxfFileId
 *     TxfDeleteFile
 *     TxfGetCurrentFileInfo
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveLink
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSearchNoRenameList
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, struct _KTHREAD *a2, _IRP *a3, __int64 a4, __int64 *a5, __int64 a6)
{
  int v8; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  int *v12; // rcx
  int v13; // r8d
  char v15; // dl
  __int64 v16; // r10
  __int64 QuadPart; // rbx
  __int64 v18; // r11
  int v19; // r12d
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int16 v22; // cx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r12
  __int64 v26; // rdx
  int v27; // eax
  CLFS_LSN *v28; // rax
  ULONGLONG v29; // rdx
  unsigned int v30; // r8d
  __int64 *v31; // r12
  __int64 v32; // r9
  int v33; // r10d
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rcx
  unsigned int v37; // r8d
  __int64 v38; // rbx
  __int64 v39; // rdx
  int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // rdx
  bool v43; // zf
  __int64 v44; // rbx
  __int64 v45; // rdi
  int v46; // eax
  unsigned __int8 v47; // r8
  ULONG CurrentFileInfo; // eax
  __int64 v49; // rcx
  struct _KTHREAD *v50; // rbx
  __int64 v51; // rdx
  int v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // rdx
  int v55; // ecx
  char v56; // al
  char v57; // cl
  __int64 v58; // rdx
  int v59; // eax
  int v60; // eax
  __int64 v61; // rax
  __int64 v62; // rdx
  int v63; // r8d
  BOOL v64; // ecx
  __int64 v65; // rdx
  int v66; // eax
  unsigned __int8 v67; // r8
  char v68; // al
  __int64 v69; // rbx
  int v70; // eax
  BOOL v71; // eax
  char v72; // cl
  __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rdx
  int v78; // eax
  int v79; // r12d
  int v80; // r12d
  unsigned __int8 *v81; // rbx
  __int64 v82; // rcx
  unsigned int v83; // edx
  char *v84; // r12
  char *v85; // r12
  char *v86; // rcx
  int v87; // r12d
  int v88; // eax
  int v89; // eax
  _QWORD *v90; // rax
  _QWORD *v91; // rax
  __int64 v92; // r12
  int v93; // r8d
  char v94; // cl
  int v95; // r8d
  int v96; // r8d
  __int64 v97; // r10
  int v98; // r8d
  UNICODE_STRING *v99; // rdx
  UNICODE_STRING *v100; // xmm1_8
  UNICODE_STRING *v101; // rdx
  UNICODE_STRING *v102; // xmm0_8
  ULONG v103; // eax
  char v104; // cl
  char v105; // r12
  __int64 v106; // r12
  int v107; // ecx
  BOOL v108; // ecx
  BOOL v109; // ecx
  int v110; // ecx
  char *v111; // r12
  unsigned int v112; // r12d
  char *v113; // rbx
  __int64 v114; // rcx
  char *v115; // rax
  __int64 *v116; // rcx
  char v117; // al
  __int64 v118; // rcx
  char v119; // al
  int v120; // r12d
  int v121; // ebx
  int v122; // r9d
  __int64 v123; // r8
  unsigned __int16 v124; // dx
  __int64 v125; // rcx
  int v126; // eax
  __int64 v127; // rbx
  __int64 v128; // rcx
  ULONG Flags[2]; // [rsp+98h] [rbp-488h]
  void *Data; // [rsp+A8h] [rbp-478h]
  unsigned int v131; // [rsp+C8h] [rbp-458h]
  char v132[4]; // [rsp+F8h] [rbp-428h] BYREF
  NTSTATUS Status; // [rsp+FCh] [rbp-424h]
  char v134; // [rsp+100h] [rbp-420h]
  char v135; // [rsp+101h] [rbp-41Fh]
  __int64 v136[2]; // [rsp+108h] [rbp-418h] BYREF
  __int128 v137; // [rsp+118h] [rbp-408h]
  PVOID Bcb[2]; // [rsp+128h] [rbp-3F8h] BYREF
  __int64 v139; // [rsp+138h] [rbp-3E8h]
  int v140; // [rsp+140h] [rbp-3E0h]
  __int64 v141; // [rsp+148h] [rbp-3D8h]
  int v142; // [rsp+150h] [rbp-3D0h]
  __int64 v143; // [rsp+158h] [rbp-3C8h] BYREF
  __int64 v144; // [rsp+160h] [rbp-3C0h]
  char v145[4]; // [rsp+168h] [rbp-3B8h] BYREF
  _WORD v146[2]; // [rsp+16Ch] [rbp-3B4h] BYREF
  PVOID P; // [rsp+170h] [rbp-3B0h] BYREF
  void *Buf1[2]; // [rsp+178h] [rbp-3A8h] BYREF
  PIRP Irp; // [rsp+188h] [rbp-398h] BYREF
  unsigned __int16 v150; // [rsp+190h] [rbp-390h]
  int v151; // [rsp+194h] [rbp-38Ch]
  struct _KTHREAD *v152; // [rsp+198h] [rbp-388h]
  int v153[2]; // [rsp+1A0h] [rbp-380h] BYREF
  UNICODE_STRING *v154; // [rsp+1A8h] [rbp-378h]
  unsigned int v155; // [rsp+1B4h] [rbp-36Ch]
  int v156; // [rsp+1B8h] [rbp-368h]
  __m128i v157; // [rsp+1C0h] [rbp-360h] BYREF
  int v158[4]; // [rsp+1D8h] [rbp-348h]
  struct _KTHREAD *CurrentThread; // [rsp+1E8h] [rbp-338h]
  ULONG v160; // [rsp+1F0h] [rbp-330h] BYREF
  int v161; // [rsp+1F4h] [rbp-32Ch]
  int v162; // [rsp+1F8h] [rbp-328h]
  PVOID PoolWithTag; // [rsp+200h] [rbp-320h]
  void *Buf2[2]; // [rsp+208h] [rbp-318h] BYREF
  int v165; // [rsp+218h] [rbp-308h]
  PVOID v166[2]; // [rsp+220h] [rbp-300h] BYREF
  PVOID v167; // [rsp+230h] [rbp-2F0h]
  __int64 v168; // [rsp+238h] [rbp-2E8h]
  char *v169; // [rsp+240h] [rbp-2E0h]
  __int128 v170; // [rsp+248h] [rbp-2D8h]
  int v171; // [rsp+258h] [rbp-2C8h]
  CLFS_LSN plsn; // [rsp+260h] [rbp-2C0h] BYREF
  __int64 v173; // [rsp+268h] [rbp-2B8h]
  PVOID v174[2]; // [rsp+270h] [rbp-2B0h] BYREF
  __int64 v175; // [rsp+280h] [rbp-2A0h] BYREF
  __int128 v176; // [rsp+288h] [rbp-298h] BYREF
  void *Src; // [rsp+298h] [rbp-288h] BYREF
  __int64 **Lcb; // [rsp+2A0h] [rbp-280h]
  __int64 v179; // [rsp+2A8h] [rbp-278h]
  __int64 v180; // [rsp+2B0h] [rbp-270h]
  __int128 v181; // [rsp+2B8h] [rbp-268h]
  __int128 v182; // [rsp+2C8h] [rbp-258h]
  __int128 v183; // [rsp+2D8h] [rbp-248h]
  __int128 v184; // [rsp+2E8h] [rbp-238h]
  __int64 v185; // [rsp+2F8h] [rbp-228h]
  __int64 v186; // [rsp+300h] [rbp-220h]
  PERESOURCE Resource[2]; // [rsp+308h] [rbp-218h]
  struct _KTHREAD *v188; // [rsp+318h] [rbp-208h]
  struct _KTHREAD *v189; // [rsp+320h] [rbp-200h]
  __int128 v190; // [rsp+328h] [rbp-1F8h]
  _QWORD v191[12]; // [rsp+338h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+398h] [rbp-188h] BYREF
  _OWORD v193[7]; // [rsp+408h] [rbp-118h] BYREF
  _QWORD v194[10]; // [rsp+478h] [rbp-A8h] BYREF
  char v195; // [rsp+4C8h] [rbp-58h] BYREF

  Irp = a3;
  CurrentThread = a2;
  v179 = a1;
  v185 = a4;
  v152 = (struct _KTHREAD *)a5;
  v141 = a6;
  v8 = 0;
  Status = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v144 = *(_QWORD *)(a6 + 72);
  v10 = 0LL;
  v143 = 0LL;
  v175 = 0LL;
  v156 = 0;
  *(_OWORD *)Buf1 = 0LL;
  v157 = 0LL;
  v167 = 0LL;
  v132[0] = 0;
  P = 0LL;
  v146[0] = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v166 = 0LL;
  v134 = 10;
  *(_OWORD *)v174 = 0LL;
  v150 = 0;
  *(_QWORD *)v153 = 0LL;
  v176 = 0LL;
  memset(ShortName, 0, sizeof(ShortName));
  memset(v194, 0, sizeof(v194));
  v160 = 0;
  memset(v193, 0, sizeof(v193));
  v154 = 0LL;
  v135 = 0;
  plsn.Internal = CLFS_LSN_NULL_EXT;
  v140 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(int **)(v11 + 24);
  if ( CurrentStackLocation->Parameters.Create.Options == 10 )
  {
    LOBYTE(v13) = **(_BYTE **)(v11 + 24) != 0;
    v142 = (unsigned __int8)v13;
LABEL_3:
    v151 = v13 & 2;
    if ( (v13 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF2664u);
      }
      return 3221226140LL;
    }
    v136[1] = 0LL;
    v137 = 0LL;
    *(_OWORD *)Bcb = 0LL;
    v139 = 0LL;
    v136[0] = a1;
    v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 9)) | 0x58;
    BYTE1(Bcb[1]) = v15;
    v16 = a5[22];
    v136[1] = v16;
    QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    if ( !QuadPart && (unsigned int)v12[4] >= 2 && *((_WORD *)v12 + 10) == 58 )
    {
      Buf1[1] = v12 + 5;
      LOWORD(Buf1[0]) = *((_WORD *)v12 + 8);
      WORD1(Buf1[0]) = Buf1[0];
      return NtfsStreamRename(a1, (__int64)CurrentThread, v16, (__int64)a5, a6, v13 & 1, (__int128 *)Buf1);
    }
    if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || (v18 = v144) == 0 || (*(_DWORD *)(v16 + 4) & 0x100) != 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 992923;
        goto LABEL_467;
      }
      return (unsigned int)v8;
    }
    v19 = *(_DWORD *)(v144 + 4);
    if ( (v19 & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v144 + 192) + 65LL) & 3) != 0
      && (*(_DWORD *)(*(_QWORD *)(v144 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v123 = *(_QWORD *)(a4 + 248);
        v124 = *(_WORD *)(v123 + 6);
        if ( v124 > 0x40u || (v124 & 1) != 0 )
        {
          v124 = 0;
        }
        v125 = *(_QWORD *)(v144 + 192);
        v180 = v125 + 66;
        v186 = v123 + 32;
        v126 = *(unsigned __int8 *)(v125 + 65);
        v127 = *(_QWORD *)(v144 + 48);
        v128 = *(unsigned __int8 *)(v125 + 64) >> 1;
        McTemplateU0ppwwpidpwdd_EtwWriteTransfer(
          v128,
          v124 >> 1,
          KeGetCurrentThread(),
          a4,
          *(unsigned __int16 *)(a4 + 7952) >> 1,
          *(_QWORD *)(a4 + 7960),
          v124 >> 1,
          v123 + 32,
          v127,
          *(_QWORD *)(v127 + 8),
          *(_DWORD *)(v127 + 4),
          v144,
          v128,
          v180,
          v126,
          v19);
      }
      if ( NtfsStatusDebugFlags )
      {
        v8 = -1073741790;
        v23 = 992950;
        goto LABEL_467;
      }
      return (unsigned int)-1073741790;
    }
    v20 = *(unsigned int *)(v16 + 176);
    if ( (int)v20 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v21 = *(_QWORD *)(a4 + 248);
        v22 = *(_WORD *)(v21 + 6);
        if ( v22 > 0x40u || (v22 & 1) != 0 )
        {
          v22 = 0;
        }
        v180 = v21 + 32;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          v22 >> 1,
          &fileinfo_c9919,
          KeGetCurrentThread(),
          a4,
          *(unsigned __int16 *)(a4 + 7952) >> 1,
          *(_QWORD *)(a4 + 7960),
          v22 >> 1,
          v21 + 32,
          v16,
          *(_QWORD *)(v16 + 8),
          v20);
      }
      if ( NtfsStatusDebugFlags )
      {
        v8 = -1073741790;
        v23 = 992972;
LABEL_467:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v23);
        return (unsigned int)v8;
      }
      return (unsigned int)-1073741790;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      return NtfsPostRequest((char *)a1, Irp, 0, 0);
    }
    v24 = v141;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v141 + 100);
    *((_QWORD *)&v137 + 1) = *(_QWORD *)(v18 + 24);
    ShortName[0].Buffer = &ShortName[2].Length;
    ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
    *(_DWORD *)&ShortName[0].Length = 1572864;
    *(_DWORD *)&ShortName[1].Length = 3407872;
    v25 = *(_QWORD *)(a1 + 392);
    *(_QWORD *)v158 = v25;
    v173 = v25;
    if ( (*(_DWORD *)(v24 + 4) & 8) == 0 )
    {
      BYTE1(Bcb[1]) = v15 | 1;
    }
    v166[1] = 0LL;
    v174[1] = 0LL;
    if ( (*(_DWORD *)(v16 + 176) & 0x10000000) != 0 )
    {
      v26 = *(_QWORD *)(v16 + 328);
      if ( v26 )
      {
        v27 = *(_DWORD *)(v26 + 128);
        if ( v27 )
        {
          if ( !v25 || v27 != 1 || !TxfSearchNoRenameList(v25, v26) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190037, 0xF270Cu);
            }
            ExRaiseStatus(STATUS_CANT_BREAK_TRANSACTIONAL_DEPENDENCY);
          }
        }
      }
      v8 = NtfsProcessTreeForRename((_DWORD *)a1, Irp, (__int64)v152, v20, &plsn);
      Status = v8;
      if ( v8 )
      {
        goto LABEL_428;
      }
      if ( v25 )
      {
        _InterlockedOr((volatile signed __int32 *)(v25 + 16), 0x10000u);
        v8 = Status;
        *(_QWORD *)v158 = v173;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v28 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
        LODWORD(v28[2].Internal) |= 0x8000u;
        v28[5].Internal = plsn.Internal;
        v29 = *(_QWORD *)(v136[1] + 320);
        v28[4].Internal = v29;
        _InterlockedAdd((volatile signed __int32 *)(v29 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v28[4].Internal + 48), 1u);
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
    }
    NtfsFindTargetElements((_LIST_ENTRY *)a1, QuadPart, *((__int64 *)&v137 + 1), &v143, &v175, &v157, Buf1);
    v10 = v143;
    if ( (struct _KTHREAD *)v143 == v152 )
    {
      v8 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_53:
        Status = v8;
        v10 = v143;
LABEL_428:
        NtfsRenameCleanup((__int64)v136);
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        if ( v167 )
        {
          ExFreePoolWithTag(v167, 0);
        }
        if ( v166[1] )
        {
          ExFreePoolWithTag(v166[1], 0);
        }
        if ( v174[1] )
        {
          ExFreePoolWithTag(v174[1], 0);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
        {
          ExFreePoolWithTag(ShortName[1].Buffer, 0);
        }
        if ( v154 == (UNICODE_STRING *)v193 && *((_OWORD **)&v193[1] + 1) != (_OWORD *)((char *)&v193[3] + 8) )
        {
          ExFreePoolWithTag(*((PVOID *)&v193[1] + 1), 0);
        }
        if ( SLOBYTE(Bcb[1]) < 0 )
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)(a4 + 656), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v137 + 28));
          ExReleasePushLockEx(a4 + 656, 0LL);
          v8 = Status;
          v10 = v143;
        }
        if ( HIBYTE(Bcb[1]) && !(_BYTE)v139 )
        {
          *(_DWORD *)(v136[1] + 176) = HIDWORD(v139);
        }
        if ( v8 != 259 && ((__int64)Bcb[1] & 8) != 0 )
        {
          NtfsTeardownStructures(a1, v137, 0LL, 0, 0LL);
        }
        if ( (BYTE3(Bcb[1]) & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
        {
          *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 176) + 38LL);
          *(_DWORD *)(a1 + 364) = v140;
          *(_DWORD *)(a1 + 12) |= 4u;
        }
        return (unsigned int)v8;
      }
      v30 = 993121;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v30);
      goto LABEL_53;
    }
    if ( LOWORD(Buf1[0]) > 0x1FEu || !NtfsIsFileNameValid((unsigned __int16 *)Buf1, 0) )
    {
      v8 = -1073741773;
      if ( NtfsStatusDebugFlags )
      {
        v37 = 993132;
        goto LABEL_426;
      }
      goto LABEL_427;
    }
    v31 = (__int64 *)(v10 + 176);
    *(_QWORD *)&v170 = v10 + 176;
    v32 = *(_QWORD *)(v10 + 176);
    v33 = *(_DWORD *)(v32 + 4);
    if ( (v33 & 0x100) != 0 && v10 != *(_QWORD *)(a4 + 32) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v34 = *(_QWORD *)(a4 + 248);
        v35 = *(unsigned __int16 *)(v34 + 6);
        if ( (unsigned __int16)v35 > 0x40u || (v35 & 1) != 0 )
        {
          v35 = 0;
        }
        v142 = v35;
        *(_QWORD *)&v181 = (unsigned __int16)v35;
        *((_QWORD *)&v181 + 1) = v34 + 32;
        *(_OWORD *)Resource = v181;
        CurrentThread = KeGetCurrentThread();
        v36 = (unsigned __int16)v35 >> 1;
        LODWORD(Data) = v36;
        Flags[0] = *(unsigned __int16 *)(a4 + 7952) >> 1;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          v36,
          &fileinfo_c10103,
          CurrentThread,
          a4,
          *(_QWORD *)Flags,
          *(_QWORD *)(a4 + 7960),
          Data,
          v34 + 32,
          v32,
          *(_QWORD *)(v32 + 8),
          v33);
      }
      v8 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_427;
      }
      v37 = 993156;
      goto LABEL_426;
    }
    if ( *(int *)(v32 + 176) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v38 = *(_QWORD *)v158;
    }
    else
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 320) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Buf1, 0LL) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v39 = *(_QWORD *)(a4 + 248);
          v40 = *(unsigned __int16 *)(v39 + 6);
          if ( (unsigned __int16)v40 > 0x40u || (v40 & 1) != 0 )
          {
            v40 = 0;
          }
          LODWORD(v144) = v40;
          *(_QWORD *)&v182 = (unsigned __int16)v40;
          *((_QWORD *)&v182 + 1) = v39 + 32;
          v170 = v182;
          v152 = KeGetCurrentThread();
          v131 = *(_DWORD *)(*v31 + 176);
          LODWORD(Data) = (unsigned __int16)v40 >> 1;
          Flags[0] = *(unsigned __int16 *)(a4 + 7952) >> 1;
          McTemplateU0ppwwpidd_EtwWriteTransfer(
            v131,
            &fileinfo_c10140,
            v152,
            a4,
            *(_QWORD *)Flags,
            *(_QWORD *)(a4 + 7960),
            Data,
            v39 + 32,
            *v31,
            *(_QWORD *)(*v31 + 8),
            v131,
            *(_DWORD *)(*v31 + 4));
        }
        v8 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_427;
        }
        v37 = 993194;
        goto LABEL_426;
      }
      v8 = Status;
      v10 = v143;
      v38 = v173;
      *(_QWORD *)v158 = v173;
    }
    v41 = *((_QWORD *)&v137 + 1);
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL) + 112LL) )
    {
      NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL), 1u);
      LOBYTE(Bcb[1]) |= 2u;
      v41 = *((_QWORD *)&v137 + 1);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v41, 0);
    if ( ((__int64)Bcb[1] & 2) == 0 )
    {
      v42 = *(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL);
      if ( *(_QWORD *)(v42 + 112) )
      {
        NtfsReleaseFcbEx(a1, v42, 0);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL), 1u);
        LOBYTE(Bcb[1]) |= 2u;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *((__int64 *)&v137 + 1), 0);
      }
    }
    if ( !*(_WORD *)(*((_QWORD *)&v137 + 1) + 640LL) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL),
        *((__int64 *)&v137 + 1),
        0,
        0LL,
        0LL,
        (_OWORD *)(*((_QWORD *)&v137 + 1) + 640LL));
    }
    v43 = v38 == 0;
    v44 = v144;
    if ( !v43 && (BYTE1(Bcb[1]) & 0x10) != 0 )
    {
      v8 = TxfPrepareFileForPotentialTxLinkDelete(a1, (__int64 **)v144);
      Status = v8;
      if ( v8 )
      {
        goto LABEL_428;
      }
    }
    if ( (*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0 && !*((_WORD *)v152 + 320) )
    {
      NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, *((__int64 *)&v137 + 1), (__int64)v152, 0LL, 0);
    }
    if ( v10 == *((_QWORD *)&v137 + 1) )
    {
      if ( LOWORD(Buf1[0]) == *(_WORD *)(v44 + 72) && !memcmp(Buf1[1], *(const void **)(v44 + 80), LOWORD(Buf1[0])) )
      {
        goto LABEL_428;
      }
      goto LABEL_96;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *v31, v10, 66) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 993308LL);
      }
      if ( (*(_DWORD *)(v10 + 192) & 0x200) != 0 )
      {
        NtfsSnapshotScb((_QWORD *)a1, v10);
      }
    }
    if ( (*(_DWORD *)(*v31 + 176) & 0x400) == 0
      || (CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v31, 0, 0, 0LL),
          RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo)) )
    {
      if ( *(_WORD *)(*v31 + 188) )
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
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 993384LL);
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *v31, v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 640));
        }
        v49 = *(unsigned int *)(v175 + 4);
        if ( (v49 & 8) != 0 && (*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0 )
        {
          v50 = v152;
          if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          {
            if ( NtfsCheckIfScbChild(v49, (__int64)v152, (_QWORD *)v10) )
            {
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
              {
                v54 = *(_QWORD *)(a4 + 248);
                v55 = *(unsigned __int16 *)(v54 + 6);
                if ( (unsigned __int16)v55 > 0x40u || (v55 & 1) != 0 )
                {
                  v55 = 0;
                }
                v151 = v55;
                *(_QWORD *)&v184 = (unsigned __int16)v55;
                *((_QWORD *)&v184 + 1) = v54 + 32;
                v190 = v184;
                v189 = KeGetCurrentThread();
                LODWORD(Data) = (unsigned __int16)v55 >> 1;
                Flags[0] = *(unsigned __int16 *)(a4 + 7952) >> 1;
                McTemplateU0ppwwpii_EtwWriteTransfer(
                  *(_QWORD *)(*v31 + 8),
                  (unsigned int)Data,
                  v189,
                  a4,
                  *(_QWORD *)Flags,
                  *(_QWORD *)(a4 + 7960),
                  Data,
                  v54 + 32,
                  *((_QWORD *)v50 + 22),
                  *(_QWORD *)(*((_QWORD *)v50 + 22) + 8LL),
                  *(_QWORD *)(*v31 + 8));
              }
              v8 = -1073741790;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_427;
              }
              v37 = 993456;
              goto LABEL_426;
            }
          }
          else if ( NtfsHasSubdirectory(v49, v152) )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
            {
              v51 = *(_QWORD *)(a4 + 248);
              v52 = *(unsigned __int16 *)(v51 + 6);
              if ( (unsigned __int16)v52 > 0x40u || (v52 & 1) != 0 )
              {
                v52 = 0;
              }
              LODWORD(v141) = v52;
              *(_QWORD *)&v183 = (unsigned __int16)v52;
              *((_QWORD *)&v183 + 1) = v51 + 32;
              *(_OWORD *)v158 = v183;
              v188 = KeGetCurrentThread();
              v53 = (unsigned __int16)v52 >> 1;
              LODWORD(Data) = v53;
              Flags[0] = *(unsigned __int16 *)(a4 + 7952) >> 1;
              McTemplateU0ppwwpi_EtwWriteTransfer(
                v53,
                &fileinfo_c10383,
                v188,
                a4,
                *(_QWORD *)Flags,
                *(_QWORD *)(a4 + 7960),
                Data,
                v51 + 32,
                *((_QWORD *)v50 + 22),
                *(_QWORD *)(*((_QWORD *)v50 + 22) + 8LL));
            }
            v8 = -1073741790;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_427;
            }
            v37 = 993435;
            goto LABEL_426;
          }
        }
LABEL_96:
        v45 = v141;
        if ( (*(_BYTE *)(*(_QWORD *)(v144 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(v141 + 4) & 1) != 0 )
        {
          BYTE2(Bcb[1]) |= 4u;
        }
        v46 = *(_DWORD *)(v141 + 4);
        v47 = (v46 & 1) != 0 && ((v46 & 0x4000000) != 0 || (*(_DWORD *)(*v31 + 16) & 0x400) == 0);
        v56 = NtfsLookupEntry(
                (_LIST_ENTRY *)a1,
                v10,
                v47,
                (unsigned __int16 *)Buf1,
                (__int64 *)&P,
                v146,
                0LL,
                v153,
                Bcb,
                0LL);
        v57 = (LOBYTE(Bcb[1]) ^ (32 * v56)) & 0x20 ^ LOBYTE(Bcb[1]);
        LOBYTE(Bcb[1]) = v57;
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(a4 + 48));
          v57 = (char)Bcb[1];
        }
        if ( *(_QWORD *)v158 )
        {
          v58 = *v31;
          if ( *(_QWORD *)(v136[1] + 320) != *(_QWORD *)(*v31 + 320) )
          {
            if ( (v57 & 0x20) == 0
              || ((LODWORD(Irp) = Bcb[1],
                   BYTE1(Irp) = BYTE1(Bcb[1]) | 0x20,
                   v168 = *(_QWORD *)v153 + 16LL,
                   v59 = *(_DWORD *)(v45 + 4),
                   (v59 & 1) == 0)
               || (v59 & 0x4000000) == 0 && (*(_DWORD *)(v58 + 16) & 0x400) != 0
                ? (v60 = 0)
                : (v60 = 1),
                  (NtfsCheckLinkForRename(
                     v136[1],
                     v144,
                     *(_QWORD *)v153 + 16LL,
                     **(_QWORD **)v153,
                     (const void **)Buf1,
                     v60,
                     (__int64)&Irp),
                   (BYTE1(Irp) & 0x20) == 0)
               || (BYTE1(Irp) & 2) != 0
               || (v142 & 1) != 0) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190038, 0xF2958u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0190038, 0LL, 0LL, 993624LL);
            }
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_53;
            }
            v30 = 993612;
            goto LABEL_52;
          }
        }
        v8 = TxfCheckTargetForRename(a1, (__int64)Buf1, v10);
        Status = v8;
        if ( v8 )
        {
          goto LABEL_428;
        }
        v61 = *(_QWORD *)v158;
        if ( *(_QWORD *)v158 )
        {
          v62 = *v31;
          v63 = *(_DWORD *)(*v31 + 8);
          if ( v63 == 5 )
          {
            v64 = 1;
          }
          else
          {
            v64 = *(_DWORD *)(*(_QWORD *)(v62 + 320) + 88LL) == v63;
            v61 = *(_QWORD *)v158;
          }
          if ( !v64 )
          {
            v65 = *(_QWORD *)(v62 + 328);
            if ( !v65 || *(_QWORD *)(v65 + 24) != v61 && !TxfSearchNoRenameList(v61, v65) )
            {
              TxfPrepareFileForTxfLogging(
                a1,
                *(PERESOURCE *)(a1 + 392),
                *v31,
                0LL,
                0LL,
                0,
                1,
                (*(_DWORD *)(a1 + 12) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              v146[0] = 0;
              *(_QWORD *)v153 = 0LL;
              if ( Bcb[0] )
              {
                CcUnpinData(Bcb[0]);
                Bcb[0] = 0LL;
              }
              v66 = *(_DWORD *)(v141 + 4);
              v67 = (v66 & 1) != 0 && ((v66 & 0x4000000) != 0 || (*(_DWORD *)(*v31 + 16) & 0x400) == 0);
              v68 = NtfsLookupEntry(
                      (_LIST_ENTRY *)a1,
                      v10,
                      v67,
                      (unsigned __int16 *)Buf1,
                      (__int64 *)&P,
                      v146,
                      0LL,
                      v153,
                      Bcb,
                      0LL);
              LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v68)) & 0x20;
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
          v69 = *(_QWORD *)v153 + 16LL;
          v168 = *(_QWORD *)v153 + 16LL;
          v70 = *(_DWORD *)(v141 + 4);
          v71 = (v70 & 1) != 0 && ((v70 & 0x4000000) != 0 || (*(_DWORD *)(*v31 + 16) & 0x400) == 0);
          NtfsCheckLinkForRename(
            v136[1],
            v144,
            *(_QWORD *)v153 + 16LL,
            **(_QWORD **)v153,
            (const void **)Buf1,
            v71,
            (__int64)&Bcb[1]);
          v132[0] = *(_BYTE *)(v69 + 65);
          v134 = v132[0];
          if ( (BYTE1(Bcb[1]) & 0x20) != 0 && (BYTE1(Bcb[1]) & 2) == 0 && (v142 & 1) == 0 )
          {
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_53;
            }
            v30 = 993787;
            goto LABEL_52;
          }
        }
        if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
        {
          NtfsCheckIndexForAddOrDelete(
            a1,
            (__int64)Irp,
            *v31,
            (*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0 ? 4 : 2,
            v141);
        }
        if ( (BYTE2(Bcb[1]) & 2) != 0 && *(_BYTE *)(*v31 + 38) != *(_BYTE *)(v136[1] + 38) && (v142 & 8) == 0 )
        {
          Resource[0] = (PERESOURCE)(a4 + 10768);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a4 + 10768), 1u);
          v72 = BYTE2(Bcb[1]) | 0x40;
          BYTE2(Bcb[1]) |= 0x40u;
          v73 = *(unsigned __int8 *)(v136[1] + 38);
          if ( !(_BYTE)v73
            || (v74 = *(_QWORD *)(a4 + 8 * v73 + 10984)) == 0
            || (v75 = *(_DWORD *)(v74 + 4), (v75 & 4) == 0) && ((v75 & 0x10) == 0 || *(_WORD *)(v136[1] + 188) == 1) )
          {
            v76 = *(unsigned __int8 *)(*v31 + 38);
            if ( !(_BYTE)v76
              || (v77 = *(_QWORD *)(a4 + 8 * v76 + 10984)) == 0
              || (v78 = *(_DWORD *)(v77 + 4), (v78 & 8) == 0) && ((v78 & 0x20) == 0 || *(_WORD *)(v136[1] + 188) == 1) )
            {
              BYTE2(Bcb[1]) = v72 | 0x80;
              v79 = v140;
              if ( (v142 & 0x10) != 0 )
              {
                v79 = 1;
              }
              v140 = v79;
              if ( (v142 & 0x20) != 0 )
              {
                v140 |= 2u;
              }
              if ( (v142 & 0x80u) != 0 )
              {
                v140 |= 4u;
              }
              if ( (v142 & 0x100) != 0 )
              {
                v140 |= 8u;
              }
              if ( (*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0 )
              {
                if ( !*(_BYTE *)(*(_QWORD *)v170 + 38LL) )
                {
                  v80 = v140;
                  v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v136[1], v141, 0, v140);
                  Status = v8;
                  if ( !v8 )
                  {
                    ExReleaseResourceLite(Resource[0]);
                    BYTE2(Bcb[1]) &= ~0x40u;
                    NtfsCheckpointCurrentTransaction(a1);
                    *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)v170 + 38LL);
                    *(_DWORD *)(a1 + 364) = v80;
                    *(_DWORD *)(a1 + 12) |= 4u;
                    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 993917LL);
                  }
                  goto LABEL_428;
                }
                BYTE3(Bcb[1]) |= 1u;
              }
            }
          }
          ExReleaseResourceLite((PERESOURCE)(a4 + 10768));
          BYTE2(Bcb[1]) &= ~0x40u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v144 + 192) + 65LL) & 3) == 2 )
        {
          memset(v191, 0, 0x58uLL);
          Src = 0LL;
          NtfsLookupPrimaryLink((_LIST_ENTRY *)a1, v136[1], (unsigned __int64)v191, &Src);
          v81 = (unsigned __int8 *)Src;
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x10),
                          2LL * *((unsigned __int8 *)Src + 64) + 66,
                          'FFtN');
          memmove(PoolWithTag, v81, 2LL * v81[64] + 66);
          NtfsCleanupAttributeContext(v82, v191);
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 && (BYTE1(Bcb[1]) & 0x20) != 0 )
        {
          v168 = *(_QWORD *)v153 + 16LL;
          v83 = *(unsigned __int16 *)(v10 + 640) + 2 * (*(unsigned __int8 *)(*(_QWORD *)v153 + 80LL) + 1);
          v155 = v83;
          if ( v83 > 0xFFFE )
          {
            v8 = -1073741562;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_53;
            }
            v30 = 994022;
            goto LABEL_52;
          }
          WORD1(v166[0]) = v83;
          v84 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v83, 'FFtN');
          v166[1] = v84;
          memmove(v84, *(const void **)(v10 + 648), *(unsigned __int16 *)(v10 + 640));
          v85 = &v84[*(unsigned __int16 *)(v10 + 640)];
          v169 = v85;
          v86 = v85;
          if ( v10 != *(_QWORD *)(a4 + 32) )
          {
            *(_WORD *)v85 = 92;
            v86 = v85 + 2;
            v85 = v86;
            v169 = v86;
          }
          memmove(v86, (const void *)(v168 + 66), 2LL * *(unsigned __int8 *)(v168 + 64));
          Buf2[1] = v85;
          LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v168 + 64);
          WORD1(Buf2[0]) = Buf2[0];
          LOWORD(v166[0]) = LOWORD(Buf2[0]) + (_WORD)v85 - LOWORD(v166[1]);
          if ( (BYTE1(Bcb[1]) & 2) != 0 )
          {
            *(_QWORD *)&v137 = v136[1];
            if ( *(_QWORD *)v158 )
            {
              v145[0] = 1;
              v87 = 14;
              v165 = 14;
              v88 = *(_DWORD *)(v141 + 4);
              if ( (v88 & 1) != 0 && ((v88 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v170 + 16LL) & 0x400) == 0) )
              {
                v165 = 15;
              }
              Lcb = (__int64 **)NtfsCreateLcb(
                                  (_LIST_ENTRY *)a1,
                                  v10,
                                  v136[1],
                                  (const void **)Buf2,
                                  *(_BYTE *)(v168 + 65),
                                  (__int64)v145);
              v8 = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
              Status = v8;
              if ( v8 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Status < 0xFFFFFFED
                  && Status != STATUS_MORE_PROCESSING_REQUIRED
                  && (unsigned int)(Status + 2147483643) > 1
                  && Status != STATUS_END_OF_FILE
                  && Status != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF2B56u);
                }
                ExRaiseStatus(Status);
              }
              if ( (BYTE1(Bcb[1]) & 8) != 0 )
              {
                TxfDeleteFile((_LIST_ENTRY *)a1, v136[1], (__int64)Lcb, v165, (char *)&Bcb[1] + 6, 0LL, 0LL);
              }
              else
              {
                v154 = (UNICODE_STRING *)v193;
                *((_QWORD *)&v193[0] + 1) = &v193[2];
                *((_QWORD *)&v193[1] + 1) = (char *)&v193[3] + 8;
                LODWORD(v193[0]) = 1572864;
                LODWORD(v193[1]) = 3407872;
                v135 = *((_BYTE *)Lcb[24] + 65);
                TxfRemoveLink(a1, v136[1], (__int64)Lcb, (unsigned __int16 *)v193, 0LL);
              }
LABEL_250:
              if ( Bcb[0] )
              {
                CcUnpinData(Bcb[0]);
                Bcb[0] = 0LL;
              }
              if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
              {
                if ( (BYTE1(Bcb[1]) & 8) != 0 )
                {
                  LOBYTE(v194[9]) = 0;
                  if ( *(_QWORD *)v158 )
                  {
                    v171 = 14;
                    v89 = *(_DWORD *)(v141 + 4);
                    if ( (v89 & 1) != 0
                      && ((v89 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v170 + 16LL) & 0x400) == 0) )
                    {
                      v87 = 15;
                      v171 = 15;
                    }
                    if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
                    {
                      v154 = ShortName;
                      v135 = *(_BYTE *)(*(_QWORD *)(v144 + 192) + 65LL);
                      TxfRemoveLink(a1, v136[1], v144, &ShortName[0].Length, 0LL);
                    }
                    else
                    {
                      if ( *(int *)(a4 + 4) < 0 || (v90 = v194, (*((_DWORD *)CurrentThread + 20) & 0x20000) != 0) )
                      {
                        v90 = 0LL;
                      }
                      TxfDeleteFile(
                        (_LIST_ENTRY *)a1,
                        v136[1],
                        v144,
                        v87,
                        (char *)&Bcb[1] + 6,
                        &ShortName[0].Length,
                        (__int64)v90);
                    }
                  }
                  else
                  {
                    if ( *(int *)(a4 + 4) < 0 || (v91 = v194, (*((_DWORD *)CurrentThread + 20) & 0x20000) != 0) )
                    {
                      v91 = 0LL;
                    }
                    NtfsRemoveLink(
                      a1,
                      v136[1],
                      *((__int64 *)&v137 + 1),
                      (const void **)(v144 + 72),
                      (__int64)ShortName,
                      (__int64)v91);
                    ++WORD2(Bcb[1]);
                  }
                  v92 = v141;
                  v93 = *(_DWORD *)(v141 + 4);
                  if ( (v93 & 8) == 0
                    && (*(_DWORD *)(v136[1] + 176) & 0x10000000) == 0
                    && *(int *)(a4 + 4) >= 0
                    && (*((_DWORD *)CurrentThread + 20) & 0x20000) == 0 )
                  {
                    v94 = *(_BYTE *)(*(_QWORD *)(v144 + 192) + 65LL);
                    v194[0] = *(_QWORD *)(v136[1] + 128);
                    BYTE1(v194[9]) = (v94 & 2) != 0;
                    if ( (v93 & 0x4000000) != 0
                      || (v95 = 1, (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL) + 16LL) & 0x400) == 0) )
                    {
                      v95 = 0;
                    }
                    FsRtlAddToTunnelCacheEx(
                      (TUNNEL *)(a4 + 4720),
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL) + 8LL),
                      ShortName,
                      &ShortName[1],
                      (2 * BYTE1(v194[9])) | v95,
                      0x50u,
                      v194);
                  }
                }
                else
                {
                  v92 = v141;
                }
                if ( (BYTE1(Bcb[1]) & 1) != 0 )
                {
                  v174[1] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)(v92 + 16), 'FFtN');
                  memmove(v174[1], *(const void **)(v92 + 24), *(unsigned __int16 *)(v92 + 16));
                  LOWORD(v174[0]) = *(_WORD *)(v92 + 16);
                  WORD1(v174[0]) = v174[0];
                  v150 = *(_WORD *)(v92 + 32);
                }
              }
              if ( (BYTE1(Bcb[1]) & 0x40) == 0 )
              {
LABEL_359:
                if ( SBYTE2(Bcb[1]) < 0 )
                {
                  v8 = NtfsChangeStorageReserveId(
                         a1,
                         (__int64)Irp,
                         v136[1],
                         v141,
                         *(unsigned __int8 *)(*(_QWORD *)(v10 + 176) + 38LL),
                         v140);
                  Status = v8;
                  if ( v8 )
                  {
                    goto LABEL_428;
                  }
                }
                if ( (*(_DWORD *)(v136[1] + 4) & 0x10) != 0 )
                {
                  NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v136[1], 0LL);
                }
                if ( (BYTE1(Bcb[1]) & 2) != 0 )
                {
                  if ( (BYTE1(Bcb[1]) & 0x20) != 0 )
                  {
                    BYTE1(Bcb[1]) |= 0x80u;
                  }
                  else
                  {
                    BYTE2(Bcb[1]) |= 1u;
                  }
                }
                if ( (*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
                {
                  NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v10, (__int64)v152, (unsigned __int8 *)P, 1);
                }
                if ( v175 && (*(_DWORD *)(v175 + 4) & 8) != 0 )
                {
                  v112 = LOWORD(Buf1[0]) + 2 + *(unsigned __int16 *)(v10 + 640);
                  v155 = v112;
                  if ( v112 > 0xFFFE )
                  {
                    v8 = -1073741562;
                    if ( NtfsStatusDebugFlags )
                    {
                      v37 = 994797;
                      goto LABEL_426;
                    }
                    goto LABEL_427;
                  }
                  v157.m128i_i16[0] = v112;
                  v157.m128i_i16[1] = v112;
                  v113 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v112, 'FFtN');
                  v157.m128i_i64[1] = (__int64)v113;
                  v167 = v113;
                  memmove(v113, *(const void **)(v10 + 648), *(unsigned __int16 *)(v10 + 640));
                  v114 = *(unsigned __int16 *)(v10 + 640);
                  v115 = &v113[v114];
                  v169 = &v113[v114];
                  if ( (_WORD)v114 == 2 )
                  {
                    v157.m128i_i16[0] = v112 - 2;
                  }
                  else
                  {
                    *(_WORD *)v115 = 92;
                    v115 += 2;
                    v169 = v115;
                  }
                  memmove(v115, Buf1[1], LOWORD(Buf1[0]));
                }
                v116 = (__int64 *)P;
                v117 = *((_BYTE *)P + 65) & 3;
                if ( (BYTE2(Bcb[1]) & 2) != 0 )
                {
                  if ( v117 == 2 )
                  {
                    v116 = 0LL;
                  }
                  NtfsMoveLinkToNewDir(
                    (_LIST_ENTRY *)a1,
                    &v157,
                    (const void **)Buf1,
                    v132[0],
                    v10,
                    v136[1],
                    v156,
                    v144,
                    (int)Bcb[1],
                    (const void **)Buf2,
                    v134,
                    (__int64 *)PoolWithTag,
                    v116);
                  FsRtlCheckOplockEx((POPLOCK)(v10 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                }
                else
                {
                  if ( v117 == 2 )
                  {
                    v116 = 0LL;
                  }
                  NtfsRenameLinkInDir(
                    (_LIST_ENTRY *)a1,
                    *((__int64 *)&v137 + 1),
                    v136[1],
                    v156,
                    v144,
                    (const void **)Buf1,
                    v132[0],
                    (int)Bcb[1],
                    (const void **)Buf2,
                    v134,
                    (__int64 *)PoolWithTag,
                    v116);
                }
                LOBYTE(v139) = 1;
                *(_DWORD *)(a1 + 12) |= 0x2000000u;
                FsRtlCheckOplockEx((POPLOCK)(*((_QWORD *)&v137 + 1) + 88LL), Irp, 0x10u, 0LL, 0LL, 0LL);
                v118 = v136[1];
                if ( (*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
                {
                  NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v10, (__int64)v152, (unsigned __int8 *)P, 0);
                  v118 = v136[1];
                }
                if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
                {
                  NtfsUpdateFcbTimestamps(*(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL), -1610612720);
                  v118 = v136[1];
                }
                NtfsUpdateFileTimestampsForChange(v118, v141, ~(*(_DWORD *)(v118 + 176) >> 6) & 0x400000);
                v119 = BYTE1(Bcb[1]);
                if ( (BYTE1(Bcb[1]) & 1) == 0 )
                {
LABEL_423:
                  *(_WORD *)(v136[1] + 190) -= WORD2(Bcb[1]);
                  *(_WORD *)(v136[1] + 188) -= WORD2(Bcb[1]);
                  goto LABEL_428;
                }
                v120 = 0;
                v161 = 0;
                v121 = 0;
                v162 = 0;
                if ( v166[1] && (BYTE1(Bcb[1]) & 0x20) != 0 )
                {
                  if ( (BYTE2(Bcb[1]) & 8) == 0 && (BYTE1(Bcb[1]) & 4) == 0 )
                  {
                    goto LABEL_399;
                  }
                  if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
                  {
                    if ( (BYTE1(Bcb[1]) & 0x10) == 0 )
                    {
                      goto LABEL_405;
                    }
                    if ( (BYTE2(Bcb[1]) & 0x20) == 0 )
                    {
LABEL_399:
                      NtfsReportDirNotify(
                        a1,
                        v10,
                        a4,
                        (unsigned __int16 *)v166,
                        LOWORD(v166[0]) - LOWORD(Buf2[0]),
                        0LL,
                        ((*(_DWORD *)(v137 + 176) & 0x10000000) != 0) + 1,
                        2,
                        *(_QWORD *)(v10 + 176),
                        v137);
                      v119 = BYTE1(Bcb[1]);
                    }
                  }
                }
                if ( (v119 & 0x10) != 0 )
                {
                  if ( (BYTE2(Bcb[1]) & 2) != 0 || (v122 = 4, (v119 & 0x40) == 0) )
                  {
                    v122 = 2;
                  }
                  NtfsReportDirNotify(
                    a1,
                    *((__int64 *)&v137 + 1),
                    a4,
                    (unsigned __int16 *)v174,
                    v150,
                    0LL,
                    ((*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0) + 1,
                    v122,
                    *(_QWORD *)(*((_QWORD *)&v137 + 1) + 176LL),
                    v136[1]);
                  v119 = BYTE1(Bcb[1]);
                }
LABEL_405:
                if ( ((__int64)Bcb[1] & 0x20) == 0
                  || (BYTE2(Bcb[1]) & 8) != 0 && (v119 & 4) == 0
                  || (v119 & 0x20) != 0 && ((v119 & 4) == 0 || (v119 & 0x40) != 0 && (v119 & 0x10) != 0) )
                {
                  v120 = ((*(_DWORD *)(v136[1] + 176) & 0x10000000) != 0) + 1;
                  v121 = (2 * (~BYTE2(Bcb[1]) & 2)) | 1;
                }
                else
                {
                  if ( (v119 & 0x20) == 0 || (v119 & 2) != 0 )
                  {
                    goto LABEL_417;
                  }
                  v120 = 508;
                  v121 = 3;
                }
                v162 = v121;
                v161 = v120;
LABEL_417:
                if ( v120 )
                {
                  NtfsReportDirNotify(
                    a1,
                    v10,
                    a4,
                    (unsigned __int16 *)&v157,
                    v157.m128i_u16[0] - LOWORD(Buf1[0]),
                    0LL,
                    v120,
                    v121,
                    *(_QWORD *)(v10 + 176),
                    v136[1]);
                }
                if ( HIBYTE(Bcb[1]) && ((v120 & 4) == 0 || v121 != 3) )
                {
                  NtfsReportDirNotify(
                    a1,
                    v10,
                    a4,
                    (unsigned __int16 *)&v157,
                    v157.m128i_u16[0] - LOWORD(Buf1[0]),
                    0LL,
                    4,
                    3,
                    *(_QWORD *)(v10 + 176),
                    v136[1]);
                }
                goto LABEL_423;
              }
              if ( (BYTE2(Bcb[1]) & 2) == 0 || (v142 & 4) != 0 )
              {
                if ( (BYTE2(Bcb[1]) & 2) != 0 )
                {
                  goto LABEL_298;
                }
                HIDWORD(v139) = *(_DWORD *)(v136[1] + 176);
                if ( (*(_DWORD *)(*(_QWORD *)v170 + 176LL) & 0x180000) == 0x180000
                  || (*(_DWORD *)(v136[1] + 176) & 0x180000) != 0x180000 )
                {
                  goto LABEL_298;
                }
                *(_DWORD *)(v136[1] + 176) &= 0xFFE7FFFF;
              }
              else
              {
                HIDWORD(v139) = *(_DWORD *)(v136[1] + 176);
                v96 = *(_DWORD *)(v136[1] + 176);
                v97 = v170;
                if ( (*(_DWORD *)(*(_QWORD *)v170 + 176LL) & 0x180000) == 0x180000 )
                {
                  *(_DWORD *)(v136[1] + 176) = v96 | 0x180000;
                }
                else
                {
                  if ( (v96 & 0x180000) == 0x180000 )
                  {
                    *(_DWORD *)(v136[1] + 176) = v96 & 0xFFE7FFFF;
                  }
                  v98 = *(_DWORD *)(v136[1] + 176);
                  if ( (v98 & 0x180000) == 0
                    && ((v98 & 0x10000000) != 0 || (*(_DWORD *)(*(_QWORD *)v97 + 176LL) & 0x180000) != 0x100000) )
                  {
                    *(_DWORD *)(v136[1] + 176) = v98 | *(_DWORD *)(*(_QWORD *)v97 + 176LL) & 0x180000;
                  }
                }
                if ( *(_DWORD *)(v136[1] + 176) == HIDWORD(v139) )
                {
                  goto LABEL_298;
                }
              }
              HIBYTE(Bcb[1]) = 1;
LABEL_298:
              if ( HIBYTE(Bcb[1]) )
              {
                v156 = 0x8000;
                *(_DWORD *)(v136[1] + 4) |= 0x10u;
                v8 = Status;
                v10 = v143;
                *(_QWORD *)v158 = v173;
              }
              if ( (*(_DWORD *)(v136[1] + 176) & 0x10000000) == 0
                && *(int *)(a4 + 4) >= 0
                && (*((_DWORD *)CurrentThread + 20) & 0x20000) == 0 )
              {
                if ( v154 == ShortName )
                {
                  v193[0] = ShortName[0];
                  v193[1] = ShortName[1];
                  v193[2] = ShortName[2];
                  v193[3] = ShortName[3];
                  v193[4] = ShortName[4];
                  v193[5] = ShortName[5];
                  v193[6] = ShortName[6];
                  v99 = (UNICODE_STRING *)((char *)&v193[3] + 8);
                  v100 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                  if ( v100 != (UNICODE_STRING *)&ShortName[3].Buffer )
                  {
                    v99 = v100;
                  }
                  *((_QWORD *)&v193[1] + 1) = v99;
                  v101 = (UNICODE_STRING *)&v193[2];
                  v102 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                  if ( v102 != &ShortName[2] )
                  {
                    v101 = v102;
                  }
                  *((_QWORD *)&v193[0] + 1) = v101;
                  v154 = (UNICODE_STRING *)v193;
                }
                else if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                {
                  ExFreePoolWithTag(ShortName[1].Buffer, 0);
                }
                ShortName[0].Buffer = &ShortName[2].Length;
                ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
                *(_DWORD *)&ShortName[1].Length = 3407872;
                *(_DWORD *)&ShortName[0].Length = 1572864;
                v160 = 80;
                if ( (*(_DWORD *)(v141 + 4) & 0x4000000) != 0
                  || (v103 = 1, (*(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL) & 0x400) == 0) )
                {
                  v103 = 0;
                }
                if ( FsRtlFindInTunnelCacheEx(
                       (TUNNEL *)(a4 + 4720),
                       *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
                       (UNICODE_STRING *)Buf1,
                       ShortName,
                       &ShortName[1],
                       v103,
                       &v160,
                       v194) )
                {
                  LOBYTE(Bcb[1]) |= 0x40u;
                  if ( ((__int64)Bcb[1] & 1) == 0 )
                  {
                    if ( LOBYTE(v194[9]) )
                    {
                      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a4 + 160), 0);
                      LOBYTE(Bcb[1]) |= 1u;
                    }
                  }
                }
              }
              if ( *(_QWORD *)v158 )
              {
                LODWORD(v176) = 1572864;
                *((_QWORD *)&v176 + 1) = &v195;
              }
              v104 = BYTE1(v194[9]);
              if ( ((__int64)Bcb[1] & 0x40) == 0 )
              {
                v104 = 0;
              }
              NtfsAddLink(
                a1,
                (BYTE2(Bcb[1]) & 4) != 0,
                v104,
                v10,
                v136[1],
                (__int64)P,
                0LL,
                v132,
                0LL,
                (unsigned __int64)&v176 & -(__int64)(*(_QWORD *)v158 != 0LL),
                (_WORD *)((unsigned __int64)ShortName & -(__int64)(((__int64)Bcb[1] & 0x40) != 0)),
                0LL);
              if ( ((__int64)Bcb[1] & 0x20) != 0 )
              {
                v105 = BYTE1(Bcb[1]);
                if ( (BYTE1(Bcb[1]) & 2) != 0
                  && (BYTE1(Bcb[1]) & 4) != 0
                  && ((__int64)Bcb[1] & 0x40) != 0
                  && (*(_BYTE *)(*(_QWORD *)(v144 + 192) + 65LL) & 3) != 0
                  && (v134 & 3) == 0
                  && v132[0] == 2
                  && ShortName[0].Length == LOWORD(Buf2[0])
                  && memcmp(ShortName[0].Buffer, Buf2[1], ShortName[0].Length) )
                {
                  BYTE1(Bcb[1]) = v105 & 0xFB;
                }
              }
              v106 = v141;
              if ( *(_QWORD *)v158 )
              {
                v107 = *(_DWORD *)(v141 + 4);
                if ( v154 )
                {
                  v109 = (v107 & 1) != 0
                      && ((v107 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL) & 0x400) == 0);
                  TxfAddLinkForRename(
                    (_LIST_ENTRY *)a1,
                    *((_QWORD **)&v137 + 1),
                    (_QWORD *)v10,
                    (__int64)P,
                    v135,
                    v132[0],
                    &v154->Length,
                    (__int64)ShortName,
                    (__int64)&v176,
                    v109,
                    v136[1]);
                }
                else
                {
                  v108 = (v107 & 1) != 0
                      && ((v107 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL) & 0x400) == 0);
                  TxfAddHardLink(
                    (_LIST_ENTRY *)a1,
                    (_QWORD *)v10,
                    (__int64)P,
                    v132[0],
                    (__int64)ShortName,
                    (__int64)&v176,
                    v108,
                    v136[1]);
                }
              }
              if ( ((__int64)Bcb[1] & 0x40) != 0 )
              {
                NtfsSetTunneledData(a1, v136[1], (__int64)v194);
                *(_DWORD *)(v136[1] + 184) |= 0x40u;
                *(_DWORD *)(v136[1] + 4) |= 0x10u;
                if ( v132[0] == 2 )
                {
                  memmove(Buf1[1], ShortName[0].Buffer, LOWORD(Buf1[0]));
                }
                v10 = v143;
                v8 = Status;
              }
              *((_BYTE *)P + 65) = v132[0];
              if ( *((_QWORD *)&v137 + 1) != v10 )
              {
                NtfsUpdateFcbTimestamps(*(_QWORD *)(v10 + 176), -1610612720);
              }
              if ( (BYTE1(Bcb[1]) & 1) != 0 && !v157.m128i_i64[1] )
              {
                v110 = *(unsigned __int16 *)(v106 + 32);
                v155 = v110 + LOWORD(Buf1[0]);
                if ( v155 > 0xFFFE )
                {
                  v8 = -1073741562;
                  if ( NtfsStatusDebugFlags )
                  {
                    v37 = 994669;
                    goto LABEL_426;
                  }
LABEL_427:
                  Status = v8;
                  v10 = v143;
                  goto LABEL_428;
                }
                v157.m128i_i16[1] = v110 + LOWORD(Buf1[0]);
                v111 = (char *)ExAllocatePoolWithTag(
                                 (POOL_TYPE)(PoolType | 0x10),
                                 (unsigned __int16)(v110 + LOWORD(Buf1[0])),
                                 'FFtN');
                v167 = v111;
                memmove(v111, *(const void **)(v141 + 24), *(unsigned __int16 *)(v141 + 32));
                memmove(&v111[*(unsigned __int16 *)(v141 + 32)], Buf1[1], LOWORD(Buf1[0]));
                v157.m128i_i64[1] = (__int64)v111;
                v157.m128i_i16[0] = v155;
              }
              --WORD2(Bcb[1]);
              goto LABEL_359;
            }
            NtfsRemoveLink(a1, v136[1], v10, (const void **)Buf2, 0LL, 0LL);
            ++WORD2(Bcb[1]);
          }
          else
          {
            v8 = NtfsRemoveSupersededTarget(
                   a1,
                   *(__int64 *)v158,
                   v10,
                   *(__int64 **)v153,
                   v168,
                   v136[1],
                   Irp,
                   v141,
                   v151 != 0,
                   (v142 & 0x40) != 0,
                   (const void **)Buf2,
                   (__int64)v136);
            Status = v8;
            if ( v8 )
            {
              goto LABEL_428;
            }
          }
        }
        v87 = 14;
        goto LABEL_250;
      }
      v8 = -1073741738;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_427;
      }
      v37 = 993359;
    }
    else
    {
      v8 = -1073741183;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_427;
      }
      v37 = 993346;
    }
LABEL_426:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v37);
    goto LABEL_427;
  }
  v13 = *v12;
  v142 = v13;
  if ( (v13 & 0xFFFFFE00) == 0 )
  {
    goto LABEL_3;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF265Au);
  }
  return 3221225659LL;
}
