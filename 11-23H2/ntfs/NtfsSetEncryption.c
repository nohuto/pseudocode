/*
 * XREFs of NtfsSetEncryption @ 0x1C02401F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001BEB4 (NtfsDeleteEncryptionContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A758 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsEncryptStream @ 0x1C0055CE0 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059450 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C0116160 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C0141608 (NtfsRestartChangeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148FBC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C022E590 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0270974 (NtfsTelemetryFailedEncryption.c)
 */

__int64 __fastcall NtfsSetEncryption(_DWORD *Context1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r13
  unsigned int v8; // r8d
  __int64 v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v15; // r9
  bool *v16; // r12
  SIZE_T v17; // rbx
  __int64 v18; // rcx
  unsigned int *v19; // rsi
  unsigned int v20; // esi
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r8
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  signed int v31; // edi
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  _DWORD *v38; // rbx
  char v39; // al
  int v40; // eax
  __int64 v41; // r14
  volatile void *v42; // r14
  volatile signed __int64 *v43; // rbx
  volatile signed __int64 *v44; // rax
  PVOID *v45; // rbx
  unsigned int *v46; // rdi
  __int16 v47; // ax
  __int64 v48; // rbx
  int v49; // edi
  __int64 v50; // rcx
  __int64 v51; // r8
  _QWORD *NextChildScb; // rax
  char v53; // al
  __int64 v54; // r9
  int v55; // eax
  char v56; // al
  char v57; // r14
  _DWORD *v58; // rax
  int v59; // edx
  _WORD *v60; // rax
  __int64 v61; // rdi
  __int64 v62; // r14
  int v63; // r8d
  int v64; // r8d
  int v65; // edi
  char v66; // bl
  __int64 v67; // rdx
  unsigned int v68; // eax
  __int64 v69; // rcx
  __int16 *Scb; // rbx
  int v71; // ecx
  __int16 v72; // di
  const UNICODE_STRING *v73; // rsi
  unsigned int v74; // r8d
  __int64 v75; // rdx
  char v76; // al
  _DWORD *v77; // rax
  int v78; // r8d
  unsigned int i; // eax
  __int64 v80; // rcx
  char v81; // al
  __int64 v82; // r9
  __int64 v83; // r8
  int v84; // edi
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rcx
  char v88; // al
  char v89; // dl
  int v90; // eax
  __int64 v91; // rbx
  __int64 v92; // rcx
  char v93; // al
  __int64 v94; // rcx
  _DWORD *v95; // rax
  int v96; // r9d
  _WORD *v97; // rax
  __int64 v98; // rdi
  int v99; // edx
  int v100; // edx
  unsigned int v101; // esi
  unsigned int v102; // esi
  unsigned int v103; // esi
  volatile signed __int64 *v104; // rbx
  __int64 v105; // rbx
  volatile void *v106; // rdi
  unsigned int v107; // esi
  __int64 v108; // rax
  int v109; // ebx
  int v110; // ebx
  int v111; // ebx
  char v112[8]; // [rsp+120h] [rbp-310h]
  char v113[8]; // [rsp+120h] [rbp-310h]
  char v114[8]; // [rsp+120h] [rbp-310h]
  __int64 v115; // [rsp+148h] [rbp-2E8h]
  char v116; // [rsp+1C8h] [rbp-268h] BYREF
  char v117; // [rsp+1C9h] [rbp-267h]
  char v118; // [rsp+1CAh] [rbp-266h]
  char v119; // [rsp+1CBh] [rbp-265h]
  char j; // [rsp+1CCh] [rbp-264h]
  char v121; // [rsp+1CDh] [rbp-263h]
  char v122; // [rsp+1CEh] [rbp-262h]
  char v123; // [rsp+1CFh] [rbp-261h]
  char v124; // [rsp+1D0h] [rbp-260h]
  char v125[3]; // [rsp+1D1h] [rbp-25Fh] BYREF
  unsigned int v126; // [rsp+1D4h] [rbp-25Ch]
  volatile signed __int64 *v127; // [rsp+1D8h] [rbp-258h]
  __int64 v128; // [rsp+1E0h] [rbp-250h] BYREF
  unsigned int v129; // [rsp+1E8h] [rbp-248h]
  __int64 v130; // [rsp+1F0h] [rbp-240h] BYREF
  char v131; // [rsp+1F8h] [rbp-238h]
  char v132; // [rsp+1F9h] [rbp-237h]
  int v133[2]; // [rsp+200h] [rbp-230h] BYREF
  char v134; // [rsp+208h] [rbp-228h]
  char v135; // [rsp+209h] [rbp-227h]
  char v136; // [rsp+20Ah] [rbp-226h]
  char v137; // [rsp+20Bh] [rbp-225h]
  int v138; // [rsp+20Ch] [rbp-224h]
  char v139; // [rsp+210h] [rbp-220h] BYREF
  char v140; // [rsp+211h] [rbp-21Fh]
  char v141; // [rsp+212h] [rbp-21Eh]
  char v142; // [rsp+213h] [rbp-21Dh]
  int v143; // [rsp+218h] [rbp-218h]
  __int64 v144; // [rsp+220h] [rbp-210h] BYREF
  unsigned int Length; // [rsp+228h] [rbp-208h]
  int Length_4; // [rsp+22Ch] [rbp-204h]
  _DWORD *v147; // [rsp+230h] [rbp-200h]
  unsigned int v148; // [rsp+23Ch] [rbp-1F4h]
  int v149; // [rsp+240h] [rbp-1F0h]
  __int64 v150; // [rsp+248h] [rbp-1E8h] BYREF
  __int64 (__fastcall *v151)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+250h] [rbp-1E0h] BYREF
  unsigned int v152; // [rsp+258h] [rbp-1D8h]
  unsigned int v153; // [rsp+25Ch] [rbp-1D4h]
  unsigned int v154; // [rsp+260h] [rbp-1D0h]
  unsigned int v155; // [rsp+264h] [rbp-1CCh]
  unsigned int v156; // [rsp+268h] [rbp-1C8h]
  __int64 v157; // [rsp+270h] [rbp-1C0h]
  __int64 v158; // [rsp+278h] [rbp-1B8h] BYREF
  volatile void *Address; // [rsp+280h] [rbp-1B0h]
  _QWORD *v160; // [rsp+288h] [rbp-1A8h]
  __int64 v161; // [rsp+290h] [rbp-1A0h]
  int v162[24]; // [rsp+298h] [rbp-198h] BYREF
  int v163; // [rsp+2F8h] [rbp-138h] BYREF
  PVOID *v164; // [rsp+300h] [rbp-130h]
  unsigned int *v165; // [rsp+308h] [rbp-128h]
  _DWORD *v166; // [rsp+310h] [rbp-120h]
  _IRP *v167; // [rsp+318h] [rbp-118h]
  __int64 (__fastcall *v168)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, _DWORD *, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *); // [rsp+320h] [rbp-110h]
  __int64 v169; // [rsp+328h] [rbp-108h]
  volatile void *v170; // [rsp+330h] [rbp-100h]
  bool *v171; // [rsp+338h] [rbp-F8h]
  _QWORD v172[12]; // [rsp+348h] [rbp-E8h] BYREF
  __m128i v173[5]; // [rsp+3A8h] [rbp-88h] BYREF

  v167 = (_IRP *)a2;
  v147 = Context1;
  v129 = 0;
  v130 = 0LL;
  *(_QWORD *)v133 = 0LL;
  v128 = 0LL;
  v144 = 0LL;
  v158 = 0LL;
  v160 = 0LL;
  v161 = *(_QWORD *)(a2 + 184);
  v4 = v161;
  v123 = 0;
  v143 = 0;
  v126 = 0;
  memset(v162, 0, 0x58uLL);
  v118 = 0;
  memset(v173, 0, 0x48uLL);
  v119 = 0;
  v117 = 0;
  v124 = 0;
  v122 = 0;
  v131 = 0;
  v132 = 0;
  v125[0] = 0;
  v116 = 0;
  v137 = 0;
  v150 = -1LL;
  v138 = 0;
  v134 = 0;
  v139 = 0;
  v135 = 0;
  v121 = 0;
  v136 = 0;
  v140 = 0;
  Context1[3] |= 1u;
  v5 = NtfsDecodeFileObject(
         (__int64)Context1,
         *(_QWORD *)(v4 + 48),
         (__int64)&v130,
         v133,
         (__int64)&v128,
         (__int64)&v144,
         1);
  Length_4 = v5;
  v7 = v128;
  if ( (Context1[4] & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(*(_QWORD *)(v4 + 48), &fsctrl_c14889, Context1, v128, *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0x123A38u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1194553;
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  v9 = v130;
  v127 = (volatile signed __int64 *)v130;
  if ( (*(_DWORD *)(v130 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v130 + 4) & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000A2, 0x123A4Cu);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1194573;
      goto LABEL_469;
    }
    v12 = v144;
    if ( v144 && (*(_DWORD *)(v144 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0x123A58u);
      LOBYTE(v12) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1194585;
      goto LABEL_52;
    }
    if ( *(_WORD *)(v7 + 256) == 20 )
    {
      v13 = *(_QWORD *)(v7 + 264);
      if ( *(_QWORD *)v13 == 0x73006600450024LL
        && *(_QWORD *)(v13 + 8) == 0x6B006300610042LL
        && *(_DWORD *)(v13 + 16) == 7340149 )
      {
        LOBYTE(v12) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, 0, v12, 1);
        return 0LL;
      }
    }
    Address = *(volatile void **)(v4 + 32);
    v170 = Address;
    Length = *(_DWORD *)(v4 + 16);
    v154 = Length;
    v16 = (bool *)NtfsMapUserBuffer(a2, 16);
    v171 = v16;
    v17 = *(unsigned int *)(v4 + 8);
    if ( Length < 8 || (v18 = 1LL, v16) && !(_DWORD)v17 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000023, 0x123A7Du);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741789, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1194622;
      goto LABEL_469;
    }
    v19 = (unsigned int *)Address;
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(Address, Length, 1u);
      if ( v16 )
        ProbeForWrite(v16, v17, 1u);
    }
    v20 = *v19;
    v148 = v20;
    v126 = v20;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( v16 )
      *v16 = 0;
    if ( (Context1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x4000000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v18, &fsctrl_c15004, (__int64)Context1, v20);
    }
    if ( v20 > 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0x123AA9u);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1194666;
      goto LABEL_52;
    }
    Context1[66] = *(_DWORD *)(v144 + 100);
    if ( v20 == 3 && *(_BYTE *)(v7 + 444) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0x123AC4u);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1194693;
      goto LABEL_52;
    }
    if ( *(_BYTE *)(v9 + 778) < 2u )
    {
      v10 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000029C, 0x123ACEu);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741156, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1194703;
      goto LABEL_469;
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
    {
      v10 = -1073740617;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00004B7, 0x123AD8u);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073740617, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1194713;
      goto LABEL_469;
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v161 + 48) + 24LL);
    if ( v21 && (*(_BYTE *)(v21 + 7) & 0xF0u) >= 0x40 )
      v22 = *(_DWORD *)(v21 + 104);
    else
      v22 = 0;
    if ( v22 )
    {
      v10 = -1073740601;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00004C7, 0x123AE3u);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073740601, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1194724;
      goto LABEL_469;
    }
    v23 = *(_QWORD *)v133;
    v24 = *(_QWORD *)(*(_QWORD *)v133 + 320LL);
    if ( v24 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
      v132 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v23 + 320) + 4LL) & 1) != 0
        || TxfIsCurrentHandleInTransaction((__int64)Context1, v144) )
      {
        v31 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_87:
          v129 = v31;
          goto LABEL_404;
        }
        v32 = 1194799;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, v31, v32);
        goto LABEL_87;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
      v132 = 0;
    }
    v123 = NtfsAcquireSharedVcb((__int64)Context1, v9, 1);
    if ( *(_QWORD *)(v23 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive((__int64)Context1, v23, 1u) )
      {
        v28 = 0;
        v155 = 0;
        while ( v28 < 2 )
        {
          v29 = v28;
          v30 = *(_QWORD *)&Context1[2 * v28 + 10];
          if ( !v30 || v30 == v23 )
            goto LABEL_102;
          v155 = ++v28;
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx((__int64)Context1, v7, 4);
      if ( !*(_QWORD *)(v23 + 112) )
        goto LABEL_104;
      if ( NtfsAcquirePagingResourceExclusive((__int64)Context1, v23, 0) )
      {
        v33 = 0;
        v152 = 0;
        while ( v33 < 2 )
        {
          v25 = *(_QWORD *)&Context1[2 * v33 + 10];
          if ( !v25 || v25 == v23 )
          {
            *(_QWORD *)&Context1[2 * v33 + 10] = v23;
            break;
          }
          v152 = ++v33;
        }
LABEL_104:
        v26 = 1LL;
        if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
        {
          v31 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_87;
          v32 = 1194849;
          goto LABEL_86;
        }
        if ( (dword_1C00A81B8 & 0x80u) == 0 )
        {
          v31 = -1073740618;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_87;
          v32 = 1194860;
          goto LABEL_86;
        }
        v36 = 3LL;
        if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 248) == 128 )
        {
          v31 = -1073740637;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_87;
          v32 = 1194870;
          goto LABEL_86;
        }
        if ( *(_DWORD *)(v7 + 248) == 160 )
        {
          v37 = *(_DWORD *)(v7 + 720);
          v7 = v128;
          if ( v37 )
          {
            v9 = v130;
            v127 = (volatile signed __int64 *)v130;
            v23 = *(_QWORD *)v133;
            v20 = v126;
            v148 = v126;
            goto LABEL_121;
          }
          NtfsUpdateIndexScbFromAttribute((__int64)Context1, v128, 0LL, 0);
          v9 = v130;
          v127 = (volatile signed __int64 *)v130;
          v23 = *(_QWORD *)v133;
          v20 = v126;
          v148 = v126;
        }
        else
        {
          if ( (*(_DWORD *)(v7 + 192) & 0x20) != 0 )
            goto LABEL_121;
          NtfsUpdateScbFromAttribute((__int64)Context1, v7, 0LL);
        }
        v26 = 1LL;
        v36 = 3LL;
LABEL_121:
        v38 = (_DWORD *)(v23 + 176);
        v166 = (_DWORD *)(v23 + 176);
        if ( (*(_DWORD *)(v23 + 176) & 0x4000) != 0 )
        {
          v143 = 2;
          v39 = v131;
          if ( (*(_DWORD *)(v23 + 4) & 0x2000) != 0 )
            v39 = 1;
          v131 = v39;
          v40 = 2;
          if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
            v40 = 3;
          v143 = v40;
        }
        v25 = *(_QWORD *)(v144 + 72);
        v151 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v25;
        if ( v20 - 1 <= 1 || v20 == 3 && Length_4 == 3 )
        {
          NtfsPrepareForUpdateDuplicate((__int64)Context1, v23, (__int64 *)&v151, &v158, 1, 0);
          v26 = 1LL;
        }
        v164 = (PVOID *)(v7 + 488);
        v169 = *(_QWORD *)(v7 + 488);
        v168 = (__int64 (__fastcall *)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, _DWORD *, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))qword_1C00A8238;
        if ( !qword_1C00A8238 || v20 == 4 && *(_QWORD *)(v7 + 616) == -1LL )
          goto LABEL_184;
        v41 = *(_QWORD *)(v9 + 224);
        v165 = (unsigned int *)(v7 + 192);
        v115 = v41;
        v42 = Address;
        v129 = v168(
                 Address,
                 Length,
                 0LL,
                 0LL,
                 v143,
                 *(unsigned __int16 *)(v144 + 104),
                 (*(_DWORD *)(v9 + 4) >> 25) & 1,
                 *(_DWORD *)(v161 + 24),
                 v23,
                 *((_QWORD *)Context1 + 13),
                 Context1,
                 v9 - 384,
                 v115,
                 v7,
                 *(_DWORD *)(v7 + 248) == 160,
                 1,
                 *(_QWORD *)(v23 + 208) + 28LL,
                 v7 + 256,
                 0,
                 *(int *)(v7 + 192) < 0,
                 v9 + 24,
                 v125,
                 &v116,
                 v7 + 500,
                 &v139,
                 v164);
        v20 = v148;
        switch ( v148 )
        {
          case 1u:
            v26 = 1LL;
            if ( v116 )
            {
              v121 = 1;
              _InterlockedAdd64(v127 + 1089, 1uLL);
            }
            else
            {
              _InterlockedAdd64(v127 + 1097, 1uLL);
            }
            goto LABEL_157;
          case 2u:
            v26 = 1LL;
            if ( *(_DWORD *)(v7 + 248) == 160 )
            {
              _InterlockedAdd64(v127 + 1087, 1uLL);
            }
            else if ( v116 )
            {
              v121 = 1;
              _InterlockedAdd64(v127 + 1095, 1uLL);
            }
            else
            {
              _InterlockedAdd64(v127 + 1103, 1uLL);
            }
            goto LABEL_157;
          case 3u:
            if ( *(_DWORD *)(v7 + 248) == 160 )
            {
              v43 = v127 + 1083;
              goto LABEL_148;
            }
            if ( !v116 )
            {
              v43 = v127 + 1099;
              goto LABEL_148;
            }
            v26 = 1LL;
            v121 = 1;
            v43 = v127 + 1091;
            break;
          case 4u:
            if ( *(_DWORD *)(v7 + 248) == 160 )
            {
              v43 = v127 + 1085;
LABEL_148:
              v26 = 1LL;
              break;
            }
            if ( !v116 )
            {
              v43 = v127 + 1101;
              goto LABEL_148;
            }
            v26 = 1LL;
            v121 = 1;
            v43 = v127 + 1093;
            break;
          default:
            v44 = v127;
            v26 = 1LL;
            goto LABEL_160;
        }
        _InterlockedAdd64(v43, 1uLL);
LABEL_157:
        v44 = (volatile signed __int64 *)v130;
        v127 = (volatile signed __int64 *)v130;
        v23 = *(_QWORD *)v133;
        v7 = v128;
        v20 = v126;
LABEL_160:
        v25 = 0LL;
        if ( v125[0] )
        {
          v136 = 1;
          _InterlockedAdd64(v44 + 1105, 1uLL);
          v127 = (volatile signed __int64 *)v130;
          v23 = *(_QWORD *)v133;
          v7 = v128;
          v20 = v126;
        }
        v135 = 1;
        if ( (v129 & 0x80000000) != 0 )
          NtfsRaiseStatusInternal((__int64)Context1, v129, 0, 0, 0LL);
        v36 = 0LL;
        v45 = v164;
        v46 = v165;
        if ( v169 )
          goto LABEL_528;
        if ( *v164 )
          *v165 &= ~0x1000000u;
        if ( v169 )
        {
LABEL_528:
          if ( !*v45 )
          {
            ClearFlagInterlocked(v46, 0x80000000);
            v36 = 0LL;
          }
        }
        if ( v139 )
        {
          if ( v20 == 3 )
          {
            v47 = *(_WORD *)(v7 + 444);
            if ( (v47 & 0x4000) != 0 && !*v45 )
              *(_WORD *)(v7 + 444) = v47 & 0xBFFF;
          }
          v31 = 0;
          v129 = 0;
          goto LABEL_404;
        }
        if ( v116 && v20 == (_DWORD)v26 && *(_BYTE *)(v7 + 444) )
        {
          if ( *v45 )
          {
            qword_1C00A8298(v42, Length, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 96LL) + 224LL), v45);
            *v46 &= ~0x80000000;
            if ( *v45 )
            {
              ExFreePoolWithTag(*v45, 0);
              *v45 = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0x123CB3u);
          NtfsRaiseStatusInternal((__int64)Context1, -1073741811, 0, 0, 1195187LL);
        }
        if ( v20 != 4 || *v45 )
        {
          if ( v125[0] )
            SetFlagInterlocked(v46, 0x80000000);
        }
        else
        {
          ClearFlagInterlocked(v46, 0x80000000);
        }
        v38 = v166;
