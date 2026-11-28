/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C028B4DC
 * Callers:
 *     TxfRedoAddFileName @ 0x1C028EDBC (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C029AEC0 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0030488 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0069A78 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0069CB0 (TxfDoTempTxLock.c)
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     TxfLookupIsoName @ 0x1C018268C (TxfLookupIsoName.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204BE8 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027B80C (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0280CB8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0280FEC (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C0281360 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0282C3C (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0285A20 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E44C (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  char v11; // di
  __int64 v12; // r12
  char v13; // r8
  __int16 *v14; // rcx
  __int16 v15; // ax
  char v16; // cl
  int v17; // eax
  int v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v25; // r15
  __int16 v26; // cx
  bool v27; // zf
  unsigned __int16 v28; // cx
  WCHAR *v29; // r9
  __int64 v30; // rax
  void *v31; // rax
  int v32; // ebx
  char v33; // al
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  char matched; // al
  char v43; // dl
  int v44; // eax
  const char *v45; // rdx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // ecx
  char v51; // r8
  int v52; // ecx
  const char *v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // ecx
  __int64 v59; // rbx
  _QWORD *v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r11
  char v64; // dl
  HANDLE *v65; // rcx
  __m128i v66; // xmm2
  unsigned __int64 v67; // rdi
  char *v68; // rbx
  __int64 v69; // r15
  _QWORD *v70; // rbx
  char v71; // r9
  __int64 v72; // rax
  __int64 v73; // r8
  __int64 v74; // rdi
  __int64 v75; // r12
  ULONGLONG ullOffset; // rax
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rbx
  char *v82; // rbx
  int v83; // eax
  __int16 v84; // ax
  unsigned __int16 v85; // ax
  void *v86; // rcx
  __int16 *v87; // rax
  const CLFS_LSN *v88; // rdi
  __int16 *v89; // rax
  __int64 v90; // rcx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-248h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-248h]
  int v93; // [rsp+28h] [rbp-240h]
  char v94; // [rsp+70h] [rbp-1F8h]
  char v95; // [rsp+71h] [rbp-1F7h]
  char i; // [rsp+71h] [rbp-1F7h]
  char v98; // [rsp+73h] [rbp-1F5h]
  char v99; // [rsp+76h] [rbp-1F2h]
  char v100; // [rsp+77h] [rbp-1F1h]
  char v101; // [rsp+78h] [rbp-1F0h]
  __int16 *v102; // [rsp+80h] [rbp-1E8h] BYREF
  const CLFS_LSN *v103; // [rsp+88h] [rbp-1E0h]
  CLFS_LSN *v104; // [rsp+90h] [rbp-1D8h] BYREF
  void *v105; // [rsp+98h] [rbp-1D0h]
  int v106[2]; // [rsp+A0h] [rbp-1C8h]
  PVOID P; // [rsp+A8h] [rbp-1C0h]
  void *Src[2]; // [rsp+B0h] [rbp-1B8h] BYREF
  _QWORD v109[2]; // [rsp+C0h] [rbp-1A8h] BYREF
  __int64 v110; // [rsp+D0h] [rbp-198h]
  CLFS_LSN v111; // [rsp+D8h] [rbp-190h] BYREF
  void *v112; // [rsp+E0h] [rbp-188h] BYREF
  _QWORD *v113; // [rsp+E8h] [rbp-180h]
  _QWORD *v114; // [rsp+F0h] [rbp-178h] BYREF
  HANDLE *v115; // [rsp+F8h] [rbp-170h]
  void *v116; // [rsp+100h] [rbp-168h]
  __int64 v117; // [rsp+108h] [rbp-160h]
  __int128 v118; // [rsp+110h] [rbp-158h]
  __m128i v119; // [rsp+120h] [rbp-148h]
  __int128 v120; // [rsp+130h] [rbp-138h]
  __int64 v121; // [rsp+140h] [rbp-128h]
  CLFS_WRITE_ENTRY v122; // [rsp+148h] [rbp-120h] BYREF
  __int64 v123; // [rsp+158h] [rbp-110h]
  int v124; // [rsp+160h] [rbp-108h]
  _QWORD *v125; // [rsp+168h] [rbp-100h]
  unsigned int *v126[12]; // [rsp+170h] [rbp-F8h] BYREF
  _OWORD v127[5]; // [rsp+1D0h] [rbp-98h] BYREF

  v103 = a2;
  v117 = a1;
  v104 = a6;
  v115 = a7;
  v11 = 0;
  v112 = 0LL;
  v109[0] = 0LL;
  v114 = 0LL;
  *(_OWORD *)Src = 0LL;
  v113 = 0LL;
  v12 = 0LL;
  v110 = 0LL;
  P = 0LL;
  memset(v126, 0, 0x58uLL);
  v99 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v98 = 1;
    v14 = (__int16 *)(a3 + 172);
    v15 = *(_WORD *)(a3 + 172);
    if ( (v15 & 0x80u) == 0 )
      goto LABEL_7;
    v102 = (__int16 *)(a3 + 172);
LABEL_35:
    v100 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v98 = 0;
  v14 = (__int16 *)(a3 + 172);
  v102 = (__int16 *)(a3 + 172);
  v15 = *(_WORD *)(a3 + 172);
  if ( (v15 & 0x10) == 0 )
    goto LABEL_35;
LABEL_7:
  v100 = 1;
  v102 = v14;
LABEL_8:
  if ( !v13 || (v16 = 1, (v15 & 0x10) == 0) )
    v16 = 0;
  v95 = v16;
  if ( !v13 && (v15 & 0x80u) == 0 )
    v11 = 1;
  if ( v16 || (v94 = 0, v11) )
    v94 = 1;
  v17 = TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v112, v109);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v25 = *(_QWORD *)(v109[0] + 24LL);
    *(_QWORD *)v106 = v25;
    v26 = *(_WORD *)(a3 + 96);
    v27 = 2 * v26 == 0;
    v28 = 2 * v26;
    WORD1(v109[0]) = v28;
    LOWORD(v109[0]) = v28;
    if ( v27 )
      v29 = 0LL;
    else
      v29 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    v109[1] = v29;
    if ( v95 )
    {
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v30 = *(unsigned __int16 *)(a3 + 170);
LABEL_49:
        v31 = (void *)(a3 + v30);
LABEL_51:
        Src[1] = v31;
        goto LABEL_52;
      }
    }
    else
    {
      if ( !v11 )
      {
LABEL_52:
        v32 = TxfOpenByNameInParentWithHandle(a1, (__int64)v103, v112, v29, v28 >> 1, v93, v115, (PVOID *)&v114);
        v33 = 0;
        for ( i = 0; ; i = 1 )
        {
          v34 = *(_QWORD *)(a1 + 96);
          if ( v33 )
            NtfsAcquireExclusiveVcb(a1, v34, 1);
          else
            NtfsAcquireSharedVcb(a1, v34, 1);
          if ( v114 )
          {
            v113 = (_QWORD *)v114[3];
            v125 = v113;
            v12 = v113[22];
            v110 = v12;
            NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v25, 0);
          v35 = TxfComputeChildOpenResultCode(
                  v32,
                  (const CLFS_LSN *)v12,
                  *(const CLFS_LSN **)(v25 + 176),
                  (_QWORD *)(a3 + 8),
                  v104);
          v36 = v35;
          if ( (unsigned __int16)v35 == 0x2000 )
          {
            if ( v32 == -1073741801
              || (v37 = (unsigned int)(v32 + 1073741697), (unsigned int)v37 <= 0x22)
              && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v32 == -1072037845
                   || v32 == -1073741202
                   || v32 == -1073741435
                   || v32 == -1073741496
                   || (v39 = (unsigned int)(v32 + 1073741667), (unsigned int)v39 <= 0x23)
                   && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                   || (unsigned int)(v32 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v32 + 1073741811))
                   || v32 == -2147483626
                   || v32 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_185;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v35,
                      0x2Eu,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v35 >> 15) & 6);
          v43 = matched;
          v101 = matched;
          if ( (matched & 1) != 0 )
          {
            v44 = v32;
            if ( v36 )
              v44 = v36;
            v45 = "CCORC";
            if ( !v36 )
              v45 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26404, v45, v44);
            if ( v32 == -1073741801
              || (v46 = (unsigned int)(v32 + 1073741697), (unsigned int)v46 <= 0x22)
              && (v47 = 0x408000001LL, _bittest64(&v47, v46)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v32 == -1072037845
                   || v32 == -1073741202
                   || v32 == -1073741435
                   || v32 == -1073741496
                   || (v48 = (unsigned int)(v32 + 1073741667), (unsigned int)v48 <= 0x23)
                   && (v49 = 0x800000041LL, _bittest64(&v49, v48))
                   || (unsigned int)(v32 + 1073741811) <= 0x15 && (v50 = 2097219, _bittest(&v50, v32 + 1073741811))
                   || v32 == -2147483626
                   || v32 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316725u);
            goto LABEL_185;
          }
          v51 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v52 = v32;
            if ( v36 )
              v52 = v36;
            v53 = "CCORC";
            if ( !v36 )
              v53 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26413, v53, v52);
            v43 = v101;
            v51 = a4;
          }
          if ( v32 == -1073741801
            || (v54 = (unsigned int)(v32 + 1073741697), (unsigned int)v54 <= 0x22)
            && (v55 = 0x408000001LL, _bittest64(&v55, v54)) )
          {
            if ( v51 && (v43 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v32 == -1072037845
                 || v32 == -1073741202
                 || v32 == -1073741435
                 || v32 == -1073741496
                 || (v56 = (unsigned int)(v32 + 1073741667), (unsigned int)v56 <= 0x23)
                 && (v57 = 0x800000041LL, _bittest64(&v57, v56))
                 || (unsigned int)(v32 + 1073741811) <= 0x15 && (v58 = 2097219, _bittest(&v58, v32 + 1073741811))
                 || v32 == -2147483626
                 || v32 == -1072037841 )
          {
            if ( v51 && (v43 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v32 = 0;
          if ( (v43 & 4) != 0 )
            goto LABEL_185;
          if ( i || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0 || (_QWORD *)v113[78] == v113 + 78 )
            break;
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          NtfsReleaseFcbEx(a1, v12, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v25 + 176), 0);
          v33 = 1;
        }
        v59 = *(_QWORD *)(v114[4] + 72LL);
        v113 = (_QWORD *)v59;
        if ( !*(_QWORD *)(*(_QWORD *)(v25 + 176) + 320LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v25, v103, 0LL);
        v60 = NtfsLookupLcbByFlags(v12, 2);
        v112 = v60;
        v64 = v94;
        if ( v60 && v94 )
        {
          NtfsRenameLcb(a1, (__int64)v60, (const void **)Src, 2u, 1);
          v64 = v94;
          v63 = 0LL;
        }
        v65 = *(HANDLE **)(v59 + 24);
        v115 = v65;
        *(_QWORD *)v106 = v65;
        v118 = *(_OWORD *)(v12 + 128);
        v119 = *(__m128i *)(v12 + 144);
        v66 = v119;
        v120 = *(_OWORD *)(v12 + 160);
        v121 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v66, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( (v121 & 0xA00) != 0 )
          *(_DWORD *)(v12 + 176) |= v121 & 0xA00;
        if ( v64 )
        {
          v67 = LOWORD(Src[0]);
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Src[0]) + 68LL, 0x4D667854u);
          v68 = (char *)P;
          memset(P, 0, v67 + 68);
          *((_BYTE *)P + 65) = 2;
          *(_OWORD *)(v68 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v68 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v68 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v68 + 7) = *(_QWORD *)(a3 + 152);
          v69 = *(_QWORD *)v106;
          v109[0] = *(_QWORD *)v106 + 176LL;
          *(_QWORD *)v68 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 176LL) + 8LL);
          memmove(v68 + 66, Src[1], (unsigned int)v67);
          v68[64] = v67 >> 1;
          v65 = v115;
          v64 = v94;
          v63 = 0LL;
        }
        else
        {
          v109[0] = v65 + 22;
          v69 = *(_QWORD *)v106;
        }
        v70 = v113;
        if ( v64 )
        {
          v72 = v113[24];
          v74 = v110;
          if ( *(_BYTE *)(v72 + 65) == 1 )
            goto LABEL_146;
          v71 = 1;
          v73 = v69;
        }
        else
        {
          if ( v98 == (_BYTE)v63 )
            v71 = v63;
          else
            v71 = *(_BYTE *)(a3 + 174);
          v72 = v113[24];
          v73 = (__int64)v65;
          v74 = v110;
        }
        NtfsUpdateFileNameFlags(a1, v74, v73, v71, v72, v63);
        v63 = 0LL;
LABEL_146:
        if ( v100 )
        {
          NtfsRemoveLinkViaFlags(a1, v74, v69, 2, v63, v63);
          LOBYTE(v63) = 0;
        }
        if ( v94 != (_BYTE)v63 )
        {
          memset(v126, 0, 0x58uLL);
          v99 = 1;
          NtfsCreateAttributeWithValue(
            a1,
            v74,
            0x30u,
            0LL,
            P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            0,
            *(_QWORD *)v109[0] + 8LL,
            1,
            v126);
          NtfsAddIndexEntry(a1, v69, (__int64)P, 2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66, v74 + 8, 0LL, 0LL);
        }
        *(_OWORD *)(v12 + 128) = v118;
        *(__m128i *)(v12 + 144) = v119;
        *(_OWORD *)(v12 + 160) = v120;
        *(_QWORD *)(v12 + 176) = v121;
        if ( a4 )
        {
          if ( !TxfAlreadyWroteClr(a1, v103, 2, 1) )
          {
            memset(v127, 0, sizeof(v127));
            v75 = v109[0];
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)v109[0]);
            v127[0] = *(_OWORD *)a3;
            v127[1] = *(_OWORD *)(a3 + 16);
            v127[2] = *(_OWORD *)(a3 + 32);
            v127[3] = *(_OWORD *)(a3 + 48);
            v127[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v127[0]) = 65;
            v122.Buffer = v127;
            v122.ByteLength = 80;
            v123 = a3 + 80;
            v124 = *(_DWORD *)(a3 + 64) - 80;
            v111 = TxfTransWriteLogArray(
                     (LONGLONG)v103,
                     &v122,
                     2u,
                     ~(unsigned __int8)(v103[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)v75 + 320LL), (const CLFS_LSN *)&v103[42].ullOffset);
            goto LABEL_156;
          }
          ullOffset = v103[37].ullOffset;
        }
        else
        {
          ullOffset = v104->ullOffset;
        }
        v111.ullOffset = ullOffset;
LABEL_156:
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v74,
          v61,
          v62,
          (__int64)plsn2,
          0,
          ((*(_DWORD *)(v74 + 4) >> 20) & 1) == 0,
          &v111,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)v109[0],
          v77,
          v78,
          (__int64)plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)v109[0] + 4LL) >> 20) & 2,
          0LL,
          0LL,
          &v111,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v80 = v70[24];
        if ( v98 )
        {
          *(_BYTE *)(v80 + 65) = *(_BYTE *)(a3 + 174);
          LOBYTE(v79) = v94;
        }
        else
        {
          LOBYTE(v79) = v94;
          *(_BYTE *)(v80 + 65) = v94;
        }
        v81 = (__int64)v112;
        if ( v112 )
        {
          if ( (_BYTE)v79 )
          {
            NtfsRenameLcb(a1, (__int64)v112, (const void **)Src, 2u, 0);
          }
          else
          {
            NtfsRemovePrefix(v79, (__int64)v112);
            if ( (*(_DWORD *)(v81 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 48) + 96LL) + 5008LL),
                *(_DWORD *)(v81 + 184),
                v81);
              *(_DWORD *)(v81 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v81 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v81 + 4), 2u);
            *(_DWORD *)(v81 + 180) = 0;
            *(_DWORD *)(v81 + 156) = 0;
          }
        }
        if ( v98 )
        {
          v82 = (char *)v102;
          if ( (*(_BYTE *)v102 & 0x20) != 0 )
            *(_DWORD *)(v74 + 4) |= 0x20u;
        }
        else
        {
          v83 = *(_DWORD *)(v74 + 4);
          if ( (v83 & 0x20) != 0 )
            *(_DWORD *)(v74 + 4) = v83 & 0xFFFFFFDF;
          v82 = (char *)v102;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
        {
          v104 = 0LL;
          LODWORD(v105) = 0;
          v102 = 0LL;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v69 + 512) + 64LL) + 136LL), 1u);
          if ( *v82 < 0 )
          {
            v88 = v103;
          }
          else
          {
            v84 = *(_WORD *)(a3 + 100);
            v27 = 2 * v84 == 0;
            v85 = 2 * v84;
            WORD1(v115) = v85;
            LOWORD(v115) = v85;
            if ( v27 )
              v86 = 0LL;
            else
              v86 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v116 = v86;
            LOWORD(v104) = 0;
            WORD1(v104) = (unsigned __int8)(v85 >> 1);
            v105 = v86;
            v87 = TxfLookupIsoName(*(_QWORD *)(v69 + 512), &v104, 0, 0LL, &v102);
            v88 = v103;
            if ( (v103[2].offset.idxRecord & 8) == 0 )
              *v87 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v69 + 512),
              (__int64)v88,
              (__int64)v87,
              ((*((_DWORD *)v102 + 23) & 0x10000000) != 0) + 1,
              2);
          }
          if ( (*v82 & 0x10) != 0 )
          {
            LOWORD(v104) = 0;
            WORD1(v104) = (unsigned __int8)(LOWORD(Src[0]) >> 1);
            v105 = Src[1];
            v89 = TxfLookupIsoName(*(_QWORD *)(v69 + 512), &v104, 0, 0LL, &v102);
            if ( (v88[2].offset.idxRecord & 8) == 0 )
              *v102 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v69 + 512),
              (__int64)v88,
              (__int64)v89,
              ((*((_DWORD *)v102 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v69 + 512) + 64LL) + 136LL));
        }
LABEL_185:
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v99 )
          NtfsCleanupAttributeContext(v90, v126);
        return 0LL;
      }
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v30 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_49;
      }
    }
    v31 = 0LL;
    goto LABEL_51;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26270, "Status", v17);
  if ( v18 == -1073741801
    || (v19 = (unsigned int)(v18 + 1073741697), (unsigned int)v19 <= 0x22)
    && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v18 == -1072037845
         || v18 == -1073741202
         || v18 == -1073741435
         || v18 == -1073741496
         || (v21 = (unsigned int)(v18 + 1073741667), (unsigned int)v21 <= 0x23)
         && (v22 = 0x800000041LL, _bittest64(&v22, v21))
         || (unsigned int)(v18 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v18 + 1073741811))
         || v18 == -2147483626
         || v18 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31669Fu);
  return 3221225730LL;
}
