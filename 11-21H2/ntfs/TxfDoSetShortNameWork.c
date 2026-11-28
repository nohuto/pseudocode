/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C027E138
 * Callers:
 *     TxfRedoAddFileName @ 0x1C02819C8 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C028D914 (TxfUndoAddFileName.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002C1A8 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0066988 (TxfDoTempTxLock.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     TxfLookupIsoName @ 0x1C0107F00 (TxfLookupIsoName.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0273370 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C027369C (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0275A28 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  char v11; // di
  __int64 v12; // r12
  char v13; // dl
  __int16 v14; // ax
  char v15; // cl
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v24; // r15
  __int16 v25; // cx
  bool v26; // zf
  unsigned __int16 v27; // cx
  WCHAR *v28; // r9
  __int64 v29; // rax
  void *v30; // rax
  int v31; // ebx
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  char matched; // al
  char v40; // dl
  int v41; // eax
  const char *v42; // rdx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  char v45; // r8
  int v46; // ecx
  const char *v47; // rax
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rax
  __int64 v50; // rbx
  _QWORD *v51; // rax
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r11
  char v55; // dl
  HANDLE *v56; // rcx
  __m128i v57; // xmm2
  unsigned __int64 v58; // rdi
  char *v59; // rbx
  __int64 v60; // r15
  _QWORD *v61; // rdi
  __int64 v62; // rax
  char v63; // r9
  __int64 v64; // r8
  __int64 v65; // rbx
  unsigned __int8 *v66; // rdi
  const CLFS_LSN *v67; // r12
  ULONGLONG ullOffset; // rax
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rdi
  int v73; // eax
  __int16 v74; // ax
  __int16 v75; // ax
  unsigned __int16 v76; // ax
  void *v77; // rcx
  __int16 *v78; // rax
  const CLFS_LSN *v79; // rbx
  __int16 *v80; // rax
  __int64 v81; // rcx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-238h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-238h]
  int Size; // [rsp+28h] [rbp-230h]
  size_t Sizea; // [rsp+28h] [rbp-230h]
  char v86; // [rsp+70h] [rbp-1E8h]
  char v87; // [rsp+71h] [rbp-1E7h]
  char i; // [rsp+71h] [rbp-1E7h]
  char v90; // [rsp+73h] [rbp-1E5h]
  char v91; // [rsp+76h] [rbp-1E2h]
  char v92; // [rsp+77h] [rbp-1E1h]
  char v93; // [rsp+78h] [rbp-1E0h]
  __int16 *v94; // [rsp+80h] [rbp-1D8h] BYREF
  CLFS_LSN *v95; // [rsp+88h] [rbp-1D0h] BYREF
  void *v96; // [rsp+90h] [rbp-1C8h]
  __int64 v97; // [rsp+98h] [rbp-1C0h]
  void *Src[2]; // [rsp+A0h] [rbp-1B8h] BYREF
  const CLFS_LSN *v99; // [rsp+B0h] [rbp-1A8h]
  PVOID P; // [rsp+B8h] [rbp-1A0h]
  _QWORD *v101; // [rsp+C0h] [rbp-198h]
  int v102[2]; // [rsp+C8h] [rbp-190h]
  CLFS_LSN v103; // [rsp+D0h] [rbp-188h] BYREF
  void *v104; // [rsp+D8h] [rbp-180h] BYREF
  _QWORD *v105; // [rsp+E0h] [rbp-178h] BYREF
  HANDLE *v106; // [rsp+E8h] [rbp-170h]
  void *v107; // [rsp+F0h] [rbp-168h]
  __int64 v108; // [rsp+F8h] [rbp-160h]
  unsigned __int16 v109; // [rsp+100h] [rbp-158h]
  unsigned __int16 v110; // [rsp+102h] [rbp-156h]
  WCHAR *v111; // [rsp+108h] [rbp-150h]
  __int128 v112; // [rsp+110h] [rbp-148h]
  __m128i v113; // [rsp+120h] [rbp-138h]
  __int128 v114; // [rsp+130h] [rbp-128h]
  __int64 v115; // [rsp+140h] [rbp-118h]
  CLFS_WRITE_ENTRY v116; // [rsp+148h] [rbp-110h] BYREF
  __int64 v117; // [rsp+158h] [rbp-100h]
  int v118; // [rsp+160h] [rbp-F8h]
  _QWORD *v119; // [rsp+168h] [rbp-F0h]
  PVOID v120[12]; // [rsp+170h] [rbp-E8h] BYREF
  _OWORD v121[5]; // [rsp+1D0h] [rbp-88h] BYREF

  v99 = a2;
  v108 = a1;
  v95 = a6;
  v106 = a7;
  v11 = 0;
  v104 = 0LL;
  v94 = 0LL;
  v105 = 0LL;
  *(_OWORD *)Src = 0LL;
  v101 = 0LL;
  v12 = 0LL;
  *(_QWORD *)v102 = 0LL;
  P = 0LL;
  memset(v120, 0, 0x58uLL);
  v91 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v90 = 1;
    v14 = *(_WORD *)(a3 + 172);
    if ( (v14 & 0x80u) == 0 )
      goto LABEL_7;
LABEL_34:
    v92 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v90 = 0;
  v14 = *(_WORD *)(a3 + 172);
  if ( (v14 & 0x10) == 0 )
    goto LABEL_34;
LABEL_7:
  v92 = 1;
LABEL_8:
  if ( !v13 || (v15 = 1, (v14 & 0x10) == 0) )
    v15 = 0;
  v87 = v15;
  if ( !v13 && (v14 & 0x80u) == 0 )
    v11 = 1;
  if ( v15 || (v86 = 0, v11) )
    v86 = 1;
  v16 = TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v104, &v94);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v24 = *((_QWORD *)v94 + 3);
    v97 = v24;
    v25 = *(_WORD *)(a3 + 96);
    v26 = 2 * v25 == 0;
    v27 = 2 * v25;
    v110 = v27;
    v109 = v27;
    if ( v26 )
      v28 = 0LL;
    else
      v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    v111 = v28;
    if ( v87 )
    {
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 170);
LABEL_48:
        v30 = (void *)(a3 + v29);
LABEL_50:
        Src[1] = v30;
        goto LABEL_51;
      }
    }
    else
    {
      if ( !v11 )
      {
LABEL_51:
        v31 = TxfOpenByNameInParentWithHandle(a1, (__int64)v99, v104, v28, v27 >> 1, Size, v106, (PVOID *)&v105);
        v32 = 0;
        for ( i = 0; ; i = 1 )
        {
          v33 = *(_QWORD *)(a1 + 96);
          if ( v32 )
            NtfsAcquireExclusiveVcb(a1, v33, 1);
          else
            NtfsAcquireSharedVcb(a1, v33, 1);
          if ( v105 )
          {
            v101 = (_QWORD *)v105[3];
            v119 = v101;
            v12 = v101[22];
            *(_QWORD *)v102 = v12;
            NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v24, 0);
          v34 = TxfComputeChildOpenResultCode(
                  v31,
                  (const CLFS_LSN *)v12,
                  *(const CLFS_LSN **)(v24 + 176),
                  (_QWORD *)(a3 + 8),
                  v95);
          v36 = v34;
          if ( (unsigned __int16)v34 == 0x2000 )
          {
            if ( v31 == -1073741801
              || (v37 = (unsigned int)(v31 + 1073741697), (unsigned int)v37 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v37)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v38 = (unsigned int)(v31 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v35 = 0x800000041LL, _bittest64(&v35, v38))
                   || (unsigned int)(v31 + 1073741811) <= 0x15
                   && (v35 = 2097219LL, _bittest((const int *)&v35, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_183;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v34,
                      0x2Eu,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v34 >> 15) & 6);
          v40 = matched;
          v93 = matched;
          if ( (matched & 1) != 0 )
          {
            v41 = v31;
            if ( v36 )
              v41 = v36;
            v42 = "CCORC";
            if ( !v36 )
              v42 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26407, v42, v41);
            if ( v31 == -1073741801
              || (v43 = (unsigned int)(v31 + 1073741697), (unsigned int)v43 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v43)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v44 = (unsigned int)(v31 + 1073741667), (unsigned int)v44 <= 0x23)
                   && (v35 = 0x800000041LL, _bittest64(&v35, v44))
                   || (unsigned int)(v31 + 1073741811) <= 0x15
                   && (v35 = 2097219LL, _bittest((const int *)&v35, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316728u);
            goto LABEL_183;
          }
          v45 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v46 = v31;
            if ( v36 )
              v46 = v36;
            v47 = "CCORC";
            if ( !v36 )
              v47 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26416, v47, v46);
            v40 = v93;
            v45 = a4;
          }
          if ( v31 == -1073741801
            || (v48 = (unsigned int)(v31 + 1073741697), (unsigned int)v48 <= 0x22)
            && (v35 = 0x408000001LL, _bittest64(&v35, v48)) )
          {
            if ( v45 && (v40 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v31 == -1072037845
                 || v31 == -1073741202
                 || v31 == -1073741435
                 || v31 == -1073741496
                 || (v49 = (unsigned int)(v31 + 1073741667), (unsigned int)v49 <= 0x23)
                 && (v35 = 0x800000041LL, _bittest64(&v35, v49))
                 || (unsigned int)(v31 + 1073741811) <= 0x15
                 && (v35 = 2097219LL, _bittest((const int *)&v35, v31 + 1073741811))
                 || v31 == -2147483626
                 || v31 == -1072037841 )
          {
            if ( v45 && (v40 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v31 = 0;
          if ( (v40 & 4) != 0 )
            goto LABEL_183;
          if ( i || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0 || (_QWORD *)v101[78] == v101 + 78 )
            break;
          NtfsReleaseVcb(v35, *(_QWORD *)(a1 + 96));
          NtfsReleaseFcbEx(a1, v12, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 176), 0);
          v32 = 1;
        }
        v50 = *(_QWORD *)(v105[4] + 72LL);
        v101 = (_QWORD *)v50;
        if ( !*(_QWORD *)(*(_QWORD *)(v24 + 176) + 320LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v24, v99, 0LL);
        v51 = NtfsLookupLcbByFlags(v12, 2);
        v104 = v51;
        v55 = v86;
        if ( v51 && v86 )
        {
          NtfsRenameLcb(a1, (__int64)v51, (const void **)Src, 2u, 1);
          v55 = v86;
          v54 = 0LL;
        }
        v56 = *(HANDLE **)(v50 + 24);
        v106 = v56;
        v97 = (__int64)v56;
        v112 = *(_OWORD *)(v12 + 128);
        v113 = *(__m128i *)(v12 + 144);
        v57 = v113;
        v114 = *(_OWORD *)(v12 + 160);
        v115 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v57, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( (v115 & 0xA00) != 0 )
          *(_DWORD *)(v12 + 176) |= v115 & 0xA00;
        if ( v55 )
        {
          v58 = LOWORD(Src[0]);
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Src[0]) + 68LL, 0x4D667854u);
          v59 = (char *)P;
          memset(P, 0, v58 + 68);
          v59[65] = 2;
          *(_OWORD *)(v59 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v59 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v59 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v59 + 7) = *(_QWORD *)(a3 + 152);
          v60 = v97;
          *(_QWORD *)v59 = *(_QWORD *)(*(_QWORD *)(v97 + 176) + 8LL);
          memmove(v59 + 66, Src[1], (unsigned int)v58);
          v59[64] = v58 >> 1;
          v56 = v106;
          v55 = v86;
          v54 = 0LL;
        }
        else
        {
          v60 = v97;
        }
        v61 = v101;
        v62 = v101[24];
        if ( v55 )
        {
          v65 = *(_QWORD *)v102;
          if ( *(_BYTE *)(v62 + 65) == 1 )
            goto LABEL_145;
          v63 = 1;
          v64 = v60;
        }
        else
        {
          if ( v90 == (_BYTE)v54 )
            v63 = v54;
          else
            v63 = *(_BYTE *)(a3 + 174);
          v64 = (__int64)v56;
          v65 = *(_QWORD *)v102;
        }
        NtfsUpdateFileNameFlags(a1, v65, v64, v63, v62, v54);
        v54 = 0LL;
LABEL_145:
        if ( v92 )
        {
          NtfsRemoveLinkViaFlags(a1, v65, v60, 2, v54, v54);
          LOBYTE(v54) = 0;
        }
        if ( v86 != (_BYTE)v54 )
        {
          memset(v120, 0, 0x58uLL);
          v91 = 1;
          v66 = (unsigned __int8 *)P;
          LODWORD(Sizea) = 2 * *((unsigned __int8 *)P + 64) + 66;
          NtfsCreateAttributeWithValue(a1, v65, 0x30u, 0LL, P, Sizea, 0, *(_QWORD *)(v60 + 176) + 8LL, 1, v120);
          NtfsAddIndexEntry(a1, v60, (int)v66, 2 * (unsigned int)v66[64] + 66, v65 + 8, 0LL, 0LL);
          v61 = v101;
        }
        *(_OWORD *)(v12 + 128) = v112;
        *(__m128i *)(v12 + 144) = v113;
        *(_OWORD *)(v12 + 160) = v114;
        *(_QWORD *)(v12 + 176) = v115;
        if ( a4 )
        {
          v67 = v99;
          if ( !TxfAlreadyWroteClr(a1, v99, 2, 1) )
          {
            memset(v121, 0, sizeof(v121));
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v60 + 176));
            v121[0] = *(_OWORD *)a3;
            v121[1] = *(_OWORD *)(a3 + 16);
            v121[2] = *(_OWORD *)(a3 + 32);
            v121[3] = *(_OWORD *)(a3 + 48);
            v121[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v121[0]) = 65;
            v116.Buffer = v121;
            v116.ByteLength = 80;
            v117 = a3 + 80;
            v118 = *(_DWORD *)(a3 + 64) - 80;
            v103 = TxfTransWriteLogArray(
                     (LONGLONG)v67,
                     &v116,
                     2u,
                     ~(unsigned __int8)(v67[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v60 + 176) + 320LL), (const CLFS_LSN *)&v67[42].ullOffset);
            goto LABEL_155;
          }
          ullOffset = v67[37].ullOffset;
        }
        else
        {
          ullOffset = v95->ullOffset;
        }
        v103.ullOffset = ullOffset;
LABEL_155:
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v65,
          v52,
          v53,
          (__int64)plsn2,
          0,
          (*(_DWORD *)(v65 + 4) & 0x100000) == 0,
          (__int64 *)&v103,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)(v60 + 176),
          v69,
          v70,
          (__int64)plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v60 + 176) + 4LL) >> 20) & 2,
          0LL,
          0LL,
          (__int64 *)&v103,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v71 = v61[24];
        if ( v90 )
        {
          *(_BYTE *)(v71 + 65) = *(_BYTE *)(a3 + 174);
          LOBYTE(v35) = v86;
        }
        else
        {
          LOBYTE(v35) = v86;
          *(_BYTE *)(v71 + 65) = v86;
        }
        v72 = (__int64)v104;
        if ( v104 )
        {
          if ( (_BYTE)v35 )
          {
            NtfsRenameLcb(a1, (__int64)v104, (const void **)Src, 2u, 0);
          }
          else
          {
            NtfsRemovePrefix(v35, (__int64)v104);
            if ( (*(_DWORD *)(v72 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 48) + 96LL) + 4992LL),
                *(_DWORD *)(v72 + 184),
                v72);
              *(_DWORD *)(v72 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v72 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v72 + 4), 2u);
            *(_DWORD *)(v72 + 180) = 0;
            *(_DWORD *)(v72 + 156) = 0;
          }
        }
        if ( v90 )
        {
          v35 = 32LL;
          if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
            *(_DWORD *)(v65 + 4) |= 0x20u;
        }
        else
        {
          v73 = *(_DWORD *)(v65 + 4);
          if ( (v73 & 0x20) != 0 )
            *(_DWORD *)(v65 + 4) = v73 & 0xFFFFFFDF;
        }
        if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0 )
        {
          v95 = 0LL;
          LODWORD(v96) = 0;
          v94 = 0LL;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL), 1u);
          v74 = *(_WORD *)(a3 + 172);
          if ( (v74 & 0x80u) != 0 )
          {
            v79 = v99;
          }
          else
          {
            v75 = *(_WORD *)(a3 + 100);
            v26 = 2 * v75 == 0;
            v76 = 2 * v75;
            WORD1(v106) = v76;
            LOWORD(v106) = v76;
            if ( v26 )
              v77 = 0LL;
            else
              v77 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v107 = v77;
            LOWORD(v95) = 0;
            WORD1(v95) = (unsigned __int8)(v76 >> 1);
            v96 = v77;
            v78 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v95, 0, 0LL, &v94);
            v79 = v99;
            if ( (v99[2].offset.idxRecord & 8) == 0 )
              *v78 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v60 + 512),
              (__int64)v79,
              (__int64)v78,
              ((*((_DWORD *)v94 + 23) & 0x10000000) != 0) + 1,
              2);
            v74 = *(_WORD *)(a3 + 172);
          }
          if ( (v74 & 0x10) != 0 )
          {
            LOWORD(v95) = 0;
            WORD1(v95) = (unsigned __int8)(LOWORD(Src[0]) >> 1);
            v96 = Src[1];
            v80 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v95, 0, 0LL, &v94);
            if ( (v79[2].offset.idxRecord & 8) == 0 )
              *v94 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v60 + 512),
              (__int64)v79,
              (__int64)v80,
              ((*((_DWORD *)v94 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL));
        }
LABEL_183:
        NtfsReleaseVcb(v35, *(_QWORD *)(a1 + 96));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v91 )
          NtfsCleanupAttributeContext(v81, v120);
        return 0LL;
      }
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_48;
      }
    }
    v30 = 0LL;
    goto LABEL_50;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26273, "Status", v16);
  if ( v17 == -1073741801
    || (v18 = (unsigned int)(v17 + 1073741697), (unsigned int)v18 <= 0x22)
    && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v17 == -1072037845
         || v17 == -1073741202
         || v17 == -1073741435
         || v17 == -1073741496
         || (v20 = (unsigned int)(v17 + 1073741667), (unsigned int)v20 <= 0x23)
         && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || (unsigned int)(v17 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v17 + 1073741811))
         || v17 == -2147483626
         || v17 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3166A2u);
  return 3221225730LL;
}