LABEL_184:
        v122 = v26;
        if ( v20 != (_DWORD)v26 || (*v38 & 0x4000) != 0 )
        {
          v48 = (__int64)v127;
        }
        else
        {
          *v38 |= 0x4000u;
          *(_DWORD *)(v23 + 184) |= 4u;
          v25 = *(_QWORD *)v133;
          *(_DWORD *)(*(_QWORD *)v133 + 4LL) |= 0x10u;
          Context1[4] |= 4u;
          v119 = v26;
          v117 = v26;
          v48 = v130;
          v127 = (volatile signed __int64 *)v130;
          v23 = *(_QWORD *)v133;
          v7 = v128;
          v20 = v126;
        }
        if ( v20 == 3 )
        {
          v49 = 0;
        }
        else if ( v20 != (_DWORD)v26 || (v49 = 0, !v116) )
        {
LABEL_222:
          v57 = 0;
          if ( v119 )
          {
            v58 = NtfsAddStructToRollbackList((__int64)Context1, 1827, v23, v26);
            v59 = ~(unsigned __int8)v58[11] & 0x20;
            v58[11] |= v59;
            v58[10] |= v59 & *(_DWORD *)(v23 + 176);
            v58[1] |= 0x10u;
            v60 = NtfsAddStructToRollbackList((__int64)Context1, 1827, v23, 1);
            *((_QWORD *)v60 + 14) = *(_QWORD *)(v23 + 136);
            *((_QWORD *)v60 + 15) = *(_QWORD *)(v23 + 144);
            *((_QWORD *)v60 + 16) = *(_QWORD *)(v23 + 192);
            *((_DWORD *)v60 + 1) |= 0x1000u;
            NtfsUpdateFileTimestampsForChange(v23, v144, 0x400000);
          }
          if ( v117 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v161 + 48), v7, 1);
            NtfsUpdateStandardInformation((__int64)Context1, v23, 0LL);
            v61 = v158;
            v62 = (__int64)v151;
            if ( !NtfsUpdateDuplicateInfo((__int64)Context1, v23, (__int64)v151, v158) )
            {
              if ( v61 && (*(_DWORD *)(v144 + 4) & 8) == 0 )
              {
                v63 = *(_DWORD *)(v23 + 184) | *(_DWORD *)(v62 + 180);
                v64 = (v63 & 0x40000000) != 0 ? v63 & 0x1F4 | 8 : v63 & 0x1FC;
                v149 = v64;
                if ( v64 )
                  NtfsReportDirNotify(
                    (__int64)Context1,
                    (__int64)v151,
                    *(_QWORD *)(v23 + 96),
                    (unsigned __int16 *)(v144 + 16),
                    *(unsigned __int16 *)(v144 + 32),
                    0LL,
                    v64,
                    3,
                    *(_QWORD *)(v158 + 176),
                    0LL);
              }
              NtfsUpdateLcbDuplicateInfo(v23, (__int64)v151);
              v124 = 1;
            }
            v57 = 0;
            v117 = 0;
          }
          if ( v118 )
          {
            NtfsCleanupAttributeContext(v25, v162);
            v118 = 0;
          }
          if ( v119 )
            NtfsPostUsnChangeWithOverrideOption((__int64)Context1, v7, 0x40000LL, 0, 0LL, 0LL, 0LL);
          v65 = 0;
          v138 = 0;
          if ( !v116 )
          {
LABEL_250:
            if ( ((v20 - 1) & 0xFFFFFFFD) != 0 )
            {
LABEL_292:
              if ( v116 && (v65 & 0x6000000) != 0 && v20 - 3 <= 1 && *(__int64 *)(v7 + 616) >= 0 )
              {
                if ( v123 )
                {
                  NtfsReleaseVcb((__int64)Context1, v48);
                  v123 = 0;
                }
                v31 = NtfsEncryptDecryptOnline((char *)Context1, (__int64)v167, v7, v144, v65);
                v129 = v31;
                if ( v31 < 0 )
                {
LABEL_405:
                  if ( v135 )
                  {
                    if ( v31 >= 0 )
                    {
                      v101 = v20 - 1;
                      if ( v101 )
                      {
                        v102 = v101 - 1;
                        if ( v102 )
                        {
                          v103 = v102 - 1;
                          if ( !v103 )
                          {
                            if ( *(_DWORD *)(v7 + 248) == 160 )
                            {
                              v104 = (volatile signed __int64 *)(v48 + 8672);
                            }
                            else if ( v116 )
                            {
                              v104 = (volatile signed __int64 *)(v48 + 8736);
                            }
                            else
                            {
                              v104 = (volatile signed __int64 *)(v48 + 8800);
                            }
                            goto LABEL_421;
                          }
                          if ( v103 == 1 )
                          {
                            if ( *(_DWORD *)(v7 + 248) == 160 )
                            {
                              v104 = (volatile signed __int64 *)(v48 + 8688);
                            }
                            else if ( v116 )
                            {
                              v104 = (volatile signed __int64 *)(v48 + 8752);
                            }
                            else
                            {
                              v104 = (volatile signed __int64 *)(v48 + 8816);
                            }
LABEL_421:
                            _InterlockedAdd64(v104, 1uLL);
                            v105 = v130;
                            v23 = *(_QWORD *)v133;
                            v7 = v128;
                            goto LABEL_432;
                          }
LABEL_431:
                          v105 = (__int64)v127;
LABEL_432:
                          if ( v125[0] )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v105 + 8848), 1uLL);
                            v105 = v130;
                            v23 = *(_QWORD *)v133;
                            v7 = v128;
                          }
                          goto LABEL_437;
                        }
                        if ( *(_DWORD *)(v7 + 248) == 160 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v48 + 8704), 1uLL);
                        }
                        else if ( v116 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v48 + 8768), 1uLL);
                        }
                        else
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v48 + 8832), 1uLL);
                        }
                      }
                      else if ( v116 )
                      {
                        _InterlockedAdd64((volatile signed __int64 *)(v48 + 8720), 1uLL);
                      }
                      else
                      {
                        _InterlockedAdd64((volatile signed __int64 *)(v48 + 8784), 1uLL);
                      }
                      v127 = (volatile signed __int64 *)v130;
                      v23 = *(_QWORD *)v133;
                      v7 = v128;
                      goto LABEL_431;
                    }
                    if ( NtfsTelemetryGuard(0x200u) )
                    {
                      LOBYTE(v26) = v121;
                      NtfsTelemetryFailedEncryption(v48, v20, v31, v26, v136, (Context1[1] & 0x10000000) != 0, v140);
                    }
                  }
                  v105 = (__int64)v127;
