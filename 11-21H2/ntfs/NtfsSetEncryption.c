/*
 * XREFs of NtfsSetEncryption @ 0x1C02370F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001B288 (NtfsDeleteEncryptionContext.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsEncryptStream @ 0x1C0053210 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01152A0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C0225350 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0267518 (NtfsTelemetryFailedEncryption.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  int v5; // ebx
  __int64 v6; // r9
  unsigned __int64 v7; // r14
  unsigned int v8; // r8d
  __int64 v9; // r13
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // r9
  bool *v17; // r12
  SIZE_T v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // r12d
  __int64 v21; // rbx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r8
  BOOLEAN v29; // di
  signed int v30; // ebx
  unsigned int v31; // r8d
  unsigned int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdi
  unsigned int v36; // eax
  __int64 v37; // rbx
  BOOLEAN v38; // di
  unsigned int v39; // eax
  __int64 v40; // rcx
  _DWORD *v41; // rbx
  __int64 v42; // rdx
  _DWORD *v43; // rdi
  char v44; // al
  int v45; // eax
  __int64 v46; // r11
  __int64 v47; // rdi
  volatile signed __int64 *v48; // r13
  unsigned __int64 v49; // r11
  PVOID *v50; // rbx
  unsigned int *v51; // rdi
  __int16 v52; // ax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r8
  _QWORD *NextChildScb; // rax
  char v57; // al
  __int64 v58; // r9
  int v59; // eax
  int v60; // ebx
  char v61; // al
  BOOLEAN v62; // di
  PSLIST_ENTRY v63; // rax
  int v64; // r8d
  PSLIST_ENTRY v65; // rax
  __int64 v66; // rbx
  __int64 v67; // rdi
  int v68; // r8d
  int v69; // r8d
  int v70; // ebx
  int v71; // ebx
  char v72; // r13
  int v73; // ebx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int16 *Scb; // rbx
  __int16 v77; // di
  const UNICODE_STRING *v78; // r14
  unsigned int v79; // r8d
  __int64 v80; // rdx
  char v81; // al
  PSLIST_ENTRY v82; // rax
  int v83; // r8d
  __int64 v84; // rbx
  unsigned int i; // eax
  __int64 v86; // rcx
  int v87; // ebx
  char v88; // al
  __int64 v89; // r9
  __int64 v90; // r8
  int v91; // ebx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rcx
  char v95; // al
  char v96; // dl
  int v97; // eax
  __int64 v98; // r13
  __int64 v99; // rcx
  char v100; // al
  __int64 v101; // rcx
  PSLIST_ENTRY v102; // rax
  int v103; // r9d
  PSLIST_ENTRY v104; // rax
  __int64 v105; // rbx
  int v106; // edx
  int v107; // edx
  unsigned int v108; // r12d
  unsigned int v109; // r12d
  unsigned int v110; // r12d
  volatile signed __int64 *v111; // r13
  volatile void *v112; // rbx
  unsigned int v113; // r12d
  __int64 v114; // rax
  size_t Size; // [rsp+E8h] [rbp-300h]
  size_t Sizea; // [rsp+E8h] [rbp-300h]
  size_t Sizeb; // [rsp+E8h] [rbp-300h]
  void *v118; // [rsp+F0h] [rbp-2F8h]
  void *v119; // [rsp+F0h] [rbp-2F8h]
  void *v120; // [rsp+F0h] [rbp-2F8h]
  __int64 v121; // [rsp+130h] [rbp-2B8h]
  char v122; // [rsp+190h] [rbp-258h] BYREF
  char v123; // [rsp+191h] [rbp-257h]
  char v124; // [rsp+192h] [rbp-256h]
  char v125; // [rsp+193h] [rbp-255h]
  char j; // [rsp+194h] [rbp-254h]
  char v127; // [rsp+195h] [rbp-253h]
  char v128; // [rsp+196h] [rbp-252h]
  char v129; // [rsp+197h] [rbp-251h]
  char v130; // [rsp+198h] [rbp-250h]
  char v131[3]; // [rsp+199h] [rbp-24Fh] BYREF
  unsigned int v132; // [rsp+19Ch] [rbp-24Ch]
  unsigned int v133; // [rsp+1A0h] [rbp-248h]
  __int64 v134; // [rsp+1A8h] [rbp-240h] BYREF
  char v135; // [rsp+1B0h] [rbp-238h]
  char v136; // [rsp+1B1h] [rbp-237h]
  int v137[2]; // [rsp+1B8h] [rbp-230h] BYREF
  int v138[2]; // [rsp+1C0h] [rbp-228h] BYREF
  char v139; // [rsp+1C8h] [rbp-220h]
  char v140; // [rsp+1C9h] [rbp-21Fh]
  char v141; // [rsp+1CAh] [rbp-21Eh]
  char v142; // [rsp+1CBh] [rbp-21Dh]
  int v143; // [rsp+1CCh] [rbp-21Ch]
  BOOLEAN v144; // [rsp+1D0h] [rbp-218h]
  char v145; // [rsp+1D1h] [rbp-217h]
  BOOLEAN v146; // [rsp+1D2h] [rbp-216h]
  char v147; // [rsp+1D3h] [rbp-215h] BYREF
  BOOLEAN v148; // [rsp+1D4h] [rbp-214h]
  char v149; // [rsp+1D5h] [rbp-213h]
  char v150; // [rsp+1D6h] [rbp-212h]
  char v151; // [rsp+1D7h] [rbp-211h]
  int v152; // [rsp+1D8h] [rbp-210h]
  int v153; // [rsp+1DCh] [rbp-20Ch]
  SIZE_T Length; // [rsp+1E0h] [rbp-208h]
  __int64 v155; // [rsp+1E8h] [rbp-200h] BYREF
  PVOID *v156; // [rsp+1F0h] [rbp-1F8h]
  _QWORD v157[3]; // [rsp+1F8h] [rbp-1F0h] BYREF
  unsigned int *v158; // [rsp+210h] [rbp-1D8h]
  __int64 v159; // [rsp+218h] [rbp-1D0h] BYREF
  __int64 (__fastcall *v160)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+220h] [rbp-1C8h] BYREF
  volatile void *Address; // [rsp+228h] [rbp-1C0h]
  unsigned int v162; // [rsp+230h] [rbp-1B8h]
  unsigned int v163; // [rsp+234h] [rbp-1B4h]
  unsigned int v164; // [rsp+238h] [rbp-1B0h]
  int v165; // [rsp+23Ch] [rbp-1ACh]
  unsigned int v166; // [rsp+240h] [rbp-1A8h]
  __int64 v167; // [rsp+248h] [rbp-1A0h]
  __int64 v168; // [rsp+250h] [rbp-198h] BYREF
  _QWORD *v169; // [rsp+258h] [rbp-190h]
  __int64 v170[12]; // [rsp+260h] [rbp-188h] BYREF
  _DWORD *v171; // [rsp+2C0h] [rbp-128h]
  __int64 v172; // [rsp+2C8h] [rbp-120h]
  __int64 (__fastcall *v173)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, unsigned __int64, bool, char, __int64, unsigned __int64, _BYTE, bool, __int64, char *, char *, unsigned __int64, char *, PVOID *); // [rsp+2D0h] [rbp-118h]
  __int64 v174; // [rsp+2D8h] [rbp-110h]
  bool *v175; // [rsp+2E0h] [rbp-108h]
  volatile void *v176; // [rsp+2E8h] [rbp-100h]
  __int64 v177[12]; // [rsp+300h] [rbp-E8h] BYREF
  __m128i v178[5]; // [rsp+360h] [rbp-88h] BYREF

  v172 = a2;
  v157[1] = a1;
  v132 = 0;
  v134 = 0LL;
  *(_QWORD *)v137 = 0LL;
  *(_QWORD *)v138 = 0LL;
  v155 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  v167 = *(_QWORD *)(a2 + 184);
  v4 = v167;
  v129 = 0;
  v152 = 0;
  v133 = 0;
  memset(v170, 0, 0x58uLL);
  v124 = 0;
  memset(v178, 0, 0x48uLL);
  v125 = 0;
  v123 = 0;
  v130 = 0;
  v128 = 0;
  v135 = 0;
  v136 = 0;
  v131[0] = 0;
  v122 = 0;
  v142 = 0;
  v159 = -1LL;
  v143 = 0;
  v139 = 0;
  v147 = 0;
  v140 = 0;
  v127 = 0;
  v141 = 0;
  v149 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v134, v137, (__int64)v138, (__int64)&v155, 1);
  v153 = v5;
  v7 = *(_QWORD *)v138;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(*(_QWORD *)(v4 + 48), &fsctrl_c14974, a1, *(_QWORD *)v138, *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123A8Du);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1194638;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  v9 = v134;
  if ( (*(_DWORD *)(v134 + 24) & 0x40000) != 0 )
  {
    v10 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x123A97u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1194648;
    goto LABEL_575;
  }
  if ( (*(_DWORD *)(v134 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x123AA1u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1194658;
    goto LABEL_575;
  }
  v12 = v155;
  if ( v155 && (*(_DWORD *)(v155 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123AADu);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1194670;
    goto LABEL_53;
  }
  if ( *(_WORD *)(v7 + 256) == 20 )
  {
    v13 = *(_QWORD *)(v7 + 264);
    v14 = *(_QWORD *)v13 - 0x73006600450024LL;
    if ( *(_QWORD *)v13 == 0x73006600450024LL )
    {
      v14 = *(_QWORD *)(v13 + 8) - 0x6B006300610042LL;
      if ( *(_QWORD *)(v13 + 8) == 0x6B006300610042LL )
        v14 = *(unsigned int *)(v13 + 16) - 7340149LL;
    }
    if ( !v14 )
    {
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, v6, 1);
      return 0LL;
    }
  }
  Address = *(volatile void **)(v4 + 32);
  v176 = Address;
  LODWORD(Length) = *(_DWORD *)(v4 + 16);
  v165 = Length;
  v17 = (bool *)NtfsMapUserBuffer(a2, 16);
  v175 = v17;
  v18 = *(unsigned int *)(v167 + 8);
  if ( (unsigned int)Length < 8 || (v19 = 0LL, v17) && !(_DWORD)v18 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x123AD2u);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1194707;
LABEL_575:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(Address, (unsigned int)Length, 1u);
    if ( v17 )
      ProbeForWrite(v17, v18, 1u);
  }
  v20 = *(_DWORD *)Address;
  v133 = *(_DWORD *)Address;
  v21 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v175 )
    *v175 = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v19, &fsctrl_c15089, a1, v20);
  }
  if ( v20 > 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123AFEu);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1194751;
    goto LABEL_53;
  }
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(v12 + 100);
  if ( v20 == 3 && *(_BYTE *)(v7 + 444) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123B19u);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1194778;
    goto LABEL_53;
  }
  if ( *(_BYTE *)(v9 + 778) < 2u )
  {
    v10 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123B23u);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1194788;
    goto LABEL_575;
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
  {
    v10 = -1073740617;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B7, 0x123B2Du);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740617, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1194798;
    goto LABEL_575;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v167 + 48) + 24LL);
  if ( v22 && (*(_BYTE *)(v22 + 7) & 0xF0u) >= 0x40 )
    v23 = *(_DWORD *)(v22 + 104);
  else
    v23 = 0;
  if ( v23 )
  {
    v10 = -1073740601;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004C7, 0x123B38u);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740601, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1194809;
    goto LABEL_575;
  }
  v24 = *(_QWORD *)v137;
  v25 = *(_QWORD *)(*(_QWORD *)v137 + 320LL);
  if ( v25 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v25 + 136), 1u);
    v136 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v24 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v155) )
    {
      v30 = -1072103362;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_84:
        v132 = v30;
        goto LABEL_511;
      }
      v31 = 1194884;
LABEL_83:
      NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
      goto LABEL_84;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v136 = 0;
  }
  v129 = NtfsAcquireSharedVcb(a1, v9, 1);
  if ( *(_QWORD *)(v24 + 112) )
  {
    v29 = 0;
    v144 = 0;
    if ( *(_WORD *)v24 == 1794 )
    {
      v21 = v24;
    }
    else if ( *(_QWORD *)(v24 + 16) )
    {
      v21 = *(_QWORD *)(v24 + 176);
    }
    do
    {
      if ( (*(_DWORD *)(v21 + 16) & 0x200) == 0
        || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
        || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 2160LL)) )
      {
        if ( v29 )
          break;
      }
      else
      {
        if ( v29 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
          v144 = 0;
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v21 + 96) + 10496LL), Executive, 0, 0, 0LL);
      }
      v29 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 112), 1u);
      v144 = v29;
    }
    while ( v29 );
    if ( v29 )
    {
      v32 = 0;
      v166 = 0;
      while ( v32 < 2 )
      {
        v33 = v32;
        v34 = *(_QWORD *)(a1 + 8LL * v32 + 40);
        if ( !v34 || v34 == v24 )
          goto LABEL_141;
        v166 = ++v32;
      }
    }
LABEL_142:
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 4);
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 4);
    if ( *(_QWORD *)(v24 + 112) )
    {
      v35 = 0LL;
      v145 = 0;
      if ( *(_WORD *)v24 == 1794 )
      {
        v35 = v24;
      }
      else
      {
        v26 = 0LL;
        if ( *(_QWORD *)(v24 + 16) )
          v35 = *(_QWORD *)(v24 + 176);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v35 + 16) & 0x200) != 0
          && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
          && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v35 + 96) + 2160LL)) )
        {
          if ( (_BYTE)v21 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
            v145 = 0;
          }
LABEL_122:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 176), 0);
          v37 = 0LL;
          v38 = 0;
          v146 = 0;
          if ( *(_WORD *)v24 == 1794 )
          {
            v37 = v24;
          }
          else if ( *(_QWORD *)(v24 + 16) )
          {
            v37 = *(_QWORD *)(v24 + 176);
          }
          do
          {
            if ( (*(_DWORD *)(v37 + 16) & 0x200) == 0
              || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
              || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v37 + 96) + 2160LL)) )
            {
              if ( v38 )
                break;
            }
            else
            {
              if ( v38 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v37 + 112));
                v146 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v37 + 96) + 10496LL), Executive, 0, 0, 0LL);
            }
            v38 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 112), 1u);
            v146 = v38;
          }
          while ( v38 );
          if ( v38 )
          {
            v39 = 0;
            v163 = 0;
            while ( v39 < 2 )
            {
              v33 = v39;
              v40 = *(_QWORD *)(a1 + 8LL * v39 + 40);
              if ( !v40 || v40 == v24 )
              {
LABEL_141:
                *(_QWORD *)(a1 + 8 * v33 + 40) = v24;
                goto LABEL_142;
              }
              v163 = ++v39;
            }
          }
          goto LABEL_142;
        }
        if ( (_BYTE)v21 )
          break;
        LOBYTE(v21) = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 112), 0);
        v145 = v21;
        if ( !(_BYTE)v21 )
          goto LABEL_122;
      }
      v36 = 0;
      v162 = 0;
      while ( v36 < 2 )
      {
        v26 = *(_QWORD *)(a1 + 8LL * v36 + 40);
        if ( !v26 || v26 == v24 )
        {
          *(_QWORD *)(a1 + 8LL * v36 + 40) = v24;
          break;
        }
        v162 = ++v36;
      }
    }
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    v30 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_84;
    v31 = 1194934;
    goto LABEL_83;
  }
  if ( (dword_1C00A41D0 & 0x80u) == 0 )
  {
    v30 = -1073740618;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_84;
    v31 = 1194945;
    goto LABEL_83;
  }
  if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 248) == 128 )
  {
    v30 = -1073740637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_84;
    v31 = 1194955;
    goto LABEL_83;
  }
  v41 = (_DWORD *)(v7 + 248);
  v157[0] = v7 + 248;
  if ( *(_DWORD *)(v7 + 248) == 160 )
  {
    v42 = 0LL;
    if ( *(_DWORD *)(v7 + 720) )
      goto LABEL_159;
    NtfsUpdateIndexScbFromAttribute(a1, v7, 0LL, 0);
  }
  else if ( (*(_DWORD *)(v7 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v7, 0LL);
  }
  v42 = 0LL;
LABEL_159:
  v43 = (_DWORD *)(v24 + 176);
  v171 = (_DWORD *)(v24 + 176);
  if ( _bittest((const signed __int32 *)(v24 + 176), 0xEu) )
  {
    v152 = 2;
    v44 = v135;
    if ( (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
      v44 = 1;
    v135 = v44;
    v45 = 2;
    if ( _bittest16((const signed __int16 *)(v7 + 444), 0xEu) )
      v45 = 3;
    v152 = v45;
  }
  v46 = v155;
  v160 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v155 + 72);
  if ( v20 - 1 <= 1 || v20 == 3 && v153 == 3 )
  {
    NtfsPrepareForUpdateDuplicate(a1, v24, &v160, &v168, 1, 0);
    v46 = v155;
  }
  v156 = (PVOID *)(v7 + 488);
  v174 = *(_QWORD *)(v7 + 488);
  v173 = (__int64 (__fastcall *)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, unsigned __int64, bool, char, __int64, unsigned __int64, _BYTE, bool, __int64, char *, char *, unsigned __int64, char *, PVOID *))qword_1C00A4250;
  if ( !qword_1C00A4250 || v20 == 4 && *(_QWORD *)(v7 + 616) == -1LL )
  {
    LODWORD(v49) = 1;
    goto LABEL_232;
  }
  v47 = *(_QWORD *)(v9 + 224);
  v158 = (unsigned int *)(v7 + 192);
  v121 = *(_QWORD *)(v24 + 208) + 28LL;
  v24 = *(_QWORD *)v137;
  v132 = v173(
           Address,
           (unsigned int)Length,
           0LL,
           0LL,
           v152,
           *(unsigned __int16 *)(v46 + 104),
           (*(_DWORD *)(v9 + 4) >> 25) & 1,
           *(_DWORD *)(v167 + 24),
           *(_QWORD *)v137,
           *(_QWORD *)(a1 + 104),
           a1,
           v9 - 384,
           v47,
           v7,
           *v41 == 160,
           1,
           v121,
           v7 + 256,
           0,
           *(int *)(v7 + 192) < 0,
           v9 + 24,
           v131,
           &v122,
           v7 + 500,
           &v147,
           v156);
  if ( v20 == 1 )
  {
    v26 = 0LL;
    v49 = 1LL;
    if ( v122 )
    {
      v127 = 1;
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8696), 1uLL);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8760), 1uLL);
    }
  }
  else
  {
    if ( v20 != 2 )
    {
      if ( v20 == 3 )
      {
        if ( *(_DWORD *)v157[0] == 160 )
        {
          v48 = (volatile signed __int64 *)(v9 + 8648);
        }
        else
        {
          if ( v122 )
          {
            v49 = 1LL;
            v127 = 1;
            v48 = (volatile signed __int64 *)(v9 + 8712);
            goto LABEL_182;
          }
          v48 = (volatile signed __int64 *)(v9 + 8776);
        }
      }
      else
      {
        if ( v20 != 4 )
        {
          v49 = 1LL;
          goto LABEL_199;
        }
        if ( *(_DWORD *)v157[0] == 160 )
        {
          v48 = (volatile signed __int64 *)(v9 + 8664);
        }
        else
        {
          if ( v122 )
          {
            v49 = 1LL;
            v127 = 1;
            v48 = (volatile signed __int64 *)(v9 + 8728);
LABEL_182:
            _InterlockedAdd64(v48, 1uLL);
LABEL_183:
            v9 = v134;
            v24 = *(_QWORD *)v137;
            v7 = *(_QWORD *)v138;
            v20 = v133;
LABEL_199:
            v26 = 0LL;
            goto LABEL_200;
          }
          v48 = (volatile signed __int64 *)(v9 + 8792);
        }
      }
      v49 = 1LL;
      goto LABEL_182;
    }
    v49 = 1LL;
    if ( *(_DWORD *)v157[0] == 160 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8680), 1uLL);
      goto LABEL_183;
    }
    v26 = 0LL;
    if ( v122 )
    {
      v127 = 1;
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8744), 1uLL);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8808), 1uLL);
    }
  }
  v9 = v134;
  v24 = *(_QWORD *)v137;
  v7 = *(_QWORD *)v138;
  v20 = v133;
LABEL_200:
  if ( v131[0] )
  {
    v141 = 1;
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 8824), 1uLL);
    v9 = v134;
    v24 = *(_QWORD *)v137;
    v7 = *(_QWORD *)v138;
    v20 = v133;
  }
  v140 = 1;
  if ( (v132 & 0x80000000) != 0 )
    NtfsRaiseStatusInternal(a1, v132, 0, 0, 0LL);
  v42 = 0LL;
  v50 = v156;
  v51 = v158;
  if ( v174 )
    goto LABEL_579;
  if ( *v156 )
    *v158 &= ~0x1000000u;
  if ( v174 )
  {
LABEL_579:
    if ( !*v50 )
    {
      ClearFlagInterlocked(v51, 0x80000000);
      v42 = 0LL;
    }
  }
  if ( v147 )
  {
    if ( v20 == 3 )
    {
      v52 = *(_WORD *)(v7 + 444);
      if ( (v52 & 0x4000) != 0 && !*v50 )
        *(_WORD *)(v7 + 444) = v52 & 0xBFFF;
    }
    v30 = 0;
    v132 = 0;
    goto LABEL_512;
  }
  if ( v122 && v20 == (_DWORD)v49 && *(_BYTE *)(v7 + 444) )
  {
    if ( *v50 )
    {
      qword_1C00A42B0(
        Address,
        (unsigned int)Length,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 96LL) + 224LL),
        v50);
      *v51 &= ~0x80000000;
      if ( *v50 )
      {
        ExFreePoolWithTag(*v50, 0);
        *v50 = 0LL;
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123D08u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1195272LL);
  }
  if ( v20 != 4 || *v50 )
  {
    if ( v131[0] )
      SetFlagInterlocked(v51, 0x80000000);
  }
  else
  {
    ClearFlagInterlocked(v51, 0x80000000);
  }
  v41 = (_DWORD *)v157[0];
  v43 = v171;
LABEL_232:
  v128 = v49;
  v53 = 0x4000LL;
  if ( v20 == (_DWORD)v49 && (*v43 & 0x4000) == 0 )
  {
    *v43 |= 0x4000u;
    *(_DWORD *)(v24 + 184) |= 4u;
    *(_DWORD *)(*(_QWORD *)v137 + 4LL) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v125 = v49;
    v123 = v49;
    v9 = v134;
    v24 = *(_QWORD *)v137;
    v7 = *(_QWORD *)v138;
    v20 = v133;
  }
  if ( (v20 == 3 || v20 == (_DWORD)v49 && v122) && (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
  {
    memset(v170, 0, 0x58uLL);
    v53 = 1LL;
    v124 = 1;
    if ( (*(_DWORD *)(v7 + 192) & 0x10) == 0 && (*(_DWORD *)(v24 + 4) & 0x10000) != 0 && (dword_1C00A423C & 1) != 0 )
    {
      v53 = 128LL;
      if ( *v41 == 128 )
      {
        LODWORD(v118) = 0;
        if ( NtfsLookupInFileRecord(a1, v24, (_DWORD *)(v24 + 8), 128, 0LL, 0LL, 0, 0LL, (size_t)v118, (__int64)v170) )
        {
          v55 = v170[0];
          v156 = (PVOID *)v170[0];
          if ( !*(_BYTE *)(v170[0] + 9) )
          {
            if ( !*(_BYTE *)(v170[0] + 8) )
            {
              if ( v122 )
              {
                *(_DWORD *)(v7 + 192) |= 0x2000000u;
                v143 = 0x2000000;
              }
              NtfsConvertToNonresident(a1, v24, v55, 1, v170);
              *(_DWORD *)(v7 + 192) &= ~v143;
              v143 = 0;
            }
            do
            {
              NextChildScb = NtfsGetNextChildScb(v24, (__int64)v169, 0);
              v169 = NextChildScb;
            }
            while ( NextChildScb && (NextChildScb[24] & 0x10) == 0 );
            if ( !_bittest16((const signed __int16 *)(v7 + 444), 0xEu) )
            {
              v57 = NtfsEncryptStream(a1, v24, (__int64)v169, (__m128i **)v170, 0);
              v123 |= v57;
              v142 = 1;
            }
          }
        }
        NtfsCleanupAttributeContext(v54, v170);
        memset(v170, 0, 0x58uLL);
      }
    }
    if ( v153 == 2 )
    {
      LODWORD(v118) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v7 + 176),
              (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
              *(_DWORD *)(v7 + 248),
              (PCUNICODE_STRING)(v7 + 256),
              0LL,
              0,
              0LL,
              (size_t)v118,
              (__int64)v170)
        && (*(_DWORD *)(v7 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1195440,
          v58,
          (int *)(*(_QWORD *)(v7 + 176) + 8LL),
          *(_QWORD *)(v7 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123DB0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123DB0u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 1195440LL);
      }
      v59 = *(_DWORD *)(v7 + 192);
      if ( (v59 & 8) != 0 )
      {
        v60 = 0;
        if ( v122 )
        {
          *(_DWORD *)(v7 + 192) = v59 | 0x2000000;
          v60 = 0x2000000;
          v143 = 0x2000000;
        }
        NtfsConvertToNonresident(a1, v24, v170[0], 1, v170);
        *(_DWORD *)(v7 + 192) &= ~v60;
        v143 = 0;
      }
      v61 = NtfsEncryptStream(a1, v24, v7, (__m128i **)v170, 0);
    }
    else
    {
      if ( v20 != 3 )
      {
LABEL_272:
        LODWORD(v49) = 1;
        v125 = 1;
        goto LABEL_273;
      }
      LODWORD(v118) = 0;
      j = NtfsLookupInFileRecord(
            a1,
            v24,
            (_DWORD *)(v24 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            (size_t)v118,
            (__int64)v170);
      if ( !j )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(v7 + 176) + 8LL,
          1195496,
          0,
          (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
          *(_QWORD *)(v7 + 176),
          *(_DWORD *)(v7 + 248),
          *(_WORD *)(v7 + 256) >> 1,
          *(void **)(v7 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123DE8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123DE8u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 1195496LL);
      }
      v61 = NtfsEncryptStream(a1, v24, v7, (__m128i **)v170, 1);
    }
    v123 |= v61;
    goto LABEL_272;
  }
LABEL_273:
  v62 = 0;
  if ( v125 )
  {
    v63 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v24, v49);
    v64 = ~(unsigned __int8)*((_DWORD *)&v63[2].Next + 3) & 0x20;
    *((_DWORD *)&v63[2].Next + 3) |= v64;
    *((_DWORD *)&v63[2].Next + 2) |= v64 & *(_DWORD *)(v24 + 176);
    HIDWORD(v63->Next) |= 0x10u;
    v65 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v24, 1);
    v65[7] = *(_SLIST_ENTRY *)(v24 + 136);
    v65[8].Next = *(_SLIST_ENTRY **)(v24 + 192);
    HIDWORD(v65->Next) |= 0x1000u;
    NtfsUpdateFileTimestampsForChange(v24, v155, 0x400000);
  }
  if ( v123 )
  {
    NtfsUpdateScbFromFileObject(*(_QWORD *)(v167 + 48), v7, 1);
    NtfsUpdateStandardInformation(a1, v24, 0LL);
    v66 = v168;
    v67 = (__int64)v160;
    if ( !NtfsUpdateDuplicateInfo(a1, v24, (__int64)v160, v168) )
    {
      if ( v66 && (*(_DWORD *)(v155 + 4) & 8) == 0 )
      {
        v68 = *(_DWORD *)(v24 + 184) | *(_DWORD *)(v67 + 180);
        v69 = (v68 & 0x40000000) != 0 ? v68 & 0x1F4 | 8 : v68 & 0x1FC;
        LODWORD(v158) = v69;
        if ( v69 )
          NtfsReportDirNotify(
            a1,
            (__int64)v160,
            *(_QWORD *)(v24 + 96),
            (unsigned __int16 *)(v155 + 16),
            *(unsigned __int16 *)(v155 + 32),
            0LL,
            v69,
            3,
            *(_QWORD *)(v168 + 176),
            0LL);
      }
      NtfsUpdateLcbDuplicateInfo(v24, (__int64)v160);
      v130 = 1;
    }
    v62 = 0;
    v123 = 0;
  }
  if ( v124 )
  {
    NtfsCleanupAttributeContext(v53, v170);
    v124 = 0;
  }
  if ( v125 )
    NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000, 0, 0LL, 0LL, 0LL);
  v70 = 0;
  v143 = 0;
  if ( v122 )
  {
    LODWORD(v157[0]) = 0;
    if ( v20 != 2 )
    {
      v132 = qword_1C00A42B8(a1, v24, v7 + 256, v157, &v159);
      if ( (v132 & 0x80000000) != 0 )
      {
        v71 = v132;
        if ( NtfsStatusDebugFlags
          && v132 < 0xFFFFFFED
          && v132 != -1073741802
          && v132 != -1073741807
          && v132 + 2147483643 > 1
          && v132 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v132, 0x123E69u);
        }
        NtfsRaiseStatusInternal(a1, v71, 0, 0, 1195625LL);
      }
    }
    if ( ((v20 - 1) & 0xFFFFFFFD) != 0 )
    {
      v143 = 0;
      if ( v20 != 4 || (v143 = 0, v159 == -1) )
      {
LABEL_307:
        if ( v122 && v20 == 4 )
          goto LABEL_310;
        goto LABEL_309;
      }
      v70 = 0x4000000;
    }
    else
    {
      v70 = 0x2000000;
    }
    v143 = v70;
    goto LABEL_307;
  }
LABEL_309:
  if ( ((v20 - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_361;
LABEL_310:
  v72 = 0;
  v150 = 0;
  v151 = 0;
  if ( v122
    && v20 - 3 <= 1
    && ((*(_DWORD *)(v7 + 192) & 0x6000000) != 0 && *(_QWORD *)(v7 + 40) <= v159 || !*(_QWORD *)(v7 + 40)) )
  {
    v62 = 1;
    v132 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, bool, __int64))qword_1C00A42C0)(
             a1,
             *(_QWORD *)(v7 + 176),
             v7 + 256,
             (v70 & 0x2000000) != 0,
             -1LL);
    if ( (v132 & 0x80000000) != 0 )
    {
      v73 = v132;
      if ( NtfsStatusDebugFlags
        && v132 < 0xFFFFFFED
        && v132 != -1073741802
        && v132 != -1073741807
        && v132 + 2147483643 > 1
        && v132 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v132, 0x123EB2u);
      }
      NtfsRaiseStatusInternal(a1, v73, 0, 0, 1195698LL);
    }
    if ( v20 == 4 )
    {
      v72 = 1;
      v150 = 1;
      v159 = -1LL;
    }
    else
    {
      v159 = 0LL;
    }
    v151 = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v62 )
  {
    *(_DWORD *)(v7 + 192) &= ~v70;
    v62 = 0;
    v70 = 0;
    v143 = 0;
  }
  else
  {
    v62 = 0;
  }
  if ( v72 )
    NtfsDeleteEncryptionContext(v7, v74);
  if ( v122 && *(_DWORD *)(v7 + 248) == 128 )
  {
    *(_DWORD *)(v7 + 192) |= v70;
    if ( ((v20 - 1) & 0xFFFFFFFD) != 0 )
    {
      if ( v20 == 4 && !*(_WORD *)(v7 + 256) )
        *(_DWORD *)(v24 + 16) |= 0x100u;
    }
    else
    {
      *(_DWORD *)(v24 + 16) &= ~0x100u;
    }
    *(_QWORD *)(v7 + 616) = v159;
  }
  if ( v130 )
  {
    *(_DWORD *)(v24 + 184) = 0;
    v130 = 0;
    v24 = *(_QWORD *)v137;
    v7 = *(_QWORD *)v138;
    v20 = v133;
  }
  v125 = 0;
  v128 = 0;
  if ( v20 != 3 )
    goto LABEL_360;
  memset(v177, 0, 0x58uLL);
  LODWORD(v118) = 0;
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(v7 + 176),
         (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
         128,
         (PCUNICODE_STRING)&NtfsEfsBackupName,
         0LL,
         0,
         0LL,
         (size_t)v118,
         (__int64)v177)
    && (!v122 || !*(_QWORD *)(v7 + 40)) )
  {
    Scb = NtfsCreateScb(a1, *(_QWORD *)(v7 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
    *((_DWORD *)Scb + 48) |= 0x100u;
    *((_DWORD *)Scb + 124) |= 0x800000u;
    *((_DWORD *)Scb + 124) |= 0x80u;
    v77 = *(_WORD *)(v177[0] + 12) >> 15;
    v78 = (const UNICODE_STRING *)(Scb + 128);
    do
    {
      NtfsDeleteAttributeRecord(a1, v24, 7, (__int64)v177);
      v79 = *((_DWORD *)Scb + 62);
      v80 = *((_QWORD *)Scb + 22);
      if ( v177[5] )
      {
        LODWORD(Size) = 0;
        v81 = NtfsLookupExternalAttribute(a1, v80, v79, v78, 0LL, 0, 0LL, Size, (__int64)v177);
      }
      else
      {
        LODWORD(v118) = 0;
        v81 = NtfsLookupInFileRecord(a1, v80, 0LL, v79, v78, 0LL, 0, 0LL, (size_t)v118, (__int64)v177);
      }
    }
    while ( v81 );
    if ( (_BYTE)v77 )
    {
      v62 = 0;
    }
    else
    {
      v62 = 0;
      if ( Scb[222] >= 0 )
      {
LABEL_358:
        NtfsCheckpointCurrentTransaction(a1);
        *((_DWORD *)Scb + 124) |= 0x40u;
        NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
        goto LABEL_359;
      }
    }
    if ( !NtfsIsSparseStreamRemaining(a1, v24) )
    {
      v82 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v24, 1);
      v83 = ~(unsigned __int16)*((_DWORD *)&v82[2].Next + 3) & 0x200;
      *((_DWORD *)&v82[2].Next + 3) |= v83;
      *((_DWORD *)&v82[2].Next + 2) |= *(_DWORD *)(v24 + 176) & v83;
      HIDWORD(v82->Next) |= 0x10u;
      *(_DWORD *)(v24 + 176) &= ~0x200u;
      *(_DWORD *)(*(_QWORD *)v137 + 184LL) |= 4u;
      *(_DWORD *)(*(_QWORD *)v137 + 4LL) |= 0x10u;
      *(_DWORD *)(a1 + 16) |= 4u;
      NtfsUpdateStandardInformation(a1, *(__int64 *)v137, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, *(__int64 *)v137, 0x8000, 0, 0LL, 0LL, 0LL);
    }
    goto LABEL_358;
  }
LABEL_359:
  NtfsCleanupAttributeContext(v75, v177);
LABEL_360:
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  v9 = v134;
  v24 = *(_QWORD *)v137;
  v7 = *(_QWORD *)v138;
  v20 = v133;
  v70 = v143;
LABEL_361:
  if ( v122 && (v70 & 0x6000000) != 0 && v20 - 3 <= 1 && *(__int64 *)(v7 + 616) >= 0 )
  {
    if ( v129 )
    {
      NtfsReleaseVcb(v53, v9);
      v129 = 0;
    }
    v30 = NtfsEncryptDecryptOnline(a1, v172, v7, v155, v70);
    v132 = v30;
    if ( v30 < 0 )
    {
      v49 = 1LL;
      goto LABEL_513;
    }
    v129 = NtfsAcquireSharedVcb(a1, v9, 1);
    v143 = 0;
  }
  v173 = *(__int64 (__fastcall **)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, unsigned __int64, bool, char, __int64, unsigned __int64, _BYTE, bool, __int64, char *, char *, unsigned __int64, char *, PVOID *))(v155 + 72);
  v160 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v173;
  if ( v20 != 4 )
    goto LABEL_400;
  if ( !v122 )
    goto LABEL_396;
  if ( !*(_WORD *)(v7 + 256) )
    goto LABEL_395;
  v84 = 0LL;
  v148 = 0;
  if ( *(_WORD *)v24 == 1794 )
  {
    v84 = v24;
  }
  else if ( *(_QWORD *)(v24 + 16) )
  {
    v84 = *(_QWORD *)(v24 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v84 + 16) & 0x200) != 0
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v84 + 96) + 2160LL)) )
    {
      if ( v62 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v84 + 112));
        v148 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v84 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_386;
    }
    if ( v62 )
      break;
LABEL_386:
    v62 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v84 + 112), 1u);
    v148 = v62;
    if ( !v62 )
      goto LABEL_394;
  }
  v164 = 0;
  for ( i = 0; ; ++i )
  {
    v164 = i;
    if ( i >= 2 )
      break;
    v86 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v86 || v86 == v24 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v24;
      break;
    }
  }
LABEL_394:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 4);
LABEL_395:
  v128 = 1;
  *(_DWORD *)(v7 + 192) &= ~0x4000000u;
LABEL_396:
  if ( !v122 && *(_DWORD *)(v7 + 248) == 128 && *(_QWORD *)(v7 + 616) != -1LL || *(_WORD *)(v7 + 256) )
  {
LABEL_404:
    if ( (v122 || *(_DWORD *)(v7 + 248) == 128 && *(_QWORD *)(v7 + 616) == -1LL) && v20 == 4 )
    {
      v132 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64, __int64))qword_1C00A42C0)(
               a1,
               *(_QWORD *)(v7 + 176),
               v7 + 256,
               1LL,
               -1LL);
      if ( (v132 & 0x80000000) != 0 )
      {
        v87 = v132;
        if ( NtfsStatusDebugFlags
          && v132 < 0xFFFFFFED
          && v132 != -1073741802
          && v132 != -1073741807
          && v132 + 2147483643 > 1
          && v132 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v132, 0x123FFEu);
        }
        NtfsRaiseStatusInternal(a1, v87, 0, 0, 1196030LL);
      }
    }
    NtfsDeleteEncryptionContext(v7, v42);
    v88 = v139;
    if ( *(_DWORD *)(v7 + 248) == 128 )
      v88 = 1;
    v139 = v88;
    if ( _bittest16((const signed __int16 *)(v7 + 444), 0xEu) )
    {
      memset(v170, 0, 0x58uLL);
      v124 = 1;
      if ( v153 == 2 )
      {
        LODWORD(v118) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v7 + 176),
                (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                *(_DWORD *)(v7 + 248),
                (PCUNICODE_STRING)(v7 + 256),
                0LL,
                0,
                0LL,
                (size_t)v118,
                (__int64)v170)
          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            1196056,
            v89,
            (int *)(*(_QWORD *)(v7 + 176) + 8LL),
            *(_QWORD *)(v7 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900124018LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124018u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 1196056LL);
        }
      }
      else if ( v20 == 4 )
      {
        LODWORD(v118) = 0;
        j = NtfsLookupInFileRecord(
              a1,
              v24,
              (_DWORD *)(v24 + 8),
              144,
              &NtfsFileNameIndex,
              0LL,
              0,
              0LL,
              (size_t)v118,
              (__int64)v170);
        if ( !j )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(v7 + 176) + 8LL,
            1196079,
            0,
            (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
            *(_QWORD *)(v7 + 176),
            *(_DWORD *)(v7 + 248),
            *(_WORD *)(v7 + 256) >> 1,
            *(void **)(v7 + 264));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC40012402FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12402Fu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 1196079LL);
        }
      }
      if ( v170[6] )
        v90 = *(unsigned int *)(v170[4] + 16);
      else
        v90 = *(unsigned int *)(v24 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v24 + 96) + 48LL),
        (LARGE_INTEGER)(v90 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v24 + 96) + 360LL),
        (PVOID *)&v170[2]);
      v91 = v170[0];
      v156 = (PVOID *)v170[0];
      v178[0] = *(__m128i *)v170[0];
      v178[1].m128i_i64[0] = *(_QWORD *)(v170[0] + 16);
      v178[0].m128i_i16[6] = _mm_srli_si128(*v178, 8).m128i_i16[2] & 0xBFFF;
      if ( v170[6] )
        v92 = *(unsigned int *)(v170[4] + 16);
      else
        v92 = *(unsigned int *)(v24 + 8);
      NtfsWriteLog(
        a1,
        *(_QWORD *)(v9 + 48),
        (void *)v170[2],
        7,
        v178[0].m128i_i64,
        24,
        7,
        (__int64 *)v170[0],
        24,
        v92 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL),
        LOWORD(v170[0]) - LOWORD(v170[1]),
        0,
        *(_DWORD *)(v9 + 360));
      NtfsRestartChangeValue(v170[1], v91 - LODWORD(v170[1]), 0, v178, 0x18u, 0);
      *(_WORD *)(v7 + 444) &= ~0x4000u;
      if ( v153 != 2 )
        *(_DWORD *)(v24 + 4) &= ~0x2000u;
      NtfsCleanupAttributeContext(v93, v170);
      memset(v170, 0, 0x58uLL);
      LODWORD(v119) = 0;
      LOBYTE(v94) = NtfsLookupInFileRecord(
                      a1,
                      v24,
                      (_DWORD *)(v24 + 8),
                      128,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      (size_t)v119,
                      (__int64)v170);
      for ( j = v94; (_BYTE)v94; j = v95 )
      {
        v156 = (PVOID *)v170[0];
        if ( (!*(_BYTE *)(v170[0] + 8) || !*(_QWORD *)(v170[0] + 16)) && (*(_WORD *)(v170[0] + 12) & 0x4000) != 0 )
          break;
        if ( v170[5] )
        {
          LODWORD(Sizea) = 0;
          v95 = NtfsLookupExternalAttribute(a1, v24, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v170);
        }
        else
        {
          LODWORD(v118) = 0;
          v95 = NtfsLookupInFileRecord(a1, v24, 0LL, 128, 0LL, 0LL, 0, 0LL, (size_t)v118, (__int64)v170);
        }
        LOBYTE(v94) = v95;
      }
      if ( !(_BYTE)v94 && (*(_DWORD *)(v24 + 176) & 0x10000000) != 0 )
      {
        NtfsCleanupAttributeContext(v94, v170);
        memset(v170, 0, 0x58uLL);
        LODWORD(v118) = 0;
        v96 = NtfsLookupInFileRecord(
                a1,
                v24,
                (_DWORD *)(v24 + 8),
                144,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                (size_t)v118,
                (__int64)v170);
        j = v96;
        if ( !v96 )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(v7 + 176) + 8LL,
            1196202,
            0,
            (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
            *(_QWORD *)(v7 + 176),
            *(_DWORD *)(v7 + 248),
            *(_WORD *)(v7 + 256) >> 1,
            *(void **)(v7 + 264));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC5001240AALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1240AAu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 1196202LL);
        }
        v156 = (PVOID *)v170[0];
        LOBYTE(v94) = (*(_WORD *)(v170[0] + 12) & 0x4000) != 0 ? v96 : 0;
        j = v94;
      }
      if ( v175 )
      {
        *v175 = (_BYTE)v94 == 0;
        *(_QWORD *)(v172 + 56) = 1LL;
      }
      v125 = 1;
    }
  }
  else
  {
LABEL_400:
    if ( v20 == 2
      && ((*(_DWORD *)(v24 + 16) & 0x100) != 0 || *(_DWORD *)(v7 + 248) == 128 && *(_QWORD *)(v7 + 616) == -1LL) )
    {
      goto LABEL_404;
    }
  }
  if ( v20 == 2 && (v97 = *(_DWORD *)(v24 + 176), (v97 & 0x4000) != 0) )
  {
    *(_DWORD *)(v24 + 176) = v97 & 0xFFFFBFFF;
    *(_DWORD *)(v24 + 184) |= 4u;
    *(_DWORD *)(*(_QWORD *)v137 + 4LL) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v125 = 1;
    v123 = 1;
    v24 = *(_QWORD *)v137;
    v7 = *(_QWORD *)v138;
    v98 = (__int64)v160;
    v20 = v133;
  }
  else
  {
    v98 = (__int64)v173;
  }
  if ( v20 == 2 && (*(_DWORD *)(v24 + 176) & 0x4000) != 0 && (*(_DWORD *)(v24 + 16) & 0x100) == 0 )
  {
    memset(v170, 0, 0x58uLL);
    v124 = 1;
    LODWORD(v118) = 0;
    LOBYTE(v99) = NtfsLookupInFileRecord(
                    a1,
                    v24,
                    (_DWORD *)(v24 + 8),
                    128,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    (size_t)v118,
                    (__int64)v170);
    j = v99;
    while ( (_BYTE)v99 )
    {
      v156 = (PVOID *)v170[0];
      if ( (!*(_BYTE *)(v170[0] + 8) || !*(_QWORD *)(v170[0] + 16)) && (*(_WORD *)(v170[0] + 12) & 0x4000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004B8, 0x12411Du);
        NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1196317LL);
      }
      if ( v170[5] )
      {
        LODWORD(Sizeb) = 0;
        v100 = NtfsLookupExternalAttribute(a1, v24, 0x80u, 0LL, 0LL, 0, 0LL, Sizeb, (__int64)v170);
      }
      else
      {
        LODWORD(v120) = 0;
        v100 = NtfsLookupInFileRecord(a1, v24, 0LL, 128, 0LL, 0LL, 0, 0LL, (size_t)v120, (__int64)v170);
      }
      LOBYTE(v99) = v100;
      j = v100;
    }
    if ( (*(_DWORD *)(v24 + 176) & 0x10000000) != 0 )
    {
      NtfsCleanupAttributeContext(v99, v170);
      memset(v170, 0, 0x58uLL);
      LODWORD(v120) = 0;
      j = NtfsLookupInFileRecord(
            a1,
            v24,
            (_DWORD *)(v24 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            (size_t)v120,
            (__int64)v170);
      if ( !j )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(v7 + 176) + 8LL,
          1196348,
          0,
          (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
          *(_QWORD *)(v7 + 176),
          *(_DWORD *)(v7 + 248),
          *(_WORD *)(v7 + 256) >> 1,
          *(void **)(v7 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC20012413CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12413Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 1196348LL);
      }
      v156 = (PVOID *)v170[0];
      if ( (*(_WORD *)(v170[0] + 12) & 0x4000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004B8, 0x124146u);
        NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1196358LL);
      }
    }
    NtfsCleanupAttributeContext(v99, v170);
    v101 = 0LL;
    v124 = 0;
  }
  else
  {
    v101 = 0LL;
  }
  if ( v125 )
  {
    v102 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v24, 1);
    v103 = ~(unsigned __int8)*((_DWORD *)&v102[2].Next + 3) & 0x20;
    *((_DWORD *)&v102[2].Next + 3) |= v103;
    *((_DWORD *)&v102[2].Next + 2) |= v103 & *(_DWORD *)(v24 + 176);
    HIDWORD(v102->Next) |= 0x10u;
    v104 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v24, 1);
    v104[7] = *(_SLIST_ENTRY *)(v24 + 136);
    v104[8].Next = *(_SLIST_ENTRY **)(v24 + 192);
    HIDWORD(v104->Next) |= 0x1000u;
    NtfsUpdateFileTimestampsForChange(v24, v155, 0x400000);
  }
  if ( ((v20 - 1) & 0xFFFFFFFD) != 0 && v123 )
  {
    NtfsUpdateScbFromFileObject(*(_QWORD *)(v167 + 48), v7, 1);
    NtfsUpdateStandardInformation(a1, v24, 0LL);
    v105 = v168;
    if ( !NtfsUpdateDuplicateInfo(a1, v24, v98, v168) )
    {
      if ( v105 && (*(_DWORD *)(v155 + 4) & 8) == 0 )
      {
        v106 = *(_DWORD *)(v24 + 184) | *(_DWORD *)(v98 + 180);
        v107 = (v106 & 0x40000000) != 0 ? v106 & 0x1F4 | 8 : v106 & 0x1FC;
        LODWORD(v158) = v107;
        if ( v107 )
          NtfsReportDirNotify(
            a1,
            v98,
            *(_QWORD *)(v24 + 96),
            (unsigned __int16 *)(v155 + 16),
            *(unsigned __int16 *)(v155 + 32),
            0LL,
            v107,
            3,
            *(_QWORD *)(v168 + 176),
            0LL);
      }
      NtfsUpdateLcbDuplicateInfo(v24, v98);
      v130 = 1;
    }
    v123 = 0;
  }
  if ( v124 )
  {
    NtfsCleanupAttributeContext(v101, v170);
    v124 = 0;
  }
  if ( v125 )
    NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v130 )
  {
    *(_DWORD *)(v24 + 184) = 0;
    v7 = *(_QWORD *)v138;
  }
  if ( v139 )
    *(_QWORD *)(v7 + 616) = 0LL;
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  v128 = 0;
  v30 = v132;
LABEL_511:
  v49 = 1LL;
LABEL_512:
  v20 = v133;
  v7 = *(_QWORD *)v138;
  v24 = *(_QWORD *)v137;
  v9 = v134;
LABEL_513:
  if ( !v140 )
    goto LABEL_543;
  if ( v30 < 0 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
    {
      LOBYTE(v27) = v127;
      NtfsTelemetryFailedEncryption(v9, v20, v30, v27, v141, (*(_DWORD *)(a1 + 4) & 0x10000000) != 0, v149);
    }
    goto LABEL_543;
  }
  v108 = v20 - 1;
  if ( !v108 )
  {
    if ( v122 )
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8704), v49);
    else
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8768), v49);
    goto LABEL_538;
  }
  v109 = v108 - 1;
  if ( !v109 )
  {
    if ( *(_DWORD *)(v7 + 248) == 160 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8688), v49);
    }
    else if ( v122 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8752), v49);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8816), v49);
    }
LABEL_538:
    v9 = v134;
    v24 = *(_QWORD *)v137;
    v7 = *(_QWORD *)v138;
    goto LABEL_539;
  }
  v110 = v109 - 1;
  if ( !v110 )
  {
    if ( *(_DWORD *)(v7 + 248) == 160 )
    {
      v111 = (volatile signed __int64 *)(v9 + 8656);
    }
    else if ( v122 )
    {
      v111 = (volatile signed __int64 *)(v9 + 8720);
    }
    else
    {
      v111 = (volatile signed __int64 *)(v9 + 8784);
    }
LABEL_524:
    _InterlockedAdd64(v111, v49);
    goto LABEL_538;
  }
  if ( v110 == 1 )
  {
    if ( *(_DWORD *)(v7 + 248) == 160 )
    {
      v111 = (volatile signed __int64 *)(v9 + 8672);
    }
    else if ( v122 )
    {
      v111 = (volatile signed __int64 *)(v9 + 8736);
    }
    else
    {
      v111 = (volatile signed __int64 *)(v9 + 8800);
    }
    goto LABEL_524;
  }
LABEL_539:
  if ( v131[0] )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 8832), v49);
    v9 = v134;
    v24 = *(_QWORD *)v137;
    v7 = *(_QWORD *)v138;
  }
LABEL_543:
  if ( v128 )
  {
    if ( (v152 & 2) != 0 )
    {
      *(_DWORD *)(v24 + 176) |= 0x4000u;
      if ( v135 )
        *(_DWORD *)(v24 + 4) |= 0x2000u;
    }
    else
    {
      *(_DWORD *)(v24 + 4) &= ~0x2000u;
      *(_DWORD *)(v24 + 176) &= ~0x4000u;
    }
    v26 = 1LL;
    v112 = Address;
    v113 = Length;
    if ( (v152 & 1) != 0 )
    {
      *(_WORD *)(v7 + 444) |= 0x4000u;
    }
    else
    {
      *(_WORD *)(v7 + 444) &= ~0x4000u;
      NtfsDeleteEncryptionContextOnError(v7, (__int64)v112, v113);
    }
    if ( v142 )
    {
      v114 = (__int64)v169;
      *((_WORD *)v169 + 222) &= ~0x4000u;
      NtfsDeleteEncryptionContextOnError(v114, (__int64)v112, v113);
    }
  }
  if ( v129 )
    NtfsReleaseVcb(v26, v9);
  if ( v124 )
    NtfsCleanupAttributeContext(v26, v170);
  if ( v136 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v24 + 320) + 136LL));
  v10 = v132;
  if ( NtfsStatusDebugFlags
    && v132 != 294
    && v132
    && v132 - 298 > 1
    && v132 < 0xFFFFFFED
    && v132 != -1073741608
    && v132 != -1073741802
    && v132 != -1073741807
    && v132 + 2147483643 > 1
    && v132 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v132, 0x1242B5u);
  }
  LOBYTE(v27) = v172 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v172, v10, v27, (v10 & 0x80000000) == 0);
  return v10;
}
