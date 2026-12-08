/*
 * XREFs of NtfsOverwriteAttr
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddi_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAddEa
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBreakBatchOplock
 *     NtfsCheckExistingFile
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementScbCloseCount
 *     NtfsEffectiveMode
 *     NtfsGetReparsePointValue
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsReplaceAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockSystemFilePages
 *     NtfsUpdateScbFromAttribute
 *     TxfGetTransFileInfo
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall NtfsOverwriteAttr(
        _LIST_ENTRY *Context,
        _IRP *a2,
        __int64 **a3,
        char a4,
        unsigned int a5,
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
  __int64 v22; // r8
  __int64 *v23; // r15
  int v24; // edi
  int v25; // r8d
  int v26; // ebx
  KPROCESSOR_MODE v27; // al
  int v28; // edx
  int v29; // edx
  int v30; // r11d
  int v31; // ecx
  int v32; // r10d
  __int64 v33; // rax
  unsigned __int16 v34; // cx
  unsigned int v35; // r8d
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int16 v38; // cx
  int v39; // ecx
  __int64 v40; // rdx
  int v41; // eax
  int v42; // ebx
  __int64 v43; // rcx
  NTSTATUS v44; // edi
  int v45; // eax
  int v46; // eax
  int v47; // r8d
  __int64 v48; // rdi
  __int64 v49; // rbx
  _QWORD *v50; // rbx
  int v51; // eax
  __int64 *v52; // rdx
  __int64 v53; // rax
  _QWORD *v54; // rax
  _WORK_QUEUE_ITEM *v55; // rbx
  int v56; // eax
  _IRP *MasterIrp; // r15
  ULONG v58; // r12d
  __int64 *v59; // rbx
  __int64 v60; // r9
  int v61; // r14d
  __int64 v62; // r11
  __int64 v63; // r9
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rcx
  int v69; // ebx
  int v70; // edi
  int v71; // ebx
  _DWORD *v72; // rax
  int v73; // edx
  int v74; // ebx
  _DWORD *v75; // rax
  int v76; // edx
  __int64 v77; // rcx
  char v78; // al
  __int16 v79; // bx
  __int64 **v80; // rdi
  _DWORD *v81; // rax
  int v82; // edx
  unsigned int v83; // eax
  _DWORD *v84; // rax
  int v85; // edx
  _DWORD *v86; // rax
  int v87; // edx
  _DWORD *v88; // rax
  int v89; // edx
  int v90; // edx
  _QWORD *v91; // r9
  int v92; // eax
  ULONG_PTR v93; // rdi
  _QWORD *v94; // rax
  _WORK_QUEUE_ITEM *v95; // rbx
  __int64 v96; // rbx
  int v97; // edx
  __int64 v98; // rax
  char v99; // [rsp+80h] [rbp-158h]
  int v100; // [rsp+84h] [rbp-154h]
  int v101; // [rsp+84h] [rbp-154h]
  signed int v102; // [rsp+84h] [rbp-154h]
  int v103; // [rsp+8Ch] [rbp-14Ch]
  int v104; // [rsp+90h] [rbp-148h]
  __int64 v105; // [rsp+98h] [rbp-140h]
  __int64 v106; // [rsp+A0h] [rbp-138h] BYREF
  int v107; // [rsp+A8h] [rbp-130h] BYREF
  unsigned int v108; // [rsp+ACh] [rbp-12Ch] BYREF
  int v109; // [rsp+B0h] [rbp-128h]
  ULONG v110; // [rsp+B4h] [rbp-124h]
  int v111; // [rsp+B8h] [rbp-120h] BYREF
  int v112; // [rsp+BCh] [rbp-11Ch] BYREF
  BOOL v113; // [rsp+C0h] [rbp-118h]
  __int64 *v114; // [rsp+C8h] [rbp-110h]
  int *v115; // [rsp+D0h] [rbp-108h]
  int v116; // [rsp+D8h] [rbp-100h]
  int v117; // [rsp+DCh] [rbp-FCh]
  _IRP *v118; // [rsp+E0h] [rbp-F8h]
  __int64 v119; // [rsp+E8h] [rbp-F0h]
  __int64 v120; // [rsp+F0h] [rbp-E8h]
  __int128 v121; // [rsp+100h] [rbp-D8h]
  int v122; // [rsp+110h] [rbp-C8h] BYREF
  __int64 v123; // [rsp+118h] [rbp-C0h] BYREF
  __int128 v124; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v125; // [rsp+130h] [rbp-A8h]
  __int128 v126; // [rsp+140h] [rbp-98h]
  __int128 v127; // [rsp+150h] [rbp-88h]
  __int128 v128; // [rsp+160h] [rbp-78h]
  __int64 v129; // [rsp+170h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+180h] [rbp-58h]
  __int128 v131; // [rsp+190h] [rbp-48h]

  v103 = 0;
  v11 = 0;
  v12 = 0;
  v109 = 0;
  LODWORD(v106) = 0;
  v118 = 0LL;
  v110 = 0;
  v13 = a9;
  v119 = *(_QWORD *)(a9 + 96);
  v14 = v119;
  v15 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v119 + 96) + 24LL) & 0x40000) != 0
    && (v15 & 0xFA) == 0
    && v15 != 1
    && (*(_DWORD *)(v119 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3715u);
    }
    return 3221226650LL;
  }
  v17 = *(_QWORD *)(a9 + 184);
  v107 = 0;
  if ( !*(_QWORD *)(v119 + 328) || TxfUseCurrentFileInfo((__int64)Context, v119, 1, v17) )
  {
    v18 = *(_DWORD *)(v119 + 176);
    v107 = v18;
  }
  else
  {
    TxfGetTransFileInfo(v119, &v107, &v122);
    LOWORD(v18) = v107;
  }
  if ( (v18 & 0x400) == 0 )
  {
    goto LABEL_24;
  }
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
    v22 = *(_QWORD *)(a9 + 176);
    v115 = (int *)(*(_QWORD *)(v22 + 8) + 16LL);
    v113 = (*v115 & 0x2000000) != 0;
    v23 = (__int64 *)(a9 + 104);
    v114 = (__int64 *)(a9 + 104);
    result = NtfsBreakBatchOplock(
               Context,
               a2,
               v22,
               v14,
               (__int64)a3,
               (UNICODE_STRING *)Oplock,
               a7,
               (_QWORD *)(a9 + 104));
    v24 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v104 = result;
      }
      else
      {
        v24 = 0;
        v104 = 0;
      }
      v25 = a8;
      if ( (a8 & 2) != 0 )
      {
        v26 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v27 = NtfsEffectiveMode(a2);
        v28 = 1708327;
        if ( !v27 )
        {
          v28 = 5902631;
        }
        v29 = v26 & v28;
        v30 = *(_DWORD *)(v14 + 176);
        v31 = v29 | 0x4000;
        if ( (v30 & 0x4000) == 0 )
        {
          v31 = v29;
        }
        v32 = v31 | 0x20000;
        if ( (v30 & 0x20000) == 0 )
        {
          v32 = v31;
        }
        if ( ((v30 & 2) != 0 && (v32 & 2) == 0 || (v30 & 4) != 0 && (v32 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v33 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
            v34 = *(_WORD *)(v33 + 6);
            if ( v34 > 0x40u || (v34 & 1) != 0 )
            {
              v34 = 0;
            }
            v120 = v33 + 32;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v34 >> 1, &create_c14288, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v35 = 669662;
LABEL_61:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v35);
          return 3221225506LL;
        }
        v36 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v36 + 16) & 0x200) != 0 && a2->AssociatedIrp.MasterIrp )
        {
          if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v37 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
            v38 = *(_WORD *)(v37 + 6);
            if ( v38 > 0x40u || (v38 & 1) != 0 )
            {
              v38 = 0;
            }
            v120 = v37 + 32;
            McTemplateU0ppwwpid_EtwWriteTransfer(v38 >> 1, &create_c14314, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v35 = 669687;
          goto LABEL_61;
        }
        v103 = v32;
        v11 = 272;
        if ( (*(_BYTE *)(v36 + 2) & 2) != 0 )
        {
          v11 = 0;
        }
        v25 = a8;
      }
      else if ( a2->AssociatedIrp.MasterIrp )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA3806u);
        }
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
        {
          v11 |= 0x10000u;
        }
        else
        {
          v11 |= 2u;
        }
      }
      v39 = *v115;
      if ( (v11 & *v115) != v11 )
      {
        v12 = v11 & ~v39;
        v109 = v12;
        *v115 = v12 | v39;
        v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v40 + 12) & 4) != 0 )
        {
          *(_DWORD *)(v40 + 20) |= v12;
        }
      }
      v41 = NtfsCheckExistingFile((__int64)Context, a9, (__int64)a3, a7 == 160, v25, 0);
      v42 = v41;
      if ( v41 < 0 || v41 == 871 )
      {
        goto LABEL_248;
      }
      v42 = NtfsOpenAttributeCheck(Context, a2, a9, (__int64)a3, 0, (int *)&v106);
      v100 = v42;
      if ( v42 == -1073741757 && *(_WORD *)*v23 == 1797 )
      {
        v43 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v43 + 16) & 0x100) == 0 )
        {
          v44 = FsRtlOplockBreakH2(
                  (POPLOCK)(*v23 + 88),
                  a2,
                  0x80u,
                  Context,
                  (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
                  (PACCESS_MASK)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL) + 20LL),
                  (PUSHORT)(v43 + 26));
          if ( v44 == STATUS_PENDING )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA386Bu);
            }
            v42 = 871;
            goto LABEL_248;
          }
          if ( v44 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v44 < 0xFFFFFFED
              && v44 != STATUS_MORE_PROCESSING_REQUIRED
              && (unsigned int)(v44 + 2147483643) > 1
              && v44 != STATUS_END_OF_FILE
              && v44 != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v44, 0xA386Fu);
            }
            v42 = v44;
            v100 = v44;
          }
          goto LABEL_102;
        }
      }
      if ( v42 < 0 )
      {
        goto LABEL_100;
      }
      if ( v24 )
      {
        goto LABEL_102;
      }
      if ( !v42 || v42 == 264 )
      {
LABEL_100:
        v45 = v42;
      }
      else
      {
        v43 = 0LL;
        v45 = 0;
      }
      v104 = v45;
LABEL_102:
      if ( v42 < 0 || v42 == 259 || v42 == 871 )
      {
        goto LABEL_248;
      }
      v124 = 0LL;
      v125 = 0LL;
      v126 = 0LL;
      v127 = 0LL;
      v128 = 0LL;
      v129 = 0LL;
      v99 = 0;
      v46 = v106;
      if ( (_DWORD)v106 == 1 )
      {
        v46 = 3;
      }
      LODWORD(v106) = v46;
      if ( v12 )
      {
        v47 = ~v12;
        if ( !v113 )
        {
          v43 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
          *(_DWORD *)(*(_QWORD *)(v43 + 8) + 20LL) &= v47;
        }
        *v115 &= v47;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 24));
      _InterlockedIncrement((volatile signed __int32 *)(*v23 + 204));
      v48 = 0LL;
      while ( 1 )
      {
        do
        {
          if ( (a8 & 2) != 0 )
          {
            v52 = (__int64 *)(v14 + 64);
            if ( v48 )
            {
              v43 = *(_QWORD *)(v48 + 160);
            }
            else
            {
              v43 = *v52;
            }
            while ( (__int64 *)v43 != v52 )
            {
              v49 = v43 - 160;
              v53 = *(_QWORD *)(v43 - 160 + 512);
              if ( !v53 || (*(_DWORD *)(v53 + 24) & 6) == 0 )
              {
                goto LABEL_115;
              }
              v43 = *(_QWORD *)v43;
            }
LABEL_139:
            v105 = 0LL;
            if ( !v104 )
            {
              v56 = v100;
              if ( v100 && v100 != 264 )
              {
                v56 = 0;
              }
              v104 = v56;
            }
            MasterIrp = a2->AssociatedIrp.MasterIrp;
            if ( !MasterIrp )
            {
              MasterIrp = v118;
              v58 = v110;
              goto LABEL_151;
            }
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA3945u);
              }
              v101 = -1073741745;
              v23 = (__int64 *)(a9 + 104);
            }
            else
            {
              v118 = a2->AssociatedIrp.MasterIrp;
              v58 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
              v110 = v58;
LABEL_151:
              v59 = (__int64 *)(a9 + 104);
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v14 + 4) & 4) == 0 && (*(_DWORD *)(*v59 + 192) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute((__int64)Context, *v59, 0LL);
              }
              v101 = TxfOpenFileProcessing(
                       (__int64)Context,
                       v14,
                       *v59,
                       a3,
                       *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                       0,
                       *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                       a9,
                       0LL);
              if ( v101 )
              {
                v23 = (__int64 *)(a9 + 104);
                goto LABEL_231;
              }
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v14 + 4) & 4) == 0 )
              {
                v124 = 0LL;
                v125 = 0LL;
                v126 = 0LL;
                v127 = 0LL;
                v128 = 0LL;
                v129 = 0LL;
                v99 = 1;
                if ( !NtfsLookupInFileRecord(
                        Context,
                        *(_QWORD *)(*v59 + 176),
                        (int *)(*(_QWORD *)(*v59 + 176) + 8LL),
                        *(unsigned int *)(*v59 + 248),
                        (PCUNICODE_STRING)(*v59 + 256),
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)&v124)
                  && (*(_DWORD *)(*v59 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)Context,
                    2,
                    0xA9000A3980LL,
                    v60,
                    (_DWORD *)(*(_QWORD *)(*v59 + 176) + 8LL),
                    *(_QWORD *)(*v59 + 176),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3980LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(Context, 0xC0000102, 0xA3980u);
                  }
                  NtfsRaiseStatusInternal(
                    (__int64)Context,
                    0xC0000102,
                    (__int64 *)(*(_QWORD *)(*v59 + 176) + 8LL),
                    *(_QWORD *)(*v59 + 176),
                    670080LL);
                }
                TxfOverwriteAttribute((__int64)Context, *v59, (__int64 *)&v124, 0);
              }
              v61 = *(_DWORD *)(v14 + 176);
              v117 = v61;
              v62 = *v59;
              if ( *(_DWORD *)(*v59 + 248) == 128 )
              {
                if ( (*(_DWORD *)(v62 + 192) & 0x6000000) != 0 || *(_QWORD *)(v62 + 616) == -1LL )
                {
                  if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
                  {
                    v63 = *(_QWORD *)(v14 + 96);
                    v64 = *(_QWORD *)(v63 + 248);
                    v65 = *(unsigned __int16 *)(v64 + 6);
                    if ( v65 > 0x40 || (v65 & 1) != 0 )
                    {
                      LOWORD(v65) = 0;
                    }
                    *(_QWORD *)&v121 = (unsigned __int16)v65;
                    *((_QWORD *)&v121 + 1) = v64 + 32;
                    v131 = v121;
                    CurrentThread = KeGetCurrentThread();
                    McTemplateU0ppwwpiddi_EtwWriteTransfer(*(_QWORD *)(v14 + 8), *(unsigned __int16 *)(v63 + 7952) >> 1);
                  }
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA39A5u);
                  }
                  v101 = -1073741790;
                  v13 = a9;
                  v23 = v114;
                  goto LABEL_231;
                }
                v59 = v114;
              }
              if ( (v61 & 0x4000) != 0 && (*(_DWORD *)(v62 + 192) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute((__int64)Context, v62, 0LL);
              }
              v66 = *v59;
              if ( _bittest16((const signed __int16 *)(*v59 + 444), 0xEu) )
              {
                if ( *(_DWORD *)(v66 + 248) == 128 )
                {
                  if ( qword_1C00A82A0 )
                  {
                    v123 = 0LL;
                    v111 = 0;
                    if ( (int)qword_1C00A82A0(Context, v14, v66 + 256, &v111, &v123) >= 0
                      && (unsigned int)(v111 - 1) <= 1 )
                    {
                      if ( !qword_1C00A82B0 )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(Context, 0xC0000010, 0xA39DEu);
                        }
                        NtfsRaiseStatusInternal((__int64)Context, 0xC0000010, 0LL, 0LL, 670174LL);
                      }
                      v102 = qword_1C00A82B0(Context, v14);
                      if ( v102 < 0 )
                      {
                        if ( NtfsStatusDebugFlags
                          && (unsigned int)v102 < 0xFFFFFFED
                          && v102 != -1073741802
                          && (unsigned int)(v102 + 2147483643) > 1
                          && v102 != -1073741807
                          && v102 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(Context, v102, 0xA39D6u);
                        }
                        NtfsRaiseStatusInternal((__int64)Context, v102, 0LL, 0LL, 670166LL);
                      }
                    }
                  }
                }
              }
              if ( (a8 & 2) != 0 )
              {
                v67 = *(_QWORD *)(a9 + 184);
                v108 = 0;
                v112 = 0;
                if ( !*(_QWORD *)(v14 + 328) || TxfUseCurrentFileInfo((__int64)Context, v14, 1, v67) )
                {
                  v43 = *(unsigned int *)(v14 + 176);
                  v108 = *(_DWORD *)(v14 + 176);
                  v112 = *(_DWORD *)(v14 + 180);
                }
                else
                {
                  TxfGetTransFileInfo(v14, &v108, &v112);
                  v43 = v108;
                }
                if ( (v43 & 0x400) != 0 )
                {
                  if ( *(_BYTE *)(*(_QWORD *)(v14 + 96) + 778LL) < 2u )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xA3A02u);
                    }
                    v101 = -1073741156;
                    v13 = a9;
                    v23 = v114;
                    goto LABEL_231;
                  }
                  NtfsRemoveReparsePoint(Context, v14);
                }
                NtfsAddEa(
                  (__int64)Context,
                  *(_QWORD *)(v14 + 96),
                  v14,
                  (_FILE_FULL_EA_INFORMATION *)MasterIrp,
                  v58,
                  &a2->IoStatus);
                v69 = *(_DWORD *)(v14 + 176);
                v70 = v103;
                if ( (v69 & 0x10000000) != 0 )
                {
                  v70 = v103 | 0x10000000;
                }
                if ( (v69 & 0x20000000) != 0 )
                {
                  v70 |= 0x20000000u;
                }
                v71 = v70 ^ v69;
                if ( a4 )
                {
                  v116 = v71;
                  if ( v71 )
                  {
                    v72 = NtfsAddStructToRollbackList((__int64)Context, 1827, v14, 1);
                    v73 = v71 & ~(v71 & v72[11]);
                    v72[11] |= v73;
                    v68 = v72[10] | (unsigned int)v73 & *(_DWORD *)(v14 + 176);
                    v72[10] = v68;
                    v72[1] |= 0x10u;
                    *(_DWORD *)(v14 + 176) = v70;
                  }
                }
                else
                {
                  v74 = v70 & v71;
                  v116 = v74;
                  if ( v74 )
                  {
                    v75 = NtfsAddStructToRollbackList((__int64)Context, 1827, v14, 1);
                    v76 = v74 & ~(v74 & v75[11]);
                    v75[11] |= v76;
                    v68 = v75[10] | (unsigned int)v76 & *(_DWORD *)(v14 + 176);
                    v75[10] = v68;
                    v75[1] |= 0x10u;
                    *(_DWORD *)(v14 + 176) |= v70;
                  }
                }
                if ( v99 )
                {
                  NtfsCleanupAttributeContext(v68, &v124);
                  v99 = 0;
                }
                if ( (*(_DWORD *)(v14 + 176) & 1) != 0 )
                {
                  v77 = *(_QWORD *)(a9 + 176);
                  v78 = *(_BYTE *)(v77 + 2);
                  if ( (v78 & 0x40) == 0 && (v61 & 1) == 0 )
                  {
                    *(_BYTE *)(v77 + 2) = v78 | 0x40;
                  }
                }
                if ( ((*(_DWORD *)(v14 + 176) ^ v61) & 0x2000) != 0 )
                {
                  NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v114, 0x4000, 0, 0LL, 0LL, 0LL);
                }
                v13 = a9;
                v79 = a5;
                v80 = a3;
                NtfsRemoveDataAttributes(
                  (__int64)Context,
                  a9,
                  v14,
                  (__int64)a3,
                  *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                  a5,
                  *(_DWORD *)(a9 + 156));
              }
              else
              {
                v79 = a5;
                v13 = a9;
                v80 = a3;
              }
              v23 = (__int64 *)(v13 + 104);
              NtfsReplaceAttribute(
                Context,
                *(_QWORD *)(v13 + 176),
                (_DWORD *)v14,
                *(_QWORD *)(v13 + 104),
                (__int64)v80,
                (unsigned __int64)a2->Overlay.AsynchronousParameters.UserApcRoutine);
              NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v23, 4, 0, 0LL, *(_QWORD *)(*v23 + 32), 0LL);
              if ( (a8 & 2) != 0 )
              {
                if ( *(_BYTE *)(*v23 + 444) )
                {
                  v81 = NtfsAddStructToRollbackList((__int64)Context, 1827, v14, 1);
                  v82 = ~(unsigned __int16)v81[11] & 0x800;
                  v81[11] |= v82;
                  v81[10] |= *(_DWORD *)(v14 + 176) & v82;
                  v81[1] |= 0x10u;
                  v83 = *(_DWORD *)(v14 + 176) | 0x800;
                }
                else
                {
                  v84 = NtfsAddStructToRollbackList((__int64)Context, 1827, v14, 1);
                  v85 = ~(unsigned __int16)v84[11] & 0x800;
                  v84[11] |= v85;
                  v84[10] |= *(_DWORD *)(v14 + 176) & v85;
                  v84[1] |= 0x10u;
                  v83 = *(_DWORD *)(v14 + 176) & 0xFFFFF7FF;
                }
                *(_DWORD *)(v14 + 176) = v83;
                *(_DWORD *)(v14 + 184) |= 4u;
                *(_DWORD *)(v14 + 4) |= 0x10u;
                LODWORD(Context[1].Flink) |= 4u;
                if ( *(__int16 *)(*v23 + 444) < 0 || NtfsIsSparseStreamRemaining(Context, v14) )
                {
                  v88 = NtfsAddStructToRollbackList((__int64)Context, 1827, v14, 1);
                  v89 = ~(unsigned __int16)v88[11] & 0x200;
                  v88[11] |= v89;
                  v88[10] |= v89 & *(_DWORD *)(v14 + 176);
                  v88[1] |= 0x10u;
                  *(_DWORD *)(v14 + 176) |= 0x200u;
                }
                else
                {
                  if ( (*(_DWORD *)(v14 + 176) & 0x200) != 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIBUTE_SPARSE_FILE )");
                  }
                  v86 = NtfsAddStructToRollbackList((__int64)Context, 1827, v14, 1);
                  v87 = ~(unsigned __int16)v86[11] & 0x200;
                  v86[11] |= v87;
                  v86[10] |= v87 & *(_DWORD *)(v14 + 176);
                  v86[1] |= 0x10u;
                  *(_DWORD *)(v14 + 176) &= ~0x200u;
                }
                *(_DWORD *)(v14 + 184) |= 4u;
                *(_DWORD *)(v14 + 4) |= 0x10u;
                LODWORD(Context[1].Flink) |= 4u;
                if ( ((*(_DWORD *)(v14 + 176) ^ v117) & 0xA00) != 0 )
                {
                  NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v23, 0x8000, 0, 0LL, 0LL, 0LL);
                }
              }
              v90 = a8 | 8;
              if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
              {
                v90 = a8;
              }
              v101 = NtfsOpenAttribute(
                       (__int64)Context,
                       *(_QWORD *)(v13 + 176),
                       *(_QWORD *)(v14 + 96),
                       (__int64)v80,
                       v14,
                       v79,
                       (const UNICODE_STRING *)Oplock,
                       a7,
                       v106,
                       2,
                       0,
                       v90,
                       0LL,
                       (__int64 *)(v13 + 104),
                       v13,
                       (__int64 *)(v13 + 112));
            }
LABEL_231:
            if ( v99 )
            {
              NtfsCleanupAttributeContext(v43, &v124);
            }
            v91 = (_QWORD *)*v23;
            if ( _InterlockedDecrement((volatile signed __int32 *)(*v23 + 204)) == 1 )
            {
              if ( *(_WORD *)v91 != 1797 || (v92 = 1, !v91[78]) )
              {
                v92 = 0;
              }
              v93 = 3LL;
              if ( v92 )
              {
                v94 = (_QWORD *)v91[78];
                v91[78] = 0LL;
                v95 = (_WORK_QUEUE_ITEM *)(v94 + 1);
                v94[3] = NtfsClosePosixMappedFileHandleWorker;
                v94[4] = v94;
                v94[1] = 0LL;
                DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", v91);
                ExQueueWorkItem(v95, DelayedWorkQueue);
              }
            }
            else
            {
              v93 = 3LL;
            }
            if ( v105 )
            {
              NtfsDecrementScbCloseCount((_WORD *)v105);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v14 + 24));
            v42 = v101;
            if ( v101 >= 0 )
            {
              *(_DWORD *)(*v23 + 496) |= 0x800u;
              v96 = *v23;
              if ( NtfsUnlockSystemFilePages((__int64)Context, (__int64 *)*v23, 0, 2) )
              {
                ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(v96 + 184) + 24LL), 4096);
              }
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v96 + 280) + 16LL), 0LL, 0, 0);
              v42 = v104;
              if ( a4 )
              {
                v93 = 0LL;
              }
              a2->IoStatus.Information = v93;
            }
LABEL_248:
            if ( v109 )
            {
              v97 = ~v109;
              if ( !v113 )
              {
                v98 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
                *(_DWORD *)(v98 + 20) &= v97;
              }
              *v115 &= v97;
            }
            return (unsigned int)v42;
          }
          if ( v48 )
          {
            goto LABEL_139;
          }
          v49 = *v23;
LABEL_115:
          v105 = v49;
          _InterlockedIncrement((volatile signed __int32 *)(v49 + 204));
          if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v49 + 280) + 16LL), &NtfsLarge0)
            || (v43 = *(_QWORD *)(v49 + 512)) != 0
            && (HIDWORD(Context[26].Blink) & 0x80008) == 0
            && (v43 = *(_QWORD *)(v43 + 112)) != 0
            && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v43 + 16LL), &NtfsLarge0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xA3915u);
            }
            v101 = -1073741245;
            goto LABEL_231;
          }
          v48 = v49;
        }
        while ( _InterlockedDecrement((volatile signed __int32 *)(v49 + 204)) != 1 );
        if ( *(_WORD *)v49 != 1797 )
        {
          break;
        }
        v50 = (_QWORD *)(v49 + 624);
        if ( !*(_QWORD *)(v105 + 624) )
        {
          goto LABEL_132;
        }
        v51 = 1;
        v43 = 0LL;
LABEL_133:
        if ( v51 )
        {
          v54 = (_QWORD *)*v50;
          *v50 = 0LL;
          v55 = (_WORK_QUEUE_ITEM *)(v54 + 1);
          v54[3] = NtfsClosePosixMappedFileHandleWorker;
          v54[4] = v54;
          v54[1] = 0LL;
          DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", (const void *)v105);
          ExQueueWorkItem(v55, DelayedWorkQueue);
        }
      }
      v50 = (_QWORD *)(v49 + 624);
LABEL_132:
      v43 = 0LL;
      v51 = 0;
      goto LABEL_133;
    }
  }
  return result;
}