LABEL_437:
                  if ( v122 )
                  {
                    if ( (v143 & 2) != 0 )
                    {
                      *(_DWORD *)(v23 + 176) |= 0x4000u;
                      if ( v131 )
                        *(_DWORD *)(v23 + 4) |= 0x2000u;
                    }
                    else
                    {
                      *(_DWORD *)(v23 + 4) &= ~0x2000u;
                      *(_DWORD *)(v23 + 176) &= ~0x4000u;
                    }
                    v25 = 1LL;
                    v106 = Address;
                    v107 = Length;
                    if ( (v143 & 1) != 0 )
                    {
                      *(_WORD *)(v7 + 444) |= 0x4000u;
                    }
                    else
                    {
                      *(_WORD *)(v7 + 444) &= ~0x4000u;
                      NtfsDeleteEncryptionContextOnError(v7, (__int64)v106, v107);
                    }
                    if ( v137 )
                    {
                      v108 = (__int64)v160;
                      *((_WORD *)v160 + 222) &= ~0x4000u;
                      NtfsDeleteEncryptionContextOnError(v108, (__int64)v106, v107);
                    }
                  }
                  if ( v123 )
                    NtfsReleaseVcb((__int64)Context1, v105);
                  if ( v118 )
                    NtfsCleanupAttributeContext(v25, v162);
                  if ( v132 )
                    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23 + 320) + 136LL));
                  v10 = v129;
                  if ( NtfsStatusDebugFlags
                    && v129
                    && v129 != 294
                    && v129 - 298 > 1
                    && v129 < 0xFFFFFFED
                    && v129 != -1073741802
                    && v129 + 2147483643 > 1
                    && v129 != -1073741807
                    && v129 != 259
                    && v129 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)Context1, v129, 0x124260u);
                  }
                  LOBYTE(v26) = v167 != 0LL;
                  NtfsExtendedCompleteRequestInternal((__int64)Context1, v167, v10, v26, (v10 & 0x80000000) == 0);
                  return v10;
                }
                v123 = NtfsAcquireSharedVcb((__int64)Context1, v48, 1);
                v138 = 0;
              }
              v168 = *(__int64 (__fastcall **)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, _DWORD *, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))(v144 + 72);
              v151 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v168;
              if ( v20 == 4 )
              {
                if ( v116 )
                {
                  if ( *(_WORD *)(v7 + 256) )
                  {
                    if ( NtfsAcquirePagingResourceExclusive((__int64)Context1, v23, 1u) )
                    {
                      v153 = 0;
                      for ( i = 0; ; ++i )
                      {
                        v153 = i;
                        if ( i >= 2 )
                          break;
                        v80 = *(_QWORD *)&Context1[2 * i + 10];
                        if ( !v80 || v80 == v23 )
                        {
                          *(_QWORD *)&Context1[2 * i + 10] = v23;
                          break;
                        }
                      }
                    }
                    NtfsAcquireExclusiveScbEx((__int64)Context1, v7, 4);
                  }
                  v122 = 1;
                  *(_DWORD *)(v7 + 192) &= ~0x4000000u;
                }
                if ( !v116 && *(_DWORD *)(v7 + 248) == 128 && *(_QWORD *)(v7 + 616) != -1LL || *(_WORD *)(v7 + 256) )
                  goto LABEL_529;
              }
              if ( v20 == 2
                && ((*(_DWORD *)(v23 + 16) & 0x100) != 0 || *(_DWORD *)(v7 + 248) == 128
                                                         && *(_QWORD *)(v7 + 616) == -1LL) )
              {
LABEL_529:
                if ( (v116 || *(_DWORD *)(v7 + 248) == 128 && *(_QWORD *)(v7 + 616) == -1LL) && v20 == 4 )
                {
                  LOBYTE(v26) = 1;
                  v129 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, __int64, __int64, __int64))qword_1C00A82A8)(
                           Context1,
                           *(_QWORD *)(v7 + 176),
                           v7 + 256,
                           v26,
                           -1LL);
                  if ( (v129 & 0x80000000) != 0 )
                  {
                    v111 = v129;
                    if ( NtfsStatusDebugFlags
                      && v129 < 0xFFFFFFED
                      && v129 != -1073741802
                      && v129 + 2147483643 > 1
                      && v129 != -1073741807
                      && v129 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((__int64)Context1, v129, 0x123FA9u);
                    }
                    NtfsRaiseStatusInternal((__int64)Context1, v111, 0, 0, 1195945LL);
                  }
                }
                NtfsDeleteEncryptionContext(v7, v36);
                v81 = v134;
                if ( *(_DWORD *)(v7 + 248) == 128 )
                  v81 = 1;
                v134 = v81;
                if ( _bittest16((const signed __int16 *)(v7 + 444), 0xEu) )
                {
                  memset(v162, 0, 0x58uLL);
                  v118 = 1;
                  if ( Length_4 == 2 )
                  {
                    if ( !NtfsLookupInFileRecord(
                            (__int64)Context1,
                            *(_QWORD *)(v7 + 176),
                            (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                            *(_DWORD *)(v7 + 248),
                            (PCUNICODE_STRING)(v7 + 256),
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v162)
                      && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        (__int64)Context1,
                        2u,
                        1195971,
                        v82,
                        (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                        *(_QWORD *)(v7 + 176),
                        0);
                      NtfsAttachRepairInfoPriv((__int64)Context1, 512, 0LL, (_LIST_ENTRY *)0xA900123FC3LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0x123FC3u);
                      NtfsRaiseStatusInternal(
                        (__int64)Context1,
                        -1073741566,
                        *(_QWORD *)(v128 + 176) + 8,
                        *(_QWORD *)(v128 + 176),
                        1195971LL);
                    }
                  }
                  else if ( v20 == 4 )
                  {
                    j = NtfsLookupInFileRecord(
                          (__int64)Context1,
                          v23,
                          (_DWORD *)(v23 + 8),
                          0x90u,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned __int64)v162);
                    if ( !j )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        (__int64)Context1,
                        *(_QWORD *)(v7 + 176) + 8LL,
                        1195994,
                        0,
                        (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                        *(_QWORD *)(v7 + 176),
                        *(_DWORD *)(v7 + 248),
                        *(_WORD *)(v7 + 256) >> 1,
                        *(void **)(v7 + 264));
                      NtfsAttachRepairInfoPriv((__int64)Context1, 0, 0LL, (_LIST_ENTRY *)0xC400123FDALL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0x123FDAu);
                      NtfsRaiseStatusInternal(
                        (__int64)Context1,
                        -1073741566,
                        *(_QWORD *)(v128 + 176) + 8,
                        *(_QWORD *)(v128 + 176),
                        1195994LL);
                    }
                  }
                  if ( *(_QWORD *)&v162[12] )
                    v83 = *(unsigned int *)(*(_QWORD *)&v162[8] + 16LL);
                  else
                    v83 = *(unsigned int *)(v23 + 8);
                  NtfsPinMappedData(
                    (__int64)Context1,
                    *(_QWORD *)(*(_QWORD *)(v23 + 96) + 48LL),
                    (LARGE_INTEGER)(v83 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL)),
                    *(_DWORD *)(*(_QWORD *)(v23 + 96) + 360LL),
                    (PVOID *)&v162[4]);
                  v84 = v162[0];
                  v157 = *(_QWORD *)v162;
                  v173[0] = **(__m128i **)v162;
                  v173[1].m128i_i64[0] = *(_QWORD *)(*(_QWORD *)v162 + 16LL);
                  v173[0].m128i_i16[6] = _mm_srli_si128(*v173, 8).m128i_i16[2] & 0xBFFF;
                  if ( *(_QWORD *)&v162[12] )
                    v85 = *(unsigned int *)(*(_QWORD *)&v162[8] + 16LL);
                  else
                    v85 = *(unsigned int *)(v23 + 8);
                  NtfsWriteLog(
                    (__int64)Context1,
                    *(_QWORD *)(v48 + 48),
                    *(void **)&v162[4],
                    7,
                    v173[0].m128i_i64,
                    24,
                    7,
                    *(__int64 **)v162,
                    24,
                    v85 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
                    LOWORD(v162[0]) - LOWORD(v162[2]),
                    0,
                    *(_DWORD *)(v48 + 360));
                  NtfsRestartChangeValue(*(__int64 *)&v162[2], v84 - v162[2], 0, v173, 0x18u, 0);
                  *(_WORD *)(v7 + 444) &= ~0x4000u;
                  if ( Length_4 != 2 )
                    *(_DWORD *)(v23 + 4) &= ~0x2000u;
                  NtfsCleanupAttributeContext(v86, v162);
                  memset(v162, 0, 0x58uLL);
                  LOBYTE(v87) = NtfsLookupInFileRecord(
                                  (__int64)Context1,
                                  v23,
                                  (_DWORD *)(v23 + 8),
                                  0x80u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (unsigned __int64)v162);
                  for ( j = v87; (_BYTE)v87; j = v88 )
                  {
                    v157 = *(_QWORD *)v162;
                    if ( (!*(_BYTE *)(*(_QWORD *)v162 + 8LL) || !*(_QWORD *)(*(_QWORD *)v162 + 16LL))
                      && (*(_WORD *)(*(_QWORD *)v162 + 12LL) & 0x4000) != 0 )
                    {
                      break;
                    }
                    if ( *(_QWORD *)&v162[10] )
                    {
                      *(_DWORD *)v113 = 0;
                      v88 = NtfsLookupExternalAttribute(
                              (__int64)Context1,
                              v23,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v113,
                              (__int64)v162);
                    }
                    else
                    {
                      v88 = NtfsLookupInFileRecord(
                              (__int64)Context1,
                              v23,
                              0LL,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (unsigned __int64)v162);
                    }
                    LOBYTE(v87) = v88;
                  }
                  if ( !(_BYTE)v87 && (*(_DWORD *)(v23 + 176) & 0x10000000) != 0 )
                  {
                    NtfsCleanupAttributeContext(v87, v162);
                    memset(v162, 0, 0x58uLL);
                    v89 = NtfsLookupInFileRecord(
                            (__int64)Context1,
                            v23,
                            (_DWORD *)(v23 + 8),
                            0x90u,
                            &NtfsFileNameIndex,
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v162);
                    j = v89;
                    if ( !v89 )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        (__int64)Context1,
                        *(_QWORD *)(v7 + 176) + 8LL,
                        1196117,
                        0,
                        (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                        *(_QWORD *)(v7 + 176),
                        *(_DWORD *)(v7 + 248),
                        *(_WORD *)(v7 + 256) >> 1,
                        *(void **)(v7 + 264));
                      NtfsAttachRepairInfoPriv((__int64)Context1, 0, 0LL, (_LIST_ENTRY *)0xC500124055LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0x124055u);
                      NtfsRaiseStatusInternal(
                        (__int64)Context1,
                        -1073741566,
                        *(_QWORD *)(v128 + 176) + 8,
                        *(_QWORD *)(v128 + 176),
                        1196117LL);
                    }
                    v157 = *(_QWORD *)v162;
                    LOBYTE(v87) = (*(_WORD *)(*(_QWORD *)v162 + 12LL) & 0x4000) != 0 ? v89 : 0;
                    j = v87;
                  }
                  if ( v171 )
                  {
                    *v171 = (_BYTE)v87 == 0;
                    *((_QWORD *)v167 + 7) = 1LL;
                  }
                  v119 = 1;
                }
              }
              if ( v20 == 2 && (v90 = *(_DWORD *)(v23 + 176), (v90 & 0x4000) != 0) )
              {
                *(_DWORD *)(v23 + 176) = v90 & 0xFFFFBFFF;
                *(_DWORD *)(v23 + 184) |= 4u;
                *(_DWORD *)(*(_QWORD *)v133 + 4LL) |= 0x10u;
                Context1[4] |= 4u;
                v119 = 1;
                v117 = 1;
                v23 = *(_QWORD *)v133;
                v7 = v128;
                v91 = (__int64)v151;
                v20 = v126;
              }
              else
              {
                v91 = (__int64)v168;
              }
              if ( v20 == 2 && (*(_DWORD *)(v23 + 176) & 0x4000) != 0 && (*(_DWORD *)(v23 + 16) & 0x100) == 0 )
              {
                memset(v162, 0, 0x58uLL);
                v118 = 1;
                LOBYTE(v92) = NtfsLookupInFileRecord(
                                (__int64)Context1,
                                v23,
                                (_DWORD *)(v23 + 8),
                                0x80u,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                0,
                                (unsigned __int64)v162);
                j = v92;
                while ( (_BYTE)v92 )
                {
                  v157 = *(_QWORD *)v162;
                  if ( (!*(_BYTE *)(*(_QWORD *)v162 + 8LL) || !*(_QWORD *)(*(_QWORD *)v162 + 16LL))
                    && (*(_WORD *)(*(_QWORD *)v162 + 12LL) & 0x4000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00004B8, 0x1240C8u);
                    NtfsRaiseStatusInternal((__int64)Context1, -1073740616, 0, 0, 1196232LL);
                  }
                  if ( *(_QWORD *)&v162[10] )
                  {
                    *(_DWORD *)v114 = 0;
                    v93 = NtfsLookupExternalAttribute(
                            (__int64)Context1,
                            v23,
                            0x80u,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            *(size_t *)v114,
                            (__int64)v162);
                  }
                  else
                  {
                    v93 = NtfsLookupInFileRecord(
                            (__int64)Context1,
                            v23,
                            0LL,
                            0x80u,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v162);
                  }
                  LOBYTE(v92) = v93;
                  j = v93;
                }
                if ( (*(_DWORD *)(v23 + 176) & 0x10000000) != 0 )
                {
                  NtfsCleanupAttributeContext(v92, v162);
                  memset(v162, 0, 0x58uLL);
                  j = NtfsLookupInFileRecord(
                        (__int64)Context1,
                        v23,
                        (_DWORD *)(v23 + 8),
                        0x90u,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)v162);
                  if ( !j )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      (__int64)Context1,
                      *(_QWORD *)(v7 + 176) + 8LL,
                      1196263,
                      0,
                      (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                      *(_QWORD *)(v7 + 176),
                      *(_DWORD *)(v7 + 248),
                      *(_WORD *)(v7 + 256) >> 1,
                      *(void **)(v7 + 264));
                    NtfsAttachRepairInfoPriv((__int64)Context1, 0, 0LL, (_LIST_ENTRY *)0xC2001240E7LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0x1240E7u);
                    NtfsRaiseStatusInternal(
                      (__int64)Context1,
                      -1073741566,
                      *(_QWORD *)(v128 + 176) + 8,
                      *(_QWORD *)(v128 + 176),
                      1196263LL);
                  }
                  v157 = *(_QWORD *)v162;
                  if ( (*(_WORD *)(*(_QWORD *)v162 + 12LL) & 0x4000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00004B8, 0x1240F1u);
                    NtfsRaiseStatusInternal((__int64)Context1, -1073740616, 0, 0, 1196273LL);
                  }
                }
                NtfsCleanupAttributeContext(v92, v162);
                v94 = 0LL;
                v118 = 0;
              }
              else
              {
                v94 = 0LL;
              }
              if ( v119 )
              {
                v95 = NtfsAddStructToRollbackList((__int64)Context1, 1827, v23, 1);
                v96 = ~(unsigned __int8)v95[11] & 0x20;
                v95[11] |= v96;
                v95[10] |= v96 & *(_DWORD *)(v23 + 176);
                v95[1] |= 0x10u;
                v97 = NtfsAddStructToRollbackList((__int64)Context1, 1827, v23, 1);
                *((_QWORD *)v97 + 14) = *(_QWORD *)(v23 + 136);
                *((_QWORD *)v97 + 15) = *(_QWORD *)(v23 + 144);
                *((_QWORD *)v97 + 16) = *(_QWORD *)(v23 + 192);
                *((_DWORD *)v97 + 1) |= 0x1000u;
                NtfsUpdateFileTimestampsForChange(v23, v144, 0x400000);
              }
              if ( ((v20 - 1) & 0xFFFFFFFD) != 0 && v117 )
              {
                NtfsUpdateScbFromFileObject(*(_QWORD *)(v161 + 48), v7, 1);
                NtfsUpdateStandardInformation((__int64)Context1, v23, 0LL);
                v98 = v158;
                if ( !NtfsUpdateDuplicateInfo((__int64)Context1, v23, v91, v158) )
                {
                  if ( v98 && (*(_DWORD *)(v144 + 4) & 8) == 0 )
                  {
                    v99 = *(_DWORD *)(v23 + 184) | *(_DWORD *)(v91 + 180);
                    v100 = (v99 & 0x40000000) != 0 ? v99 & 0x1F4 | 8 : v99 & 0x1FC;
                    v149 = v100;
                    if ( v100 )
                      NtfsReportDirNotify(
                        (__int64)Context1,
                        v91,
                        *(_QWORD *)(v23 + 96),
                        (unsigned __int16 *)(v144 + 16),
                        *(unsigned __int16 *)(v144 + 32),
                        0LL,
                        v100,
                        3,
                        *(_QWORD *)(v158 + 176),
                        0LL);
                  }
                  NtfsUpdateLcbDuplicateInfo(v23, v91);
                  v124 = 1;
                }
                v117 = 0;
              }
              if ( v118 )
              {
                NtfsCleanupAttributeContext(v94, v162);
                v118 = 0;
              }
              if ( v119 )
                NtfsPostUsnChangeWithOverrideOption((__int64)Context1, v7, 0x40000LL, 0, 0LL, 0LL, 0LL);
              NtfsCheckpointCurrentTransaction((__int64)Context1);
              if ( v124 )
              {
                *(_DWORD *)(v23 + 184) = 0;
                v7 = v128;
              }
              if ( v134 )
                *(_QWORD *)(v7 + 616) = 0LL;
              Context1[1] |= 0x40400u;
              NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, 0, 0LL, 1);
              v122 = 0;
              v31 = v129;
