/*
 * XREFs of NtfsOverwriteAttr @ 0x1C0116200
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsUnlockSystemFilePages @ 0x1C000F248 (NtfsUnlockSystemFilePages.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C55C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C664 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddi_EtwWriteTransfer @ 0x1C004C8AC (McTemplateU0ppwwpiddi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0063164 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00F070C (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsOpenAttributeCheck @ 0x1C01063A0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAddEa @ 0x1C01179E4 (NtfsAddEa.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsBreakBatchOplock @ 0x1C01353A0 (NtfsBreakBatchOplock.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0218A1C (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C0279AA0 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *Context,
        _IRP *a2,
        __int64 a3,
        char a4,
        int a5,
        POPLOCK Oplock,
        int a7,
        int a8,
        __int64 a9)
{
  int v11; // ebx
  int v12; // r12d
  __int64 v13; // r14
  __int64 v14; // rsi
  char v15; // dl
  __int64 result; // rax
  __int64 v17; // r9
  int v18; // eax
  __int16 v19; // dx
  __int16 v20; // r8
  __int16 v21; // ax
  _QWORD **v22; // r15
  int v23; // edi
  int v24; // r8d
  int v25; // ebx
  KPROCESSOR_MODE v26; // al
  int v27; // edx
  int v28; // edx
  int v29; // r11d
  int v30; // ecx
  int v31; // r10d
  __int64 v32; // rax
  unsigned __int16 v33; // cx
  unsigned int v34; // r8d
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int16 v37; // cx
  int v38; // ecx
  __int64 v39; // rdx
  int v40; // eax
  int v41; // ebx
  __int64 v42; // rcx
  signed int v43; // edi
  int v44; // eax
  int v45; // eax
  int v46; // r8d
  __int64 v47; // rdi
  __int64 v48; // rbx
  _QWORD *v49; // rbx
  int v50; // eax
  __int64 *v51; // rdx
  __int64 v52; // rax
  _QWORD *v53; // rax
  struct _WORK_QUEUE_ITEM *v54; // rbx
  int v55; // eax
  __int64 *v56; // rbx
  int v57; // r9d
  int v58; // r14d
  __int64 v59; // r11
  __int64 v60; // r9
  __int64 v61; // rdx
  unsigned int v62; // eax
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  int v66; // ebx
  int v67; // edi
  int v68; // ebx
  _DWORD *v69; // rax
  int v70; // edx
  int v71; // ebx
  _DWORD *v72; // rax
  int v73; // edx
  __int64 v74; // rcx
  char v75; // al
  __int16 v76; // bx
  __int64 v77; // rdi
  _DWORD *v78; // r8
  int v79; // edx
  unsigned int v80; // eax
  _DWORD *v81; // r8
  int v82; // edx
  _DWORD *v83; // rax
  int v84; // edx
  _DWORD *v85; // rax
  int v86; // edx
  int v87; // edx
  _QWORD *v88; // r9
  int v89; // eax
  __int64 v90; // rdi
  _QWORD *v91; // rax
  struct _WORK_QUEUE_ITEM *v92; // rbx
  __int64 v93; // rbx
  int v94; // edx
  __int64 v95; // rax
  char v96; // [rsp+80h] [rbp-158h]
  int v97; // [rsp+84h] [rbp-154h]
  int v98; // [rsp+84h] [rbp-154h]
  int v99; // [rsp+84h] [rbp-154h]
  int v100; // [rsp+8Ch] [rbp-14Ch]
  int v101; // [rsp+90h] [rbp-148h]
  _QWORD *v102; // [rsp+98h] [rbp-140h]
  __int64 v103; // [rsp+A0h] [rbp-138h] BYREF
  int v104; // [rsp+A8h] [rbp-130h] BYREF
  unsigned int v105; // [rsp+ACh] [rbp-12Ch] BYREF
  int v106; // [rsp+B0h] [rbp-128h]
  int v107; // [rsp+B4h] [rbp-124h]
  int v108; // [rsp+B8h] [rbp-120h] BYREF
  int v109; // [rsp+BCh] [rbp-11Ch] BYREF
  BOOL v110; // [rsp+C0h] [rbp-118h]
  _QWORD *v111; // [rsp+C8h] [rbp-110h]
  int *v112; // [rsp+D0h] [rbp-108h]
  int v113; // [rsp+D8h] [rbp-100h]
  int v114; // [rsp+DCh] [rbp-FCh]
  __int64 v115; // [rsp+E0h] [rbp-F8h]
  __int64 v116; // [rsp+E8h] [rbp-F0h]
  __int64 v117; // [rsp+F0h] [rbp-E8h]
  __int128 v118; // [rsp+100h] [rbp-D8h]
  char v119[8]; // [rsp+110h] [rbp-C8h] BYREF
  __int64 v120; // [rsp+118h] [rbp-C0h] BYREF
  __int128 v121; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v122; // [rsp+130h] [rbp-A8h]
  __int128 v123; // [rsp+140h] [rbp-98h]
  __int128 v124; // [rsp+150h] [rbp-88h]
  __int128 v125; // [rsp+160h] [rbp-78h]
  __int64 v126; // [rsp+170h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+180h] [rbp-58h]
  __int128 v128; // [rsp+190h] [rbp-48h]

  v100 = 0;
  v11 = 0;
  v12 = 0;
  v106 = 0;
  LODWORD(v103) = 0;
  v115 = 0LL;
  v107 = 0;
  v13 = a9;
  v116 = *(_QWORD *)(a9 + 96);
  v14 = v116;
  v15 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v116 + 96) + 24LL) & 0x40000) != 0
    && (v15 & 0xFA) == 0
    && v15 != 1
    && (*(_DWORD *)(v116 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3715u);
    return 3221226650LL;
  }
  v17 = *(_QWORD *)(a9 + 184);
  v104 = 0;
  if ( !*(_QWORD *)(v116 + 320) || TxfUseCurrentFileInfo((__int64)Context, v116, 1, v17) )
  {
    v18 = *(_DWORD *)(v116 + 176);
    v104 = v18;
  }
  else
  {
    TxfGetTransFileInfo(v116, &v104, v119);
    LOWORD(v18) = v104;
  }
  if ( (v18 & 0x400) == 0 )
    goto LABEL_24;
  v19 = 0;
  v20 = *(_WORD *)Oplock;
  if ( *(_WORD *)Oplock != 8 || a7 != 160 || *(_QWORD *)Oplock[1] != 0x30003300490024LL )
  {
    v21 = *(_WORD *)(a9 + 66);
    v19 = v20 + v21;
    if ( v21 )
    {
      v19 += 4;
    }
    else if ( v20 )
    {
      v19 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)Context, a9, a2, v14, v19, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v112 = (int *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 16LL);
    v110 = (*v112 & 0x2000000) != 0;
    v22 = (_QWORD **)(a9 + 104);
    v111 = (_QWORD *)(a9 + 104);
    result = NtfsBreakBatchOplock(Context, a2, a3, Oplock, a7, a9 + 104);
    v23 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v101 = result;
      }
      else
      {
        v23 = 0;
        v101 = 0;
      }
      v24 = a8;
      if ( (a8 & 2) != 0 )
      {
        v25 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v26 = NtfsEffectiveMode((__int64)a2);
        v27 = 1708327;
        if ( !v26 )
          v27 = 5902631;
        v28 = v25 & v27;
        v29 = *(_DWORD *)(v14 + 176);
        v30 = v28 | 0x4000;
        if ( (v29 & 0x4000) == 0 )
          v30 = v28;
        v31 = v30 | 0x20000;
        if ( (v29 & 0x20000) == 0 )
          v31 = v30;
        if ( ((v29 & 2) != 0 && (v31 & 2) == 0 || (v29 & 4) != 0 && (v31 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( (!Context || (Context[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
            v33 = *(_WORD *)(v32 + 6);
            if ( v33 > 0x40u || (v33 & 1) != 0 )
              v33 = 0;
            v117 = v32 + 32;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v33 >> 1, &create_c14288, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v34 = 669662;
LABEL_61:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v34);
          return 3221225506LL;
        }
        v35 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v35 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
        {
          if ( (!Context || (Context[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v36 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
            v37 = *(_WORD *)(v36 + 6);
            if ( v37 > 0x40u || (v37 & 1) != 0 )
              v37 = 0;
            v117 = v36 + 32;
            McTemplateU0ppwwpid_EtwWriteTransfer(v37 >> 1, &create_c14314, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v34 = 669687;
          goto LABEL_61;
        }
        v100 = v31;
        v11 = 272;
        if ( (*(_BYTE *)(v35 + 2) & 2) != 0 )
          v11 = 0;
        v24 = a8;
      }
      else if ( *((_QWORD *)a2 + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA3806u);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v38 = *v112;
      if ( (v11 & *v112) != v11 )
      {
        v12 = v11 & ~v38;
        v106 = v12;
        *v112 = v12 | v38;
        v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v39 + 12) & 4) != 0 )
          *(_DWORD *)(v39 + 20) |= v12;
      }
      v40 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v24, 0);
      v41 = v40;
      if ( v40 < 0 || v40 == 871 )
        goto LABEL_247;
      v41 = NtfsOpenAttributeCheck(Context, a2, a9, a3, 0, (int *)&v103);
      v97 = v41;
      if ( v41 == -1073741757 && *(_WORD *)*v22 == 1797 )
      {
        v42 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v42 + 16) & 0x100) == 0 )
        {
          v43 = FsRtlOplockBreakH2(
                  *v22 + 11,
                  a2,
                  128LL,
                  Context,
                  NtfsOplockComplete,
                  NtfsOplockPrePostIrp,
                  *(_QWORD *)(*(_QWORD *)(v42 + 8) + 8LL) + 20LL,
                  v42 + 26);
          if ( v43 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA386Bu);
            v41 = 871;
            goto LABEL_247;
          }
          if ( v43 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v43 < 0xFFFFFFED
              && v43 != -1073741802
              && (unsigned int)(v43 + 2147483643) > 1
              && v43 != -1073741807
              && v43 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v43, 0xA386Fu);
            }
            v41 = v43;
            v97 = v43;
          }
          goto LABEL_102;
        }
      }
      if ( v41 < 0 )
        goto LABEL_100;
      if ( v23 )
        goto LABEL_102;
      if ( !v41 || v41 == 264 )
      {
LABEL_100:
        v44 = v41;
      }
      else
      {
        v42 = 0LL;
        v44 = 0;
      }
      v101 = v44;
LABEL_102:
      if ( v41 < 0 || v41 == 259 || v41 == 871 )
        goto LABEL_247;
      v121 = 0LL;
      v122 = 0LL;
      v123 = 0LL;
      v124 = 0LL;
      v125 = 0LL;
      v126 = 0LL;
      v96 = 0;
      v45 = v103;
      if ( (_DWORD)v103 == 1 )
        v45 = 3;
      LODWORD(v103) = v45;
      if ( v12 )
      {
        v46 = ~v12;
        if ( !v110 )
        {
          v42 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
          *(_DWORD *)(*(_QWORD *)(v42 + 8) + 20LL) &= v46;
        }
        *v112 &= v46;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 24));
      _InterlockedIncrement((volatile signed __int32 *)*v22 + 51);
      v47 = 0LL;
      while ( 1 )
      {
        do
        {
          if ( (a8 & 2) != 0 )
          {
            v51 = (__int64 *)(v14 + 64);
            if ( v47 )
              v42 = *(_QWORD *)(v47 + 160);
            else
              v42 = *v51;
            while ( (__int64 *)v42 != v51 )
            {
              v48 = v42 - 160;
              v52 = *(_QWORD *)(v42 - 160 + 512);
              if ( !v52 || (*(_DWORD *)(v52 + 24) & 6) == 0 )
                goto LABEL_115;
              v42 = *(_QWORD *)v42;
            }
LABEL_139:
            v102 = 0LL;
            if ( !v101 )
            {
              v55 = v97;
              if ( v97 && v97 != 264 )
                v55 = 0;
              v101 = v55;
            }
            if ( *((_QWORD *)a2 + 3) )
            {
              if ( !*(_QWORD *)(a9 + 184) )
              {
                v115 = *((_QWORD *)a2 + 3);
                v107 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_150;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA3945u);
              v98 = -1073741745;
              v22 = (_QWORD **)(a9 + 104);
            }
            else
            {
LABEL_150:
              v56 = (__int64 *)(a9 + 104);
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v14 + 4) & 4) == 0 && (*(_DWORD *)(*v56 + 192) & 0x20) == 0 )
                NtfsUpdateScbFromAttribute(Context, *v56, 0LL);
              v98 = TxfOpenFileProcessing(
                      (__int64)Context,
                      v14,
                      *v56,
                      a3,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                      a9,
                      0LL);
              if ( v98 )
              {
                v22 = (_QWORD **)(a9 + 104);
                goto LABEL_230;
              }
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v14 + 4) & 4) == 0 )
              {
                v121 = 0LL;
                v122 = 0LL;
                v123 = 0LL;
                v124 = 0LL;
                v125 = 0LL;
                v126 = 0LL;
                v96 = 1;
                if ( !NtfsLookupInFileRecord(
                        (__int64)Context,
                        *(_QWORD *)(*v56 + 176),
                        (_DWORD *)(*(_QWORD *)(*v56 + 176) + 8LL),
                        *(_DWORD *)(*v56 + 248),
                        (PCUNICODE_STRING)(*v56 + 256),
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)&v121)
                  && (*(_DWORD *)(*v56 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)Context,
                    2,
                    670080,
                    v57,
                    *(_QWORD *)(*v56 + 176) + 8LL,
                    *(_QWORD *)(*v56 + 176),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3980LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0xA3980u);
                  NtfsRaiseStatusInternal(
                    (__int64)Context,
                    -1073741566,
                    *(_QWORD *)(*v56 + 176) + 8,
                    *(_QWORD *)(*v56 + 176),
                    670080LL);
                }
                TxfOverwriteAttribute((__int64)Context, *v56, &v121, 0);
              }
              v58 = *(_DWORD *)(v14 + 176);
              v114 = v58;
              v59 = *v56;
              if ( *(_DWORD *)(*v56 + 248) == 128 )
              {
                if ( (*(_DWORD *)(v59 + 192) & 0x6000000) != 0 || *(_QWORD *)(v59 + 616) == -1LL )
                {
                  if ( (!Context || (Context[4] & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
                  {
                    v60 = *(_QWORD *)(v14 + 96);
                    v61 = *(_QWORD *)(v60 + 248);
                    v62 = *(unsigned __int16 *)(v61 + 6);
                    if ( v62 > 0x40 || (v62 & 1) != 0 )
                      LOWORD(v62) = 0;
                    *(_QWORD *)&v118 = (unsigned __int16)v62;
                    *((_QWORD *)&v118 + 1) = v61 + 32;
                    v128 = v118;
                    CurrentThread = KeGetCurrentThread();
                    McTemplateU0ppwwpiddi_EtwWriteTransfer(*(_QWORD *)(v14 + 8), *(unsigned __int16 *)(v60 + 7952) >> 1);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA39A5u);
                  v98 = -1073741790;
                  v13 = a9;
                  v22 = (_QWORD **)v111;
                  goto LABEL_230;
                }
                v56 = v111;
              }
              if ( (v58 & 0x4000) != 0 && (*(_DWORD *)(v59 + 192) & 0x20) == 0 )
                NtfsUpdateScbFromAttribute(Context, v59, 0LL);
              v63 = *v56;
              if ( _bittest16((const signed __int16 *)(*v56 + 444), 0xEu) )
              {
                if ( *(_DWORD *)(v63 + 248) == 128 )
                {
                  if ( qword_1C00A82A0 )
                  {
                    v120 = 0LL;
                    v108 = 0;
                    if ( (int)qword_1C00A82A0(Context, v14, v63 + 256, &v108, &v120) >= 0
                      && (unsigned int)(v108 - 1) <= 1 )
                    {
                      if ( !qword_1C00A82B0 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000010, 0xA39DEu);
                        NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 670174LL);
                      }
                      v99 = qword_1C00A82B0(Context, v14);
                      if ( v99 < 0 )
                      {
                        if ( NtfsStatusDebugFlags
                          && (unsigned int)v99 < 0xFFFFFFED
                          && v99 != -1073741802
                          && (unsigned int)(v99 + 2147483643) > 1
                          && v99 != -1073741807
                          && v99 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)Context, v99, 0xA39D6u);
                        }
                        NtfsRaiseStatusInternal((__int64)Context, v99, 0, 0, 670166LL);
                      }
                    }
                  }
                }
              }
              if ( (a8 & 2) != 0 )
              {
                v64 = *(_QWORD *)(a9 + 184);
                v105 = 0;
                v109 = 0;
                if ( !*(_QWORD *)(v14 + 320) || TxfUseCurrentFileInfo((__int64)Context, v14, 1, v64) )
                {
                  v42 = *(unsigned int *)(v14 + 176);
                  v105 = *(_DWORD *)(v14 + 176);
                  v109 = *(_DWORD *)(v14 + 180);
                }
                else
                {
                  TxfGetTransFileInfo(v14, &v105, &v109);
                  v42 = v105;
                }
                if ( (v42 & 0x400) != 0 )
                {
                  if ( *(_BYTE *)(*(_QWORD *)(v14 + 96) + 778LL) < 2u )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xA3A02u);
                    v98 = -1073741156;
                    v13 = a9;
                    v22 = (_QWORD **)v111;
                    goto LABEL_230;
                  }
                  NtfsRemoveReparsePoint(Context, v14);
                }
                NtfsAddEa(Context, *(_QWORD *)(v14 + 96), v14);
                v66 = *(_DWORD *)(v14 + 176);
                v67 = v100;
                if ( (v66 & 0x10000000) != 0 )
                  v67 = v100 | 0x10000000;
                if ( (v66 & 0x20000000) != 0 )
                  v67 |= 0x20000000u;
                v68 = v67 ^ v66;
                if ( a4 )
                {
                  v113 = v68;
                  if ( v68 )
                  {
                    v69 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v14, 1LL);
                    v70 = v68 & ~(v68 & v69[11]);
                    v69[11] |= v70;
                    v65 = v69[10] | (unsigned int)v70 & *(_DWORD *)(v14 + 176);
                    v69[10] = v65;
                    v69[1] |= 0x10u;
                    *(_DWORD *)(v14 + 176) = v67;
                  }
                }
                else
                {
                  v71 = v67 & v68;
                  v113 = v71;
                  if ( v71 )
                  {
                    v72 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v14, 1LL);
                    v73 = v71 & ~(v71 & v72[11]);
                    v72[11] |= v73;
                    v65 = v72[10] | (unsigned int)v73 & *(_DWORD *)(v14 + 176);
                    v72[10] = v65;
                    v72[1] |= 0x10u;
                    *(_DWORD *)(v14 + 176) |= v67;
                  }
                }
                if ( v96 )
                {
                  NtfsCleanupAttributeContext(v65, &v121);
                  v96 = 0;
                }
                if ( (*(_DWORD *)(v14 + 176) & 1) != 0 )
                {
                  v74 = *(_QWORD *)(a9 + 176);
                  v75 = *(_BYTE *)(v74 + 2);
                  if ( (v75 & 0x40) == 0 && (v58 & 1) == 0 )
                    *(_BYTE *)(v74 + 2) = v75 | 0x40;
                }
                if ( ((*(_DWORD *)(v14 + 176) ^ v58) & 0x2000) != 0 )
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v111, 0x4000, 0, 0LL, 0LL, 0LL);
                v13 = a9;
                v76 = a5;
                v77 = a3;
                NtfsRemoveDataAttributes(
                  (_DWORD)Context,
                  a9,
                  v14,
                  a3,
                  *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                  a5,
                  *(_DWORD *)(a9 + 156));
              }
              else
              {
                v76 = a5;
                v13 = a9;
                v77 = a3;
              }
              v22 = (_QWORD **)(v13 + 104);
              NtfsReplaceAttribute(
                (_DWORD)Context,
                *(_QWORD *)(v13 + 176),
                v14,
                *(_QWORD *)(v13 + 104),
                v77,
                *((_QWORD *)a2 + 11));
              NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, (unsigned int)*v22, 4, 0, 0LL, (*v22)[4], 0LL);
              if ( (a8 & 2) != 0 )
              {
                if ( *((_BYTE *)*v22 + 444) )
                {
                  v78 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v14, 1LL);
                  v79 = ~(unsigned __int16)v78[11] & 0x800;
                  v78[11] |= v79;
                  v78[10] |= *(_DWORD *)(v14 + 176) & v79;
                  v78[1] |= 0x10u;
                  v80 = *(_DWORD *)(v14 + 176) | 0x800;
                }
                else
                {
                  v81 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v14, 1LL);
                  v82 = ~(unsigned __int16)v81[11] & 0x800;
                  v81[11] |= v82;
                  v81[10] |= *(_DWORD *)(v14 + 176) & v82;
                  v81[1] |= 0x10u;
                  v80 = *(_DWORD *)(v14 + 176) & 0xFFFFF7FF;
                }
                *(_DWORD *)(v14 + 176) = v80;
                *(_DWORD *)(v14 + 184) |= 4u;
                *(_DWORD *)(v14 + 4) |= 0x10u;
                Context[4] |= 4u;
                if ( *((__int16 *)*v22 + 222) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining(Context, v14) )
                {
                  v85 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v14, 1LL);
                  v86 = ~(unsigned __int16)v85[11] & 0x200;
                  v85[11] |= v86;
                  v85[10] |= v86 & *(_DWORD *)(v14 + 176);
                  v85[1] |= 0x10u;
                  *(_DWORD *)(v14 + 176) |= 0x200u;
                }
                else
                {
                  if ( (*(_DWORD *)(v14 + 176) & 0x200) != 0 )
                    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIBUTE_SPARSE_FILE )");
                  v83 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v14, 1LL);
                  v84 = ~(unsigned __int16)v83[11] & 0x200;
                  v83[11] |= v84;
                  v83[10] |= v84 & *(_DWORD *)(v14 + 176);
                  v83[1] |= 0x10u;
                  *(_DWORD *)(v14 + 176) &= ~0x200u;
                }
                *(_DWORD *)(v14 + 184) |= 4u;
                *(_DWORD *)(v14 + 4) |= 0x10u;
                Context[4] |= 4u;
                if ( ((*(_DWORD *)(v14 + 176) ^ v114) & 0xA00) != 0 )
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, (unsigned int)*v22, 0x8000, 0, 0LL, 0LL, 0LL);
              }
              v87 = a8 | 8;
              if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
                v87 = a8;
              v98 = NtfsOpenAttribute(
                      (__int64)Context,
                      *(_QWORD *)(v13 + 176),
                      *(_QWORD *)(v14 + 96),
                      v77,
                      v14,
                      v76,
                      (__int64)Oplock,
                      a7,
                      v103,
                      2,
                      0,
                      v87,
                      0LL,
                      (__int64 *)(v13 + 104),
                      v13,
                      (__int64 *)(v13 + 112));
            }
LABEL_230:
            if ( v96 )
              NtfsCleanupAttributeContext(v42, &v121);
            v88 = *v22;
            if ( _InterlockedDecrement((volatile signed __int32 *)*v22 + 51) == 1 )
            {
              if ( *(_WORD *)v88 != 1797 || (v89 = 1, !v88[78]) )
                v89 = 0;
              v90 = 3LL;
              if ( v89 )
              {
                v91 = (_QWORD *)v88[78];
                v88[78] = 0LL;
                v92 = (struct _WORK_QUEUE_ITEM *)(v91 + 1);
                v91[3] = NtfsClosePosixMappedFileHandleWorker;
                v91[4] = v91;
                v91[1] = 0LL;
                DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", v88);
                ExQueueWorkItem(v92, DelayedWorkQueue);
              }
            }
            else
            {
              v90 = 3LL;
            }
            if ( v102 )
              NtfsDecrementScbCloseCount(v102);
            _InterlockedDecrement((volatile signed __int32 *)(v14 + 24));
            v41 = v98;
            if ( v98 >= 0 )
            {
              *((_DWORD *)*v22 + 124) |= 0x800u;
              v93 = (__int64)*v22;
              if ( NtfsUnlockSystemFilePages((__int64)Context, *v22, 0, 2) )
                ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(v93 + 184) + 24LL), 4096);
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v93 + 280) + 16LL), 0LL, 0, 0);
              v41 = v101;
              if ( a4 )
                v90 = 0LL;
              *((_QWORD *)a2 + 7) = v90;
            }
LABEL_247:
            if ( v106 )
            {
              v94 = ~v106;
              if ( !v110 )
              {
                v95 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
                *(_DWORD *)(v95 + 20) &= v94;
              }
              *v112 &= v94;
            }
            return (unsigned int)v41;
          }
          if ( v47 )
            goto LABEL_139;
          v48 = (__int64)*v22;
LABEL_115:
          v102 = (_QWORD *)v48;
          _InterlockedIncrement((volatile signed __int32 *)(v48 + 204));
          if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v48 + 280) + 16LL), &NtfsLarge0)
            || (v42 = *(_QWORD *)(v48 + 512)) != 0
            && (Context[107] & 0x80008) == 0
            && (v42 = *(_QWORD *)(v42 + 112)) != 0
            && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v42 + 16LL), &NtfsLarge0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xA3915u);
            v98 = -1073741245;
            goto LABEL_230;
          }
          v47 = v48;
        }
        while ( _InterlockedDecrement((volatile signed __int32 *)(v48 + 204)) != 1 );
        if ( *(_WORD *)v48 != 1797 )
          break;
        v49 = (_QWORD *)(v48 + 624);
        if ( !v102[78] )
          goto LABEL_132;
        v50 = 1;
        v42 = 0LL;
LABEL_133:
        if ( v50 )
        {
          v53 = (_QWORD *)*v49;
          *v49 = 0LL;
          v54 = (struct _WORK_QUEUE_ITEM *)(v53 + 1);
          v53[3] = NtfsClosePosixMappedFileHandleWorker;
          v53[4] = v53;
          v53[1] = 0LL;
          DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", v102);
          ExQueueWorkItem(v54, DelayedWorkQueue);
        }
      }
      v49 = (_QWORD *)(v48 + 624);
LABEL_132:
      v42 = 0LL;
      v50 = 0;
      goto LABEL_133;
    }
  }
  return result;
}
