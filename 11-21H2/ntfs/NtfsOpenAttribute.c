/*
 * XREFs of NtfsOpenAttribute @ 0x1C00DCDD0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00DA4A0 (NtfsOpenExistingAttr.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0009820 (NtfsIncrementCleanupCounts.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpipdd_EtwWriteTransfer @ 0x1C004A348 (McTemplateU0ppwwpipdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D38C8 (NtfsSyncLinkShareAccessInternal.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00D9344 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsSetFileObject @ 0x1C00DEC90 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsRemoveShareAccess @ 0x1C012A020 (NtfsRemoveShareAccess.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 *     NtfsReCheckShareAccess @ 0x1C01551F0 (NtfsReCheckShareAccess.c)
 *     TxfDeleteTxfFo @ 0x1C017330C (TxfDeleteTxfFo.c)
 *     NtfsQueryRequestOriginator @ 0x1C020F3CC (NtfsQueryRequestOriginator.c)
 *     NtfsUpdateShareAccess @ 0x1C020FBD0 (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C024A2F8 (NtfsGetCallersUserId.c)
 *     NtfsWriteCheck @ 0x1C0253320 (NtfsWriteCheck.c)
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 *a16)
{
  unsigned __int16 v18; // si
  NTSTATUS v19; // edi
  char v20; // r14
  char v21; // bl
  __int64 *v22; // r12
  __int64 Scb; // rcx
  __int64 v24; // rax
  int v25; // r8d
  int v26; // edx
  int v27; // eax
  __int64 v28; // r14
  __int64 v29; // r15
  __int64 v30; // rdi
  unsigned int v31; // r9d
  __int64 v32; // rdx
  unsigned int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // r15
  __int64 v36; // r14
  unsigned int v37; // eax
  __int64 v38; // rdx
  char v39; // al
  __int64 v40; // r11
  unsigned int v41; // edx
  int v42; // r12d
  int v43; // ecx
  int v44; // r9d
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // r15
  __int64 v50; // r14
  unsigned int v51; // eax
  __int64 v52; // r12
  __int64 v53; // rbx
  char *v54; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v55; // r8
  char v56; // al
  char v57; // r14
  int v58; // edx
  unsigned __int64 v59; // rax
  __int64 v60; // r9
  struct _SECURITY_SUBJECT_CONTEXT *v61; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v63; // rbx
  unsigned int v64; // edx
  unsigned int v65; // edx
  int v66; // eax
  __int64 v67; // r9
  __int64 v68; // r8
  unsigned int v69; // r11d
  unsigned int v70; // r10d
  __int64 v71; // rbx
  int v72; // eax
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rax
  _DWORD *v76; // rax
  _DWORD *v77; // r8
  _QWORD *v78; // rdx
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // r10
  __int64 v82; // rbx
  __int64 v83; // r9
  int v84; // eax
  int v85; // eax
  char v86; // cl
  int v87; // eax
  _DWORD *PoolWithTag; // rbx
  _DWORD *v89; // rax
  int v90; // r14d
  __int64 v91; // r12
  _QWORD *v92; // rax
  __int64 v93; // rcx
  _QWORD *v94; // rdx
  __int64 v95; // rdx
  _QWORD *v96; // rax
  _QWORD *v97; // rdx
  __int64 v98; // r9
  __int64 v99; // r11
  __int64 v100; // rcx
  __int64 v101; // rbx
  __int64 v102; // rbx
  __int64 v103; // rbx
  __int64 *v104; // r11
  int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // rcx
  int v108; // edx
  __int64 v109; // rax
  char v110; // r9
  __int64 *v111; // r11
  int v112; // ebx
  __int64 v113; // rdx
  __int64 v114; // rax
  struct _ERESOURCE *v115; // rcx
  __int64 v116; // rdx
  int v117; // eax
  int v118; // eax
  __int64 v119; // rcx
  __int64 v120; // rcx
  int v121; // eax
  __int64 v122; // rbx
  int v123; // eax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1C8h]
  __int64 v126; // [rsp+30h] [rbp-1B8h]
  int v127; // [rsp+40h] [rbp-1A8h]
  unsigned int v128; // [rsp+60h] [rbp-188h]
  unsigned int v129; // [rsp+60h] [rbp-188h]
  unsigned int v130; // [rsp+60h] [rbp-188h]
  char v131; // [rsp+80h] [rbp-168h]
  NTSTATUS v132; // [rsp+84h] [rbp-164h]
  unsigned int v133; // [rsp+8Ch] [rbp-15Ch]
  unsigned int v134; // [rsp+90h] [rbp-158h]
  __int16 v135; // [rsp+98h] [rbp-150h]
  __int64 v136; // [rsp+A0h] [rbp-148h] BYREF
  int v137; // [rsp+A8h] [rbp-140h] BYREF
  int v138; // [rsp+ACh] [rbp-13Ch] BYREF
  unsigned int v139; // [rsp+B0h] [rbp-138h]
  unsigned int v140; // [rsp+B8h] [rbp-130h]
  unsigned int v141; // [rsp+C0h] [rbp-128h]
  int v142; // [rsp+C8h] [rbp-120h]
  int v143; // [rsp+CCh] [rbp-11Ch]
  __int128 v144; // [rsp+D0h] [rbp-118h]
  __int128 v145; // [rsp+E0h] [rbp-108h]
  __int128 v146; // [rsp+F0h] [rbp-F8h]
  __int128 v147; // [rsp+100h] [rbp-E8h]
  __int64 v148; // [rsp+110h] [rbp-D8h]
  __int128 v149; // [rsp+120h] [rbp-C8h]
  __int128 v150; // [rsp+130h] [rbp-B8h]
  __int64 v151; // [rsp+140h] [rbp-A8h]
  __int64 v152; // [rsp+148h] [rbp-A0h]
  __int128 v153; // [rsp+150h] [rbp-98h]
  __int64 v154; // [rsp+160h] [rbp-88h]
  __int128 v155; // [rsp+170h] [rbp-78h]
  __int128 v156; // [rsp+180h] [rbp-68h]
  __int128 v157; // [rsp+190h] [rbp-58h]
  __int128 v158; // [rsp+1A0h] [rbp-48h]
  __int64 v159; // [rsp+200h] [rbp+18h]
  char v160; // [rsp+200h] [rbp+18h]

  v18 = 0;
  v136 = 0LL;
  v19 = 0;
  v132 = 0;
  v131 = 0;
  v20 = 0;
  v21 = 0;
  v133 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v134 = v133;
  v22 = a14;
  Scb = *a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = Scb;
  }
  if ( (*(_DWORD *)(Scb + 192) & 2) != 0 )
  {
    v24 = *(_QWORD *)(Scb + 512);
    if ( !v24 || !TxfIsolatedOpenOfLockedFile(a1, a15, *(_DWORD *)(v24 + 4), a5) )
    {
      v19 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA4B5Fu);
      goto LABEL_306;
    }
  }
  v25 = *(_DWORD *)(*a14 + 528);
  if ( v25 )
  {
    v26 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    if ( (v26 & 6) != 0 )
    {
      v27 = *(_DWORD *)(a1 + 16);
      if ( (v27 & 0x400000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          Scb,
          v26,
          v25,
          (__int64)"NtfsCommonCreate denying write access on disallowed writes for tracked file");
        v27 = *(_DWORD *)(a1 + 16);
      }
      if ( (v27 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v28 = *a14;
        v29 = *(_QWORD *)(*a14 + 184);
        v30 = *(_QWORD *)(v29 + 248);
        v31 = *(unsigned __int16 *)(v30 + 6);
        if ( v31 > 0x40 || (v31 & 1) != 0 )
          LOWORD(v31) = 0;
        else
          v18 = *(_WORD *)(v30 + 6);
        *(_QWORD *)&v146 = v18;
        *((_QWORD *)&v146 + 1) = v30 + 32;
        v155 = v146;
        v128 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
        LODWORD(v126) = (unsigned __int16)v31 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v29 + 7936) >> 1;
        McTemplateU0ppwwpipdd_EtwWriteTransfer(
          v128,
          *(_QWORD *)(*(_QWORD *)(v28 + 176) + 8LL),
          KeGetCurrentThread(),
          v29,
          CompletionRoutine,
          *(_QWORD *)(v29 + 7944),
          v126,
          v30 + 32,
          *(_QWORD *)(v28 + 176),
          *(_QWORD *)(*(_QWORD *)(v28 + 176) + 8LL),
          v28,
          *(_DWORD *)(v28 + 528),
          v128);
      }
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B85u);
      goto LABEL_306;
    }
  }
  if ( a13 )
  {
LABEL_304:
    if ( (*(_DWORD *)(a5 + 176) & 0x100) != 0 )
    {
      *(_DWORD *)(*v22 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_306;
  }
  v32 = a15;
  if ( a15 )
  {
    v19 = TxfOpenFileProcessing(a1, v133, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), a15, (__int64)&v136);
    v132 = v19;
    v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v133 = v33;
    v134 = v33;
    if ( v19 )
      goto LABEL_306;
    v32 = a15;
  }
  else
  {
    v33 = v133;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA4BB4u);
      goto LABEL_306;
    }
    if ( *(_DWORD *)(*a14 + 200)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4BC2u);
      goto LABEL_306;
    }
  }
  if ( a9 == 1 )
  {
    if ( v32 && (*(_DWORD *)(v32 + 156) & 0x40) != 0 )
    {
      v79 = 1;
    }
    else
    {
      v79 = 0;
      if ( a10 == 4 )
        v79 = 2;
    }
    v80 = *a14;
    v81 = *(_QWORD *)(a2 + 48);
    v82 = 0LL;
    v152 = 0LL;
    v83 = 0LL;
    v142 = 0;
    if ( v79 != 0 && (v79 & 1) != 0 && !a4 )
    {
      if ( !*(_WORD *)(v80 + 256)
        && ((v84 = *(_DWORD *)(v80 + 248), v84 == 128) || !v84 && (*(_DWORD *)(v80 + 192) & 0x10) != 0)
        || *(_DWORD *)(v80 + 248) == 160 )
      {
        *(_BYTE *)(v81 + 76) = 0;
        *(_BYTE *)(v81 + 79) = 1;
      }
    }
    if ( a4 )
    {
      v82 = a4 + 36;
      v152 = a4 + 36;
      if ( *(_WORD *)(v80 + 256)
        || (v85 = *(_DWORD *)(v80 + 248), v85 != 128) && (v85 || (*(_DWORD *)(v80 + 192) & 0x10) == 0) )
      {
        if ( *(_DWORD *)(v80 + 248) != 160 )
          v83 = 128LL;
        v142 = v83;
      }
    }
    IoUpdateLinkShareAccessEx(v81, v80 + 220, v82, v83);
    if ( v82 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) <= 1u )
      NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
    goto LABEL_201;
  }
  if ( a9 != 2 )
  {
    if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
    {
      v46 = *(_QWORD *)(a2 + 48);
      *(_WORD *)(v46 + 74) = 257;
      *(_BYTE *)(v46 + 76) = 1;
      if ( v32 && (*(_DWORD *)(v32 + 156) & 0x40) != 0 )
      {
        v47 = 1LL;
      }
      else
      {
        v47 = 0LL;
        if ( a10 == 4 )
          v47 = 2LL;
      }
      NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v47, *a14, a4);
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 26) & 2) == 0
        && (v33 & 0x10027) != 0
        && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 280) + 16LL)) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
        {
          v34 = *a14;
          v35 = *(_QWORD *)(*a14 + 184);
          v36 = *(_QWORD *)(v35 + 248);
          v37 = *(unsigned __int16 *)(v36 + 6);
          if ( v37 > 0x40 || (v37 & 1) != 0 )
            LOWORD(v37) = 0;
          else
            v18 = *(_WORD *)(v36 + 6);
          *(_QWORD *)&v145 = v18;
          *((_QWORD *)&v145 + 1) = v36 + 32;
          v156 = v145;
          v129 = *(unsigned __int16 *)(v34 + 256) >> 1;
          LODWORD(v126) = (unsigned __int16)v37 >> 1;
          LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v35 + 7936) >> 1;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            v129,
            &create_c19590,
            KeGetCurrentThread(),
            v35,
            CompletionRoutine,
            *(_QWORD *)(v35 + 7944),
            v126,
            v36 + 32,
            *(_QWORD *)(v34 + 176),
            *(_QWORD *)(*(_QWORD *)(v34 + 176) + 8LL),
            v34,
            *(_DWORD *)(v34 + 248),
            v129,
            *(_QWORD *)(v34 + 264),
            *(unsigned __int16 *)(a2 + 26),
            v134);
        }
        v19 = -1073741757;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4C98u);
        goto LABEL_306;
      }
      if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
        goto LABEL_67;
      if ( a15 )
        v38 = *(_QWORD *)(a15 + 184);
      else
        v38 = 0LL;
      v39 = NtfsWriteCheck(a1, v38, a5, *(_QWORD *)(a1 + 104));
      v20 = v39;
      if ( !v39 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v40 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
          v41 = *(unsigned __int16 *)(v40 + 6);
          if ( v41 <= 0x40 && (v41 & 1) == 0 )
            v18 = *(_WORD *)(v40 + 6);
          *(_QWORD *)&v144 = v18;
          *((_QWORD *)&v144 + 1) = v40 + 32;
          v157 = v144;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a5 + 8), &create_c19629, KeGetCurrentThread());
        }
        v19 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4CBCu);
        goto LABEL_306;
      }
      v21 = 1;
      if ( v39 )
      {
LABEL_67:
        v43 = 1;
        v42 = -2147483647;
      }
      else
      {
        v42 = -2147483647;
        v43 = -2147483647;
      }
      if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
      {
        v44 = 1;
      }
      else
      {
        v44 = 0;
        if ( a10 == 4 )
          v44 = 2;
      }
      v19 = NtfsCheckShareAccess(v133, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v44, *a14, a4, v43);
      v132 = v19;
      if ( v19 >= 0 )
      {
        v22 = a14;
      }
      else
      {
        if ( !v21 || v20 )
          v42 = 1;
        if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
        {
          v45 = 1;
        }
        else
        {
          v45 = 0;
          if ( a10 == 4 )
            v45 = 2;
        }
        v127 = v42;
        v22 = a14;
        v19 = NtfsReCheckShareAccess(
                a15,
                *(unsigned __int8 *)(a2 + 19),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
                *(unsigned __int16 *)(a2 + 26),
                *(_QWORD *)(a2 + 48),
                v45,
                *a14,
                a4,
                v127);
        v132 = v19;
        if ( v19 < 0 )
          goto LABEL_306;
      }
    }
LABEL_201:
    if ( ((*(_DWORD *)(a1 + 420) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 384) )
    {
      a12 |= 0x80000000;
    }
    if ( a8 == 160 || a10 == 4 )
    {
      v143 = 1;
      v86 = 1;
    }
    else
    {
      v143 = 0;
      v86 = 0;
    }
    v160 = v86;
    *(_QWORD *)&v145 = *(_QWORD *)(a2 + 48);
    v135 = *(_WORD *)(a5 + 34);
    *(_QWORD *)&v146 = *v22;
    v87 = *(_DWORD *)(a5 + 4);
    if ( (v87 & 2) != 0 )
    {
      if ( v86 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
        goto LABEL_224;
      }
      v89 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
    }
    else
    {
      if ( (v87 & 0x400) != 0 )
      {
        PoolWithTag = (_DWORD *)(a5 + 1112);
        if ( !*(_WORD *)(a5 + 1112) )
          goto LABEL_224;
      }
      if ( v86 )
      {
        ++dword_1C00A9ED4;
        PoolWithTag = ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
        if ( PoolWithTag )
          goto LABEL_224;
        ++dword_1C00A9ED8;
        v89 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A9EF0)(
                          (unsigned int)dword_1C00A9EE4,
                          (unsigned int)dword_1C00A9EEC,
                          (unsigned int)dword_1C00A9EE8);
      }
      else
      {
        if ( (v87 & 0x200) != 0 && (PoolWithTag = (_DWORD *)(a5 + 984), !*(_WORD *)(a5 + 984))
          || (++dword_1C00A9F54, (PoolWithTag = ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
        {
LABEL_224:
          if ( v160 )
          {
            memset(PoolWithTag, 0, 0xD0uLL);
            *PoolWithTag = 13633288;
          }
          else
          {
            *(_OWORD *)PoolWithTag = 0LL;
            *((_OWORD *)PoolWithTag + 1) = 0LL;
            *((_OWORD *)PoolWithTag + 2) = 0LL;
            *((_OWORD *)PoolWithTag + 3) = 0LL;
            *((_OWORD *)PoolWithTag + 4) = 0LL;
            *((_OWORD *)PoolWithTag + 5) = 0LL;
            *((_OWORD *)PoolWithTag + 6) = 0LL;
            *((_OWORD *)PoolWithTag + 7) = 0LL;
            *((_QWORD *)PoolWithTag + 16) = 0LL;
            *PoolWithTag = 8914697;
          }
          *((_WORD *)PoolWithTag + 17) = v135;
          v90 = a12;
          PoolWithTag[1] = a12;
          v91 = v145;
          *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v145 + 88);
          *((_WORD *)PoolWithTag + 16) = a6;
          *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 14;
          *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 14;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          v92 = PoolWithTag + 10;
          v93 = v146 + 464;
          v94 = *(_QWORD **)(v146 + 472);
          if ( *v94 != (_QWORD)v146 + 464LL )
            __fastfail(3u);
          *v92 = v93;
          *((_QWORD *)PoolWithTag + 6) = v94;
          *v94 = v92;
          *(_QWORD *)(v93 + 8) = v92;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          *((_QWORD *)PoolWithTag + 14) = v91;
          *((_QWORD *)PoolWithTag + 10) = v136;
          v136 = 0LL;
          *a16 = (__int64)PoolWithTag;
          v95 = a5;
          if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4488LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
          {
            *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
            PoolWithTag = (_DWORD *)*a16;
            v95 = a5;
          }
          PoolWithTag[25] = *(_DWORD *)(a1 + 280);
          if ( a4 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v95 + 104) + 8LL));
            v96 = (_QWORD *)(*a16 + 56);
            v97 = *(_QWORD **)(a4 + 128);
            if ( *v97 != a4 + 120 )
              __fastfail(3u);
            *v96 = a4 + 120;
            v96[1] = v97;
            *v97 = v96;
            *(_QWORD *)(a4 + 128) = v96;
            *(_QWORD *)(*a16 + 72) = a4;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          }
          v98 = a15;
          v99 = (__int64)a16;
          if ( a15 )
          {
            if ( (*(_DWORD *)(a15 + 156) & 0x400000) != 0 )
              SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x10u);
            if ( v98 && (*(_DWORD *)(v98 + 156) & 0x800000) != 0 )
              SetFlagInterlocked((unsigned int *)(*(_QWORD *)v99 + 8LL), 0x40000u);
          }
          v100 = *(_QWORD *)v99;
          v101 = *(_QWORD *)(*(_QWORD *)v99 + 80LL);
          if ( v101 )
          {
            v102 = *(_QWORD *)(v101 + 8);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL), 1u);
            if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
            {
              ++*(_DWORD *)(v102 + 12);
            }
            else
            {
              ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v102 + 16) + 64LL) + 144LL);
              ++*(_DWORD *)(*(_QWORD *)(v102 + 16) + 36LL);
              if ( a4 )
                ++*(_DWORD *)(a4 + 32);
            }
            v103 = a5;
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL));
            *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 384) + 448LL));
            v100 = *a16;
            v19 = v132;
            LOBYTE(v133) = v134;
            v90 = a12;
          }
          else
          {
            v103 = a5;
          }
          if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
          {
            SetFlagInterlocked((unsigned int *)(v100 + 8), 2u);
            v100 = *v104;
          }
          if ( v90 >= 0 || (v105 = *(_DWORD *)(v100 + 8), v106 = 1LL, (v105 & 2) != 0) )
            v106 = 0LL;
          v22 = a14;
          NtfsIncrementCleanupCounts(v106, *a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v106);
          v108 = *(_DWORD *)(v103 + 4);
          v110 = 0;
          if ( (v108 & 0x40000000) == 0 )
          {
            v109 = *(_QWORD *)(a2 + 48);
            v107 = *(unsigned __int8 *)(v109 + 75);
            if ( !*(_WORD *)(v109 + 75) )
              v110 = 1;
          }
          NtfsIncrementCloseCounts(v107, *a14, (v108 & 0x40000004) != 0, v110);
          v112 = a10;
          if ( (*(_BYTE *)(*a14 + 496) & 4) != 0 )
            v112 = 6;
          NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v112, *a14, *v111);
          if ( !a11 && (v133 & 7) != 0 )
          {
            v113 = *a14;
            if ( *(_DWORD *)(*a14 + 248) == 128
              && (*(_DWORD *)(v113 + 192) & 0x20000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
              && *(_DWORD *)(v113 + 200) == *(_DWORD *)(v113 + 196)
              && !*(_DWORD *)(v113 + 436) )
            {
              v114 = *(_QWORD *)(v113 + 280);
              if ( *(_QWORD *)(v114 + 16) )
              {
                if ( !*(_QWORD *)(v114 + 32)
                  && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v114 + 16), 0LL)
                  && (*(_DWORD *)(*a14 + 192) & 0x20) != 0
                  && (*(_DWORD *)(*(_QWORD *)(*a14 + 176) + 4LL) & 0x100) == 0 )
                {
                  v115 = *(struct _ERESOURCE **)(a5 + 112);
                  if ( v115 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v115) )
                  {
                    *(_DWORD *)(a1 + 4) |= 0x10000u;
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675326LL);
                  }
                  NtfsFlushAndPurgeScb(a1, *a14);
                }
              }
            }
          }
          v116 = *a14;
          v117 = *(_DWORD *)(*a14 + 248);
          if ( (v117 == 128 && *(_WORD *)v116 == 1797
             || v117 == 160
             && *(_WORD *)(v116 + 256) == 8
             && **(_QWORD **)(v116 + 264) == 0x30003300490024LL
             && (unsigned __int16)(*(_WORD *)v116 - 1795) <= 1u)
            && (unsigned int)(v112 - 2) <= 1 )
          {
            v19 = FsRtlCheckOplockEx((POPLOCK)(v116 + 88), *(PIRP *)(a1 + 104), 2u, 0LL, 0LL, 0LL);
            v118 = *(_DWORD *)(a2 + 16);
            if ( (v118 & 0x10000) != 0 || (v118 & 0x100000) != 0 )
            {
              v119 = *(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL);
              if ( v119 )
              {
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v119 + 136), 1u);
                v131 = 1;
                if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL) + 24LL)
                  || v112 == 3
                  && (v120 = *(_QWORD *)(*a14 + 512)) != 0
                  && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v120 + 120)) )
                {
                  v19 = -1073741598;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4E38u);
                  goto LABEL_306;
                }
              }
            }
            v121 = *(_DWORD *)(a2 + 16);
            if ( (v121 & 0x10000) != 0 )
            {
              v122 = *(_QWORD *)(a1 + 104);
              v147 = 0LL;
              v148 = 0LL;
              *(_QWORD *)&v147 = IoGetRequestorProcess((PIRP)v122);
              if ( (_QWORD)v147 && (*((_QWORD *)&v147 + 1) = *(_QWORD *)(v122 + 152), IoIs32bitProcess((PIRP)v122)) )
              {
                v123 = v148 | 1;
                LODWORD(v148) = v148 | 1;
              }
              else
              {
                v123 = v148;
              }
              if ( !*(_BYTE *)(v122 + 64) )
                LODWORD(v148) = v123 | 4;
              v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), *(_DWORD *)(*a14 + 200));
              v121 = *(_DWORD *)(a2 + 16);
            }
            if ( (v121 & 0x100000) != 0 )
            {
              v153 = 0LL;
              v154 = 0LL;
              NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104));
              FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), 1u);
            }
            if ( v131 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL) + 136LL));
              v131 = 0;
            }
          }
          goto LABEL_304;
        }
        ++dword_1C00A9F58;
        v89 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A9F70)(
                          (unsigned int)dword_1C00A9F64,
                          (unsigned int)dword_1C00A9F6C,
                          (unsigned int)dword_1C00A9F68);
      }
    }
    PoolWithTag = v89;
    goto LABEL_224;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v33 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 280) + 16LL)) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
    {
      v48 = *a14;
      v49 = *(_QWORD *)(*a14 + 184);
      v50 = *(_QWORD *)(v49 + 248);
      v51 = *(unsigned __int16 *)(v50 + 6);
      if ( v51 > 0x40 || (v51 & 1) != 0 )
        LOWORD(v51) = 0;
      else
        v18 = *(_WORD *)(v50 + 6);
      *(_QWORD *)&v149 = v18;
      *((_QWORD *)&v149 + 1) = v50 + 32;
      v158 = v149;
      v130 = *(unsigned __int16 *)(v48 + 256) >> 1;
      LODWORD(v126) = (unsigned __int16)v51 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v49 + 7936) >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v130,
        &create_c19446,
        KeGetCurrentThread(),
        v49,
        CompletionRoutine,
        *(_QWORD *)(v49 + 7944),
        v126,
        v50 + 32,
        *(_QWORD *)(v48 + 176),
        *(_QWORD *)(*(_QWORD *)(v48 + 176) + 8LL),
        v48,
        *(_DWORD *)(v48 + 248),
        v130,
        *(_QWORD *)(v48 + 264),
        *(unsigned __int16 *)(a2 + 26),
        v134);
    }
    v19 = -1073741757;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4C08u);
    goto LABEL_306;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
LABEL_139:
    if ( !v21 || (v65 = 0x80000000, v20) )
      v65 = 0;
    if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
    {
      v66 = 1;
    }
    else
    {
      v66 = 0;
      if ( a10 == 4 )
        v66 = 2;
    }
    v141 = v65;
    v67 = *v22;
    v68 = *(_QWORD *)(a2 + 48);
    v69 = *(unsigned __int16 *)(a2 + 26);
    v140 = v69;
    v70 = v133;
    v139 = v133;
    v71 = 0LL;
    v151 = 0LL;
    if ( v66 != 0 && (v66 & 1) != 0 && !a4 )
    {
      if ( !*(_WORD *)(v67 + 256)
        && ((v72 = *(_DWORD *)(v67 + 248), v72 == 128) || !v72 && (*(_DWORD *)(v67 + 192) & 0x10) != 0)
        || *(_DWORD *)(v67 + 248) == 160 )
      {
        v70 = v133 & 0xFFFEFFFF;
        v139 = v133 & 0xFFFEFFFF;
        v69 |= 4u;
        v140 = v69;
      }
    }
    if ( a4 )
    {
      v71 = a4 + 36;
      v151 = a4 + 36;
      if ( *(_WORD *)(v67 + 256)
        || (v73 = *(_DWORD *)(v67 + 248), v73 != 128) && (v73 || (*(_DWORD *)(v67 + 192) & 0x10) == 0) )
      {
        if ( *(_DWORD *)(v67 + 248) != 160 )
        {
          v65 |= 0x80u;
          v141 = v65;
        }
      }
    }
    IoSetLinkShareAccess(v70, v69, v68, v67 + 220, v71, v65);
    if ( v71 )
    {
      v74 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v74 - 1) <= 1u )
      {
        v75 = *(_QWORD *)(a4 + 48);
        if ( (_BYTE)v74 == 2 )
        {
          LOBYTE(v74) = 1;
          v76 = (_DWORD *)NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), v74);
          if ( v76 )
          {
            v76[9] = *(_DWORD *)(a4 + 36);
            v76[10] = *(_DWORD *)(a4 + 40);
            v76[11] = *(_DWORD *)(a4 + 44);
          }
        }
        else if ( (_BYTE)v74 == 1 )
        {
          v77 = 0LL;
          v78 = *(_QWORD **)(v75 + 48);
          while ( v78 != (_QWORD *)(v75 + 48) )
          {
            if ( (*((_DWORD *)v78 - 13) & 2) != 0 )
            {
              v78 = (_QWORD *)*v78;
            }
            else
            {
              if ( *(_BYTE *)(v78[17] + 65LL) == 2 )
              {
                v77 = v78 - 7;
                break;
              }
              v78 = (_QWORD *)*v78;
            }
          }
          if ( v77 )
          {
            v77[9] = *(_DWORD *)(a4 + 36);
            v77[10] = *(_DWORD *)(a4 + 40);
            v77[11] = *(_DWORD *)(a4 + 44);
          }
        }
      }
    }
    goto LABEL_201;
  }
  if ( a15 )
  {
    v52 = *(_QWORD *)(a15 + 184);
    *(_QWORD *)&v144 = v52;
  }
  else
  {
    LODWORD(v52) = 0;
    *(_QWORD *)&v144 = 0LL;
  }
  v53 = *(_QWORD *)(a1 + 104);
  v137 = 0;
  v138 = 0;
  v54 = *(char **)(v53 + 184);
  v55 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*((_QWORD *)v54 + 1) + 8LL);
  v159 = (__int64)v55;
  if ( !*(_QWORD *)(a5 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a5);
    v54 = *(char **)(v53 + 184);
    v55 = (struct _SECURITY_SUBJECT_CONTEXT *)v159;
  }
  v56 = *v54;
  if ( !*v54 )
  {
    if ( (v54[2] & 1) != 0 )
    {
LABEL_112:
      v57 = 1;
      goto LABEL_128;
    }
LABEL_127:
    v57 = *(_BYTE *)(v53 + 64);
    goto LABEL_128;
  }
  if ( v56 == 13 )
  {
    if ( !*(_BYTE *)(v53 + 64) && v54[1] == 4 )
    {
      v57 = 0;
      goto LABEL_128;
    }
    goto LABEL_112;
  }
  if ( v56 == 6 )
  {
    v58 = *((_DWORD *)v54 + 4);
    v59 = (unsigned int)(v58 - 10);
    if ( (unsigned int)v59 <= 0x3E )
    {
      v60 = 0x4080000000000003LL;
      if ( _bittest64(&v60, v59) )
      {
        v57 = (v54[2] & 1) == 0;
        goto LABEL_128;
      }
    }
    if ( v58 == 71 && (v54[2] & 1) != 0 )
    {
      v57 = 1;
      goto LABEL_128;
    }
    goto LABEL_127;
  }
  if ( v56 != 5 )
    goto LABEL_127;
  if ( *((_DWORD *)v54 + 4) != 71 )
    goto LABEL_127;
  v57 = 1;
  if ( (v54[2] & 1) == 0 )
    goto LABEL_127;
LABEL_128:
  v61 = v55 + 1;
  SeLockSubjectContext(v55 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v20 = TxfAccessCheck(
          a1,
          v52,
          a5,
          (_DWORD)v61,
          1,
          0,
          1179926,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v57,
          (__int64)&v138,
          0LL,
          (__int64)&v137,
          v159);
  SeUnlockSubjectContext(v61);
  v21 = 1;
  if ( v20 || (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) == 0 )
  {
    v22 = a14;
    goto LABEL_139;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v63 = *(_QWORD *)(*(_QWORD *)(*a14 + 184) + 248LL);
    v64 = *(unsigned __int16 *)(v63 + 6);
    if ( v64 <= 0x40 && (v64 & 1) == 0 )
      v18 = *(_WORD *)(v63 + 6);
    *(_QWORD *)&v150 = v18;
    *((_QWORD *)&v150 + 1) = v63 + 32;
    v153 = v150;
    McTemplateU0ppwwpidd_EtwWriteTransfer(*(unsigned __int16 *)(a2 + 26), &create_c19487, KeGetCurrentThread());
  }
  v19 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4C2Eu);
LABEL_306:
  if ( v131 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL) + 136LL));
  if ( v136 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 176) + 312LL));
  return (unsigned int)v19;
}