LABEL_404:
              v48 = v130;
              v20 = v126;
              v7 = v128;
              v23 = *(_QWORD *)v133;
              v127 = (volatile signed __int64 *)v130;
              goto LABEL_405;
            }
LABEL_251:
            v141 = 0;
            v66 = 0;
            v142 = 0;
            if ( v116
              && v20 - 3 <= 1
              && ((*(_DWORD *)(v7 + 192) & 0x6000000) != 0 && *(_QWORD *)(v7 + 40) <= v150 || !*(_QWORD *)(v7 + 40)) )
            {
              v66 = 1;
              v129 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, __int64, bool, __int64))qword_1C00A82A8)(
                       Context1,
                       *(_QWORD *)(v7 + 176),
                       v7 + 256,
                       (v65 & 0x2000000) != 0,
                       -1LL);
              if ( (v129 & 0x80000000) != 0 )
              {
                v110 = v129;
                if ( NtfsStatusDebugFlags
                  && v129 < 0xFFFFFFED
                  && v129 != -1073741802
                  && v129 + 2147483643 > 1
                  && v129 != -1073741807
                  && v129 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)Context1, v129, 0x123E5Du);
                }
                NtfsRaiseStatusInternal((__int64)Context1, v110, 0, 0, 1195613LL);
              }
              if ( v20 == 4 )
              {
                v57 = 1;
                v141 = 1;
                v150 = -1LL;
              }
              else
              {
                v150 = 0LL;
              }
              v142 = 1;
            }
            NtfsCheckpointCurrentTransaction((__int64)Context1);
            if ( v66 )
            {
              *(_DWORD *)(v7 + 192) &= ~v65;
              v65 = 0;
              v138 = 0;
            }
            if ( v57 )
              NtfsDeleteEncryptionContext(v7, v67);
            if ( !v116 || *(_DWORD *)(v7 + 248) != 128 )
              goto LABEL_274;
            *(_DWORD *)(v7 + 192) |= v65;
            if ( ((v20 - 1) & 0xFFFFFFFD) != 0 )
            {
              if ( v20 != 4 || *(_WORD *)(v7 + 256) )
                goto LABEL_273;
              v68 = *(_DWORD *)(v23 + 16) | 0x100;
            }
            else
            {
              v68 = *(_DWORD *)(v23 + 16) & 0xFFFFFEFF;
            }
            *(_DWORD *)(v23 + 16) = v68;
LABEL_273:
            *(_QWORD *)(v7 + 616) = v150;
LABEL_274:
            if ( v124 )
            {
              *(_DWORD *)(v23 + 184) = 0;
              v124 = 0;
              v23 = *(_QWORD *)v133;
              v7 = v128;
              v20 = v126;
            }
            v119 = 0;
            v122 = 0;
            if ( v20 == 3 )
            {
              memset(v172, 0, 0x58uLL);
              if ( NtfsLookupInFileRecord(
                     (__int64)Context1,
                     *(_QWORD *)(v7 + 176),
                     (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                     0x80u,
                     (PCUNICODE_STRING)&NtfsEfsBackupName,
                     0LL,
                     0,
                     0LL,
                     0,
                     (unsigned __int64)v172)
                && (!v116 || !*(_QWORD *)(v7 + 40)) )
              {
                Scb = NtfsCreateScb(
                        (__int64)Context1,
                        *(_QWORD *)(v7 + 176),
                        128,
                        (const UNICODE_STRING *)&NtfsEfsBackupName,
                        0,
                        0LL,
                        0LL);
                *((_DWORD *)Scb + 48) |= 0x100u;
                v71 = *((_DWORD *)Scb + 124) | 0x800000;
                *((_DWORD *)Scb + 124) = v71;
                *((_DWORD *)Scb + 124) = v71 | 0x80;
                v72 = *(_WORD *)(v172[0] + 12LL) >> 15;
                v73 = (const UNICODE_STRING *)(Scb + 128);
                do
                {
                  NtfsDeleteAttributeRecord((__int64)Context1, v23, 7, (__int64)v172);
                  v74 = *((_DWORD *)Scb + 62);
                  v75 = *((_QWORD *)Scb + 22);
                  if ( v172[5] )
                  {
                    *(_DWORD *)v112 = 0;
                    v76 = NtfsLookupExternalAttribute(
                            (__int64)Context1,
                            v75,
                            v74,
                            v73,
                            0LL,
                            0,
                            0LL,
                            *(size_t *)v112,
                            (__int64)v172);
                  }
                  else
                  {
                    v76 = NtfsLookupInFileRecord(
                            (__int64)Context1,
                            v75,
                            0LL,
                            v74,
                            v73,
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v172);
                  }
                }
                while ( v76 );
                if ( ((_BYTE)v72 || Scb[222] < 0) && !NtfsIsSparseStreamRemaining((__int64)Context1, v23) )
                {
                  v77 = NtfsAddStructToRollbackList((__int64)Context1, 1827, v23, 1);
                  v78 = ~(unsigned __int16)v77[11] & 0x200;
                  v77[11] |= v78;
                  v77[10] |= v78 & *(_DWORD *)(v23 + 176);
                  v77[1] |= 0x10u;
                  *(_DWORD *)(v23 + 176) &= ~0x200u;
                  *(_DWORD *)(*(_QWORD *)v133 + 184LL) |= 4u;
                  *(_DWORD *)(*(_QWORD *)v133 + 4LL) |= 0x10u;
                  Context1[4] |= 4u;
                  NtfsUpdateStandardInformation((__int64)Context1, *(__int64 *)v133, 0LL);
                  NtfsPostUsnChangeWithOverrideOption((__int64)Context1, *(__int64 *)v133, 0x8000LL, 0, 0LL, 0LL, 0LL);
                }
                NtfsCheckpointCurrentTransaction((__int64)Context1);
                *((_DWORD *)Scb + 124) |= 0x40u;
                NtfsTeardownStructures((__int64)Context1, (__int64)Scb, 0LL, 0, 0LL);
              }
              NtfsCleanupAttributeContext(v69, v172);
            }
            Context1[1] |= 0x40400u;
            NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, 0, 0LL, 1);
            v48 = v130;
            v127 = (volatile signed __int64 *)v130;
            v23 = *(_QWORD *)v133;
            v7 = v128;
            v20 = v126;
            v65 = v138;
            goto LABEL_292;
          }
          v163 = 0;
          if ( v20 != 2 )
          {
            v129 = qword_1C00A82A0(Context1, v23, v7 + 256, &v163, &v150);
            if ( (v129 & 0x80000000) != 0 )
            {
              v109 = v129;
              if ( NtfsStatusDebugFlags
                && v129 < 0xFFFFFFED
                && v129 != -1073741802
                && v129 + 2147483643 > 1
                && v129 != -1073741807
                && v129 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)Context1, v129, 0x123E14u);
              }
              NtfsRaiseStatusInternal((__int64)Context1, v109, 0, 0, 1195540LL);
            }
          }
          if ( ((v20 - 1) & 0xFFFFFFFD) != 0 )
          {
            v138 = 0;
            if ( v20 != 4 || (v138 = 0, v150 == -1) )
            {
LABEL_248:
              if ( v116 && v20 == 4 )
                goto LABEL_251;
              goto LABEL_250;
            }
            v65 = 0x4000000;
          }
          else
          {
            v65 = 0x2000000;
          }
          v138 = v65;
          goto LABEL_248;
        }
        if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
          goto LABEL_222;
        memset(v162, 0, 0x58uLL);
        v25 = 1LL;
        v118 = 1;
        if ( (*(_DWORD *)(v7 + 192) & 0x10) == 0 && (*(_DWORD *)(v23 + 4) & 0x10000) != 0 && (dword_1C00A8224 & 1) != 0 )
        {
          v25 = 128LL;
          if ( *(_DWORD *)(v7 + 248) == 128 )
          {
            if ( NtfsLookupInFileRecord(
                   (__int64)Context1,
                   v23,
                   (_DWORD *)(v23 + 8),
                   0x80u,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (unsigned __int64)v162) )
            {
              v51 = *(_QWORD *)v162;
              v157 = *(_QWORD *)v162;
              if ( !*(_BYTE *)(*(_QWORD *)v162 + 9LL) )
              {
                if ( !*(_BYTE *)(*(_QWORD *)v162 + 8LL) )
                {
                  if ( v116 )
                  {
                    *(_DWORD *)(v7 + 192) |= 0x2000000u;
                    v138 = 0x2000000;
                  }
                  NtfsConvertToNonresident((__int64)Context1, v23, v51, 1, v162);
                  *(_DWORD *)(v7 + 192) &= ~v138;
                  v138 = 0;
                }
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v23, (__int64)v160, 0);
                  v160 = NextChildScb;
                }
                while ( NextChildScb && (NextChildScb[24] & 0x10) == 0 );
                if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
                {
                  v53 = NtfsEncryptStream((__int64)Context1, v23, (__int64)v160, (__m128i **)v162, 0);
                  v117 |= v53;
                  v137 = 1;
                }
              }
            }
            NtfsCleanupAttributeContext(v50, v162);
            memset(v162, 0, 0x58uLL);
          }
        }
        if ( Length_4 == 2 )
        {
          if ( !NtfsLookupInFileRecord(
                  (__int64)Context1,
                  *(_QWORD *)(v7 + 176),
                  (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                  *(_DWORD *)(v7 + 248),
                  (PCUNICODE_STRING)(v7 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v162)
            && (*(_DWORD *)(v7 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)Context1,
              2u,
              1195355,
              v54,
              (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
              *(_QWORD *)(v7 + 176),
              0);
            NtfsAttachRepairInfoPriv((__int64)Context1, 512, 0LL, (_LIST_ENTRY *)0xA900123D5BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0x123D5Bu);
            NtfsRaiseStatusInternal(
              (__int64)Context1,
              -1073741566,
              *(_QWORD *)(v128 + 176) + 8,
              *(_QWORD *)(v128 + 176),
              1195355LL);
          }
          v55 = *(_DWORD *)(v7 + 192);
          if ( (v55 & 8) != 0 )
          {
            if ( v116 )
            {
              *(_DWORD *)(v7 + 192) = v55 | 0x2000000;
              v49 = 0x2000000;
              v138 = 0x2000000;
            }
            NtfsConvertToNonresident((__int64)Context1, v23, *(__int64 *)v162, 1, v162);
            *(_DWORD *)(v7 + 192) &= ~v49;
            v138 = 0;
          }
          v56 = NtfsEncryptStream((__int64)Context1, v23, v7, (__m128i **)v162, 0);
        }
        else
        {
          if ( v20 != 3 )
          {
LABEL_221:
            v26 = 1LL;
            v119 = 1;
            goto LABEL_222;
          }
          j = NtfsLookupInFileRecord(
                (__int64)Context1,
                v23,
                (_DWORD *)(v23 + 8),
                0x90u,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v162);
          if ( !j )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)Context1,
              *(_QWORD *)(v7 + 176) + 8LL,
              1195411,
              0,
              (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
              *(_QWORD *)(v7 + 176),
              *(_DWORD *)(v7 + 248),
              *(_WORD *)(v7 + 256) >> 1,
              *(void **)(v7 + 264));
            NtfsAttachRepairInfoPriv((__int64)Context1, 0, 0LL, (_LIST_ENTRY *)0xC300123D93LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0x123D93u);
            NtfsRaiseStatusInternal(
              (__int64)Context1,
              -1073741566,
              *(_QWORD *)(v128 + 176) + 8,
              *(_QWORD *)(v128 + 176),
              1195411LL);
          }
          v56 = NtfsEncryptStream((__int64)Context1, v23, v7, (__m128i **)v162, 1);
        }
        v117 |= v56;
        goto LABEL_221;
      }
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(v7 + 176), 0);
      if ( NtfsAcquirePagingResourceExclusive((__int64)Context1, v23, 1u) )
      {
        v34 = 0;
        v156 = 0;
        while ( v34 < 2 )
        {
          v29 = v34;
          v35 = *(_QWORD *)&Context1[2 * v34 + 10];
          if ( !v35 || v35 == v23 )
          {
LABEL_102:
            *(_QWORD *)&Context1[2 * v29 + 10] = v23;
            break;
          }
          v156 = ++v34;
        }
      }
    }
    NtfsAcquireExclusiveScbEx((__int64)Context1, v7, 4);
    goto LABEL_104;
  }
  v10 = -1073740646;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000049A, 0x123A42u);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073740646, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return v10;
  v11 = 1194563;
LABEL_469:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
