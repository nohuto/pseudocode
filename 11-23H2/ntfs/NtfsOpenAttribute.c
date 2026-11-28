/*
 * XREFs of NtfsOpenAttribute @ 0x1C010B940
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C0108F30 (NtfsOpenExistingAttr.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsIncrementCleanupCounts @ 0x1C000ED80 (NtfsIncrementCleanupCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdd_EtwWriteTransfer @ 0x1C004D158 (McTemplateU0ppwwpipdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D540 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckShareAccess @ 0x1C00E1BD0 (NtfsCheckShareAccess.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00E6048 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0107CD0 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsSetFileObject @ 0x1C010D720 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsRemoveShareAccess @ 0x1C01365A0 (NtfsRemoveShareAccess.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsReCheckShareAccess @ 0x1C01675B8 (NtfsReCheckShareAccess.c)
 *     TxfDeleteTxfFo @ 0x1C017D168 (TxfDeleteTxfFo.c)
 *     NtfsQueryRequestOriginator @ 0x1C02187AC (NtfsQueryRequestOriginator.c)
 *     NtfsUpdateShareAccess @ 0x1C0218F8C (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C025338C (NtfsGetCallersUserId.c)
 *     NtfsWriteCheck @ 0x1C025AAAC (NtfsWriteCheck.c)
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
  __int64 v16; // r13
  unsigned __int16 v18; // r14
  int v19; // edi
  char v20; // si
  char v21; // bl
  __int64 *v22; // r12
  __int64 v23; // rax
  __int64 v24; // r11
  __int64 v25; // r9
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // r8d
  __int64 v29; // rdx
  unsigned int v30; // r8d
  __int64 v31; // r9
  __int64 v32; // r15
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rdx
  char v36; // al
  __int64 v37; // rcx
  unsigned int v38; // eax
  int v39; // r12d
  int v40; // ecx
  char v41; // r9
  int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // r15
  __int64 v47; // rcx
  unsigned int v48; // eax
  __int64 v49; // r12
  __int64 v50; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v51; // r8
  char *v52; // rcx
  char v53; // al
  char v54; // si
  int v55; // edx
  unsigned __int64 v56; // rax
  __int64 v57; // r9
  struct _SECURITY_SUBJECT_CONTEXT *v58; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v60; // rcx
  unsigned int v61; // eax
  unsigned int v62; // edx
  int v63; // eax
  __int64 v64; // r9
  __int64 v65; // r8
  unsigned int v66; // r11d
  unsigned int v67; // r10d
  __int64 v68; // rbx
  int v69; // eax
  BOOL v70; // eax
  int v71; // eax
  BOOL v72; // eax
  char v73; // dl
  __int64 v74; // rax
  _DWORD *v75; // rax
  _DWORD *v76; // r8
  _QWORD *v77; // rdx
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // r10
  __int64 v81; // rbx
  __int64 v82; // r9
  int v83; // eax
  BOOL v84; // eax
  int v85; // eax
  char v87; // r13
  char v88; // al
  int v89; // ecx
  _DWORD *PoolWithTag; // rax
  _DWORD *v91; // rbx
  struct _PAGED_LOOKASIDE_LIST *v92; // rcx
  int v93; // esi
  __int64 v94; // r12
  _QWORD *v95; // rax
  __int64 v96; // rcx
  _QWORD *v97; // rdx
  __int64 v98; // r11
  int CallersUserId; // eax
  _QWORD *v100; // rax
  _QWORD *v101; // rdx
  __int64 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // rbx
  __int64 v105; // rbx
  __int64 v106; // rbx
  __int64 *v107; // r11
  int v108; // eax
  __int64 v109; // rcx
  __int64 v110; // rcx
  int v111; // edx
  __int64 v112; // rax
  char v113; // r9
  __int64 *v114; // r11
  int v115; // esi
  __int64 v116; // rdx
  __int64 v117; // rax
  struct _ERESOURCE *v118; // rcx
  __int64 v119; // rbx
  int v120; // eax
  int v121; // eax
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rbx
  int v125; // eax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1D8h]
  __int64 v128; // [rsp+30h] [rbp-1C8h]
  int v129; // [rsp+40h] [rbp-1B8h]
  unsigned int v130; // [rsp+60h] [rbp-198h]
  unsigned int v131; // [rsp+60h] [rbp-198h]
  char v132; // [rsp+80h] [rbp-178h]
  int v133; // [rsp+84h] [rbp-174h]
  unsigned int v134; // [rsp+8Ch] [rbp-16Ch]
  unsigned int v135; // [rsp+94h] [rbp-164h]
  __int64 v136; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v137; // [rsp+A8h] [rbp-150h]
  int v138; // [rsp+B0h] [rbp-148h] BYREF
  int v139; // [rsp+B4h] [rbp-144h] BYREF
  unsigned int v140; // [rsp+B8h] [rbp-140h]
  unsigned int v141; // [rsp+C0h] [rbp-138h]
  unsigned int v142; // [rsp+C8h] [rbp-130h]
  int v143; // [rsp+D0h] [rbp-128h]
  int v144; // [rsp+D4h] [rbp-124h]
  __int128 v145; // [rsp+E0h] [rbp-118h]
  __int128 v146; // [rsp+F0h] [rbp-108h]
  __int128 v147; // [rsp+100h] [rbp-F8h]
  __int128 v148; // [rsp+110h] [rbp-E8h]
  __int128 v149; // [rsp+120h] [rbp-D8h]
  __int128 v150; // [rsp+130h] [rbp-C8h]
  __int64 v151; // [rsp+140h] [rbp-B8h]
  __int64 v152; // [rsp+148h] [rbp-B0h]
  __int64 v153; // [rsp+150h] [rbp-A8h]
  __int128 v154; // [rsp+160h] [rbp-98h]
  __int64 v155; // [rsp+170h] [rbp-88h]
  __int128 v156; // [rsp+180h] [rbp-78h]
  __int128 v157; // [rsp+190h] [rbp-68h]
  __int128 v158; // [rsp+1A0h] [rbp-58h]
  __int128 v159; // [rsp+1B0h] [rbp-48h]
  __int64 v161; // [rsp+210h] [rbp+18h]
  __int16 v162; // [rsp+210h] [rbp+18h]

  v16 = a2;
  v18 = 0;
  v136 = 0LL;
  v19 = 0;
  v133 = 0;
  v132 = 0;
  v20 = 0;
  v21 = 0;
  v134 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v135 = v134;
  v22 = a14;
  if ( !*a14 )
    *a14 = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
  if ( (*(_DWORD *)(*a14 + 192) & 2) != 0 )
  {
    v23 = *(_QWORD *)(*a14 + 512);
    if ( !v23 || !TxfIsolatedOpenOfLockedFile(a1, a15, *(_DWORD *)(v23 + 4), a5) )
    {
      v19 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA4AC1u);
      goto LABEL_317;
    }
  }
  v24 = *a14;
  if ( *(_DWORD *)(*a14 + 528) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 8) + 16LL) & 6) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(v24 + 184);
        v26 = *(_QWORD *)(v25 + 248);
        v27 = *(unsigned __int16 *)(v26 + 6);
        if ( v27 <= 0x40 && (v27 & 1) == 0 )
          v18 = *(_WORD *)(v26 + 6);
        *(_QWORD *)&v146 = v18;
        *((_QWORD *)&v146 + 1) = v26 + 32;
        v156 = v146;
        McTemplateU0ppwwpipdd_EtwWriteTransfer(
          *(_QWORD *)(v24 + 176),
          *(unsigned __int16 *)(v25 + 7952) >> 1,
          KeGetCurrentThread());
      }
      v19 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v28 = 674525;
      goto LABEL_20;
    }
    v16 = a2;
  }
  if ( a13 )
  {
    v22 = a14;
LABEL_315:
    if ( (*(_DWORD *)(a5 + 176) & 0x100) != 0 )
    {
      *(_DWORD *)(*v22 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(v16 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_317;
  }
  v29 = a15;
  if ( a15 )
  {
    v19 = TxfOpenFileProcessing(
            a1,
            a5,
            v24,
            a4,
            v134,
            *(_BYTE *)(v16 + 2) & 4,
            *(_QWORD *)(v16 + 48),
            a15,
            (__int64)&v136);
    v133 = v19;
    v30 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 20LL);
    v134 = v30;
    v135 = v30;
    if ( v19 )
      goto LABEL_21;
    v29 = a15;
  }
  else
  {
    v30 = v134;
  }
  v22 = a14;
  if ( (*(_DWORD *)(v16 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA4B0Cu);
      goto LABEL_317;
    }
    if ( *(_DWORD *)(*a14 + 200)
      || (*(_DWORD *)(*(_QWORD *)(v16 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(v16 + 26) & 7) != 7 )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4B1Au);
      goto LABEL_317;
    }
  }
  if ( a9 == 1 )
  {
    if ( v29 && (*(_DWORD *)(v29 + 156) & 0x40) != 0 )
    {
      v78 = 1;
    }
    else
    {
      v78 = 0;
      if ( a10 == 4 )
        v78 = 2;
    }
    v79 = *a14;
    v80 = *(_QWORD *)(v16 + 48);
    v81 = 0LL;
    v153 = 0LL;
    v82 = 0LL;
    v143 = 0;
    if ( v78 != 0 && (v78 & 1) != 0 && !a4 )
    {
      v84 = 0;
      if ( !*(_WORD *)(v79 + 256) )
      {
        v83 = *(_DWORD *)(v79 + 248);
        if ( v83 == 128 || !v83 && (*(_DWORD *)(v79 + 192) & 0x10) != 0 )
          v84 = 1;
      }
      if ( v84 || *(_DWORD *)(v79 + 248) == 160 )
      {
        *(_BYTE *)(v80 + 76) = 0;
        *(_BYTE *)(v80 + 79) = 1;
      }
    }
    if ( a4 )
    {
      v81 = a4 + 36;
      v153 = a4 + 36;
      if ( *(_WORD *)(v79 + 256)
        || (v85 = *(_DWORD *)(v79 + 248), v85 != 128) && (v85 || (*(_DWORD *)(v79 + 192) & 0x10) == 0) )
      {
        if ( *(_DWORD *)(v79 + 248) != 160 )
          v82 = 128LL;
        v143 = v82;
      }
    }
    IoUpdateLinkShareAccessEx(v80, v79 + 220, v81, v82);
    if ( v81 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) <= 1u )
      NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
    goto LABEL_213;
  }
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(v16 + 26) & 2) == 0
      && (v30 & 0x10027) != 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 280) + 16LL)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
      {
        v45 = *a14;
        v46 = *(_QWORD *)(*a14 + 184);
        v47 = *(_QWORD *)(v46 + 248);
        v48 = *(unsigned __int16 *)(v47 + 6);
        if ( v48 > 0x40 || (v48 & 1) != 0 )
        {
          LODWORD(v137) = 0;
          LOWORD(v48) = 0;
        }
        else
        {
          v18 = *(_WORD *)(v47 + 6);
          LODWORD(v137) = v18;
        }
        *(_QWORD *)&v148 = v18;
        *((_QWORD *)&v148 + 1) = v47 + 32;
        v159 = v148;
        v131 = *(unsigned __int16 *)(v45 + 256) >> 1;
        LODWORD(v128) = (unsigned __int16)v48 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v46 + 7952) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v131,
          &create_c19278,
          KeGetCurrentThread(),
          v46,
          CompletionRoutine,
          *(_QWORD *)(v46 + 7960),
          v128,
          v47 + 32,
          *(_QWORD *)(v45 + 176),
          *(_QWORD *)(*(_QWORD *)(v45 + 176) + 8LL),
          v45,
          *(_DWORD *)(v45 + 248),
          v131,
          *(_QWORD *)(v45 + 264),
          *(unsigned __int16 *)(v16 + 26),
          v135);
      }
      v19 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4B60u);
      goto LABEL_317;
    }
    if ( (*(_BYTE *)(v16 + 26) & 1) != 0 )
    {
LABEL_139:
      if ( !v21 || (v62 = 0x80000000, v20) )
        v62 = 0;
      if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
      {
        v63 = 1;
      }
      else
      {
        v63 = 0;
        if ( a10 == 4 )
          v63 = 2;
      }
      v142 = v62;
      v22 = a14;
      v64 = *a14;
      v65 = *(_QWORD *)(v16 + 48);
      v66 = *(unsigned __int16 *)(v16 + 26);
      v141 = v66;
      v67 = v134;
      v140 = v134;
      v68 = 0LL;
      v152 = 0LL;
      if ( v63 != 0 && (v63 & 1) != 0 && !a4 )
      {
        v70 = 0;
        if ( !*(_WORD *)(v64 + 256) )
        {
          v69 = *(_DWORD *)(v64 + 248);
          if ( v69 == 128 || !v69 && (*(_DWORD *)(v64 + 192) & 0x10) != 0 )
            v70 = 1;
        }
        if ( v70 || *(_DWORD *)(v64 + 248) == 160 )
        {
          v67 = v134 & 0xFFFEFFFF;
          v140 = v134 & 0xFFFEFFFF;
          v66 |= 4u;
          v141 = v66;
        }
      }
      if ( a4 )
      {
        v68 = a4 + 36;
        v152 = a4 + 36;
        v72 = 0;
        if ( !*(_WORD *)(v64 + 256) )
        {
          v71 = *(_DWORD *)(v64 + 248);
          if ( v71 == 128 || !v71 && (*(_DWORD *)(v64 + 192) & 0x10) != 0 )
            v72 = 1;
        }
        if ( !v72 && *(_DWORD *)(v64 + 248) != 160 )
        {
          v62 |= 0x80u;
          v142 = v62;
        }
      }
      IoSetLinkShareAccess(v67, v66, v65, v64 + 220, v68, v62);
      if ( v68 )
      {
        v73 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
        if ( (unsigned __int8)(v73 - 1) <= 1u )
        {
          v74 = *(_QWORD *)(a4 + 48);
          if ( v73 == 2 )
          {
            v75 = NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), 1);
            if ( v75 )
            {
              v75[9] = *(_DWORD *)(a4 + 36);
              v75[10] = *(_DWORD *)(a4 + 40);
              v75[11] = *(_DWORD *)(a4 + 44);
            }
          }
          else if ( v73 == 1 )
          {
            v76 = 0LL;
            v77 = *(_QWORD **)(v74 + 48);
            while ( v77 != (_QWORD *)(v74 + 48) )
            {
              if ( (*((_DWORD *)v77 - 13) & 2) != 0 )
              {
                v77 = (_QWORD *)*v77;
              }
              else
              {
                if ( *(_BYTE *)(v77[17] + 65LL) == 2 )
                {
                  v76 = v77 - 7;
                  break;
                }
                v77 = (_QWORD *)*v77;
              }
            }
            if ( v76 )
            {
              v76[9] = *(_DWORD *)(a4 + 36);
              v76[10] = *(_DWORD *)(a4 + 40);
              v76[11] = *(_DWORD *)(a4 + 44);
            }
          }
        }
      }
      goto LABEL_213;
    }
    if ( a15 )
    {
      v49 = *(_QWORD *)(a15 + 184);
      v137 = v49;
    }
    else
    {
      LODWORD(v49) = 0;
      v137 = 0LL;
    }
    v50 = *(_QWORD *)(a1 + 104);
    v138 = 0;
    v139 = 0;
    v51 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(v50 + 184) + 8LL) + 8LL);
    v161 = (__int64)v51;
    if ( !*(_QWORD *)(a5 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a5);
      v51 = (struct _SECURITY_SUBJECT_CONTEXT *)v161;
    }
    v52 = *(char **)(v50 + 184);
    v53 = *v52;
    if ( *v52 )
    {
      if ( v53 == 13 )
      {
        if ( !*(_BYTE *)(v50 + 64) && v52[1] == 4 )
        {
          v54 = 0;
          goto LABEL_129;
        }
        goto LABEL_113;
      }
      if ( v53 == 6 )
      {
        v55 = *((_DWORD *)v52 + 4);
        v56 = (unsigned int)(v55 - 10);
        if ( (unsigned int)v56 <= 0x3E )
        {
          v57 = 0x4080000000000003LL;
          if ( _bittest64(&v57, v56) )
          {
            v54 = (v52[2] & 1) == 0;
            goto LABEL_129;
          }
        }
        if ( v55 == 71 && (v52[2] & 1) != 0 )
        {
          v54 = 1;
          goto LABEL_129;
        }
      }
      else if ( v53 == 5 && *((_DWORD *)v52 + 4) == 71 )
      {
        v54 = 1;
        if ( (v52[2] & 1) != 0 )
        {
LABEL_129:
          v58 = v51 + 1;
          SeLockSubjectContext(v51 + 1);
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          v20 = TxfAccessCheck(
                  a1,
                  v49,
                  a5,
                  (_DWORD)v58,
                  1,
                  0,
                  1179926,
                  0,
                  0LL,
                  (__int64)FileObjectGenericMapping,
                  v54,
                  (__int64)&v139,
                  0LL,
                  (__int64)&v138,
                  v161);
          SeUnlockSubjectContext(v58);
          v21 = 1;
          if ( !v20 && (*(_DWORD *)(*(_QWORD *)(v16 + 48) + 80LL) & 0x2000000) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
            {
              v60 = *(_QWORD *)(*(_QWORD *)(*a14 + 184) + 248LL);
              v61 = *(unsigned __int16 *)(v60 + 6);
              if ( v61 <= 0x40 && (v61 & 1) == 0 )
                v18 = *(_WORD *)(v60 + 6);
              *(_QWORD *)&v149 = v18;
              *((_QWORD *)&v149 + 1) = v60 + 32;
              v154 = v149;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                *(unsigned __int16 *)(v16 + 26),
                &create_c19319,
                KeGetCurrentThread());
            }
            v19 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_21;
            v28 = 674694;
LABEL_20:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v28);
LABEL_21:
            v22 = a14;
            goto LABEL_317;
          }
          goto LABEL_139;
        }
      }
    }
    else if ( (v52[2] & 1) != 0 )
    {
LABEL_113:
      v54 = 1;
      goto LABEL_129;
    }
    v54 = *(_BYTE *)(v50 + 64);
    goto LABEL_129;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v43 = *(_QWORD *)(v16 + 48);
    *(_WORD *)(v43 + 74) = 257;
    *(_BYTE *)(v43 + 76) = 1;
    if ( v29 && (*(_DWORD *)(v29 + 156) & 0x40) != 0 )
    {
      v44 = 1LL;
    }
    else
    {
      v44 = 0LL;
      if ( a10 == 4 )
        v44 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(v16 + 48), v44, *a14, a4);
    goto LABEL_213;
  }
  if ( (*(_BYTE *)(v16 + 26) & 2) == 0
    && (v30 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 280) + 16LL)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
    {
      v31 = *a14;
      v32 = *(_QWORD *)(*a14 + 184);
      v33 = *(_QWORD *)(v32 + 248);
      v34 = *(unsigned __int16 *)(v33 + 6);
      if ( v34 > 0x40 || (v34 & 1) != 0 )
        LOWORD(v34) = 0;
      else
        v18 = *(_WORD *)(v33 + 6);
      *(_QWORD *)&v145 = v18;
      *((_QWORD *)&v145 + 1) = v33 + 32;
      v157 = v145;
      v130 = *(unsigned __int16 *)(v31 + 256) >> 1;
      LODWORD(v128) = (unsigned __int16)v34 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v32 + 7952) >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v130,
        &create_c19422,
        KeGetCurrentThread(),
        v32,
        CompletionRoutine,
        *(_QWORD *)(v32 + 7960),
        v128,
        v33 + 32,
        *(_QWORD *)(v31 + 176),
        *(_QWORD *)(*(_QWORD *)(v31 + 176) + 8LL),
        v31,
        *(_DWORD *)(v31 + 248),
        v130,
        *(_QWORD *)(v31 + 264),
        *(unsigned __int16 *)(v16 + 26),
        v135);
    }
    v19 = -1073741757;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4BF0u);
    goto LABEL_317;
  }
  if ( (*(_BYTE *)(v16 + 26) & 1) != 0 )
    goto LABEL_68;
  if ( a15 )
    v35 = *(_QWORD *)(a15 + 184);
  else
    v35 = 0LL;
  v36 = NtfsWriteCheck(a1, v35, a5, *(_QWORD *)(a1 + 104));
  v20 = v36;
  if ( !v36 && (*(_DWORD *)(*(_QWORD *)(v16 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
      v38 = *(unsigned __int16 *)(v37 + 6);
      if ( v38 <= 0x40 && (v38 & 1) == 0 )
        v18 = *(_WORD *)(v37 + 6);
      *(_QWORD *)&v147 = v18;
      *((_QWORD *)&v147 + 1) = v37 + 32;
      v158 = v147;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a5 + 8), &create_c19461, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4C14u);
    goto LABEL_317;
  }
  v21 = 1;
  if ( v36 )
  {
LABEL_68:
    v40 = 1;
    v39 = -2147483647;
  }
  else
  {
    v39 = -2147483647;
    v40 = -2147483647;
  }
  if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
  {
    v41 = 1;
  }
  else
  {
    v41 = 0;
    if ( a10 == 4 )
      v41 = 2;
  }
  v19 = NtfsCheckShareAccess(v134, *(unsigned __int16 *)(v16 + 26), *(_QWORD *)(v16 + 48), v41, *a14, a4, v40);
  v133 = v19;
  if ( v19 >= 0 )
  {
    v22 = a14;
    goto LABEL_213;
  }
  if ( !v21 || v20 )
    v39 = 1;
  if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
  {
    v42 = 1;
  }
  else
  {
    v42 = 0;
    if ( a10 == 4 )
      v42 = 2;
  }
  v129 = v39;
  v22 = a14;
  v19 = NtfsReCheckShareAccess(
          a15,
          *(unsigned __int8 *)(v16 + 19),
          *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL),
          *(unsigned __int16 *)(v16 + 26),
          *(_QWORD *)(v16 + 48),
          v42,
          *a14,
          a4,
          v129);
  v133 = v19;
  if ( v19 >= 0 )
  {
LABEL_213:
    if ( ((*(_DWORD *)(a1 + 428) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 392) )
    {
      a12 |= 0x80000000;
    }
    if ( a8 == 160 || a10 == 4 )
    {
      v87 = 1;
      v144 = 1;
      v88 = 1;
    }
    else
    {
      v87 = 0;
      v144 = 0;
      v88 = 0;
    }
    *(_QWORD *)&v145 = *(_QWORD *)(a2 + 48);
    v162 = *(_WORD *)(a5 + 34);
    *(_QWORD *)&v146 = *v22;
    v89 = *(_DWORD *)(a5 + 4);
    if ( (v89 & 2) != 0 )
    {
      if ( v88 )
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
      else
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
    }
    else
    {
      if ( (v89 & 0x400) != 0 && (v91 = (_DWORD *)(a5 + 1112), !*(_WORD *)(a5 + 1112))
        || !v88 && (v89 & 0x200) != 0 && (v91 = (_DWORD *)(a5 + 984), !*(_WORD *)(a5 + 984)) )
      {
LABEL_234:
        if ( v87 )
        {
          memset(v91, 0, 0xD0uLL);
          *v91 = 13633288;
        }
        else
        {
          *(_OWORD *)v91 = 0LL;
          *((_OWORD *)v91 + 1) = 0LL;
          *((_OWORD *)v91 + 2) = 0LL;
          *((_OWORD *)v91 + 3) = 0LL;
          *((_OWORD *)v91 + 4) = 0LL;
          *((_OWORD *)v91 + 5) = 0LL;
          *((_OWORD *)v91 + 6) = 0LL;
          *((_OWORD *)v91 + 7) = 0LL;
          *((_QWORD *)v91 + 16) = 0LL;
          *v91 = 8914697;
        }
        *((_WORD *)v91 + 17) = v162;
        v93 = a12;
        v91[1] = a12;
        v94 = v145;
        *((_OWORD *)v91 + 1) = *(_OWORD *)(v145 + 88);
        *((_WORD *)v91 + 16) = a6;
        *((_QWORD *)v91 + 8) = v91 + 14;
        *((_QWORD *)v91 + 7) = v91 + 14;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
        v95 = v91 + 10;
        v96 = v146 + 464;
        v97 = *(_QWORD **)(v146 + 472);
        if ( *v97 != (_QWORD)v146 + 464LL )
          __fastfail(3u);
        *v95 = v96;
        *((_QWORD *)v91 + 6) = v97;
        *v97 = v95;
        *(_QWORD *)(v96 + 8) = v95;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
        *((_QWORD *)v91 + 14) = v94;
        *((_QWORD *)v91 + 10) = v136;
        v136 = 0LL;
        v98 = (__int64)a16;
        *a16 = (__int64)v91;
        v16 = a2;
        if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4504LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
        {
          CallersUserId = NtfsGetCallersUserId(a1);
          v98 = (__int64)a16;
          *(_DWORD *)(*a16 + 92) = CallersUserId;
        }
        *(_DWORD *)(*(_QWORD *)v98 + 100LL) = *(_DWORD *)(a1 + 264);
        if ( a4 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          v100 = (_QWORD *)(*a16 + 56);
          v101 = *(_QWORD **)(a4 + 128);
          if ( *v101 != a4 + 120 )
            __fastfail(3u);
          *v100 = a4 + 120;
          v100[1] = v101;
          *v101 = v100;
          *(_QWORD *)(a4 + 128) = v100;
          *(_QWORD *)(*a16 + 72) = a4;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          v98 = (__int64)a16;
        }
        v102 = a15;
        if ( a15 )
        {
          if ( (*(_DWORD *)(a15 + 156) & 0x400000) != 0 )
            SetFlagInterlocked((unsigned int *)(*(_QWORD *)v98 + 8LL), 0x10u);
          if ( v102 && (*(_DWORD *)(v102 + 156) & 0x800000) != 0 )
            SetFlagInterlocked((unsigned int *)(*(_QWORD *)v98 + 8LL), 0x40000u);
        }
        v103 = *(_QWORD *)v98;
        v104 = *(_QWORD *)(*(_QWORD *)v98 + 80LL);
        if ( v104 )
        {
          v105 = *(_QWORD *)(v104 + 8);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL), 1u);
          if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
          {
            ++*(_DWORD *)(v105 + 12);
          }
          else
          {
            ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v105 + 16) + 64LL) + 144LL);
            ++*(_DWORD *)(*(_QWORD *)(v105 + 16) + 36LL);
            if ( a4 )
              ++*(_DWORD *)(a4 + 32);
          }
          v106 = a5;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL));
          *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
          v103 = *a16;
          v19 = v133;
          LOBYTE(v134) = v135;
          v93 = a12;
        }
        else
        {
          v106 = a5;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        {
          SetFlagInterlocked((unsigned int *)(v103 + 8), 2u);
          v103 = *v107;
        }
        if ( v93 >= 0 || (v108 = *(_DWORD *)(v103 + 8), v109 = 1LL, (v108 & 2) != 0) )
          v109 = 0LL;
        v22 = a14;
        NtfsIncrementCleanupCounts(v109, *a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v109);
        v111 = *(_DWORD *)(v106 + 4);
        v113 = 0;
        if ( (v111 & 0x40000000) == 0 )
        {
          v112 = *(_QWORD *)(a2 + 48);
          v110 = *(unsigned __int8 *)(v112 + 75);
          if ( !*(_WORD *)(v112 + 75) )
            v113 = 1;
        }
        NtfsIncrementCloseCounts(v110, *a14, (v111 & 0x40000004) != 0, v113);
        v115 = a10;
        if ( (*(_BYTE *)(*a14 + 496) & 4) != 0 )
          v115 = 6;
        NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v115, *a14, *v114);
        if ( !a11 && (v134 & 7) != 0 )
        {
          v116 = *a14;
          if ( *(_DWORD *)(*a14 + 248) == 128
            && (*(_DWORD *)(v116 + 192) & 0x20000) == 0
            && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
            && *(_DWORD *)(v116 + 200) == *(_DWORD *)(v116 + 196)
            && !*(_DWORD *)(v116 + 436) )
          {
            v117 = *(_QWORD *)(v116 + 280);
            if ( *(_QWORD *)(v117 + 16) )
            {
              if ( !*(_QWORD *)(v117 + 32)
                && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v117 + 16), 0LL)
                && (*(_DWORD *)(*a14 + 192) & 0x20) != 0
                && (*(_DWORD *)(*(_QWORD *)(*a14 + 176) + 4LL) & 0x100) == 0 )
              {
                v118 = *(struct _ERESOURCE **)(v106 + 112);
                if ( v118 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v118) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675158LL);
                }
                NtfsFlushAndPurgeScb(a1, *a14);
              }
            }
          }
        }
        v119 = *a14;
        v120 = *(_DWORD *)(*a14 + 248);
        if ( (v120 == 128 && *(_WORD *)v119 == 1797
           || v120 == 160
           && *(_WORD *)(v119 + 256) == 8
           && !memcmp(*(const void **)(v119 + 264), L"$I30", 8uLL)
           && (unsigned __int16)(*(_WORD *)v119 - 1795) <= 1u)
          && (unsigned int)(v115 - 2) <= 1 )
        {
          v19 = FsRtlCheckOplockEx((POPLOCK)(v119 + 88), *(PIRP *)(a1 + 104), 2u, 0LL, 0LL, 0LL);
          v121 = *(_DWORD *)(a2 + 16);
          if ( (v121 & 0x10000) != 0 || (v121 & 0x100000) != 0 )
          {
            v122 = *(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL);
            if ( v122 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v122 + 136), 1u);
              v132 = 1;
              if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL) + 24LL)
                || v115 == 3
                && (v123 = *(_QWORD *)(*a14 + 512)) != 0
                && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v123 + 120)) )
              {
                v19 = -1073741598;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4D90u);
                goto LABEL_317;
              }
            }
          }
          if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
          {
            v124 = *(_QWORD *)(a1 + 104);
            v150 = 0LL;
            v151 = 0LL;
            *(_QWORD *)&v150 = IoGetRequestorProcess((PIRP)v124);
            if ( (_QWORD)v150 && (*((_QWORD *)&v150 + 1) = *(_QWORD *)(v124 + 152), IoIs32bitProcess((PIRP)v124)) )
            {
              v125 = v151 | 1;
              LODWORD(v151) = v151 | 1;
            }
            else
            {
              v125 = v151;
            }
            if ( !*(_BYTE *)(v124 + 64) )
              LODWORD(v151) = v125 | 4;
            v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), *(_DWORD *)(*a14 + 200));
          }
          if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
          {
            v154 = 0LL;
            v155 = 0LL;
            NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104));
            FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), 1u);
          }
          if ( v132 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 176) + 320LL) + 136LL));
            v132 = 0;
          }
        }
        goto LABEL_315;
      }
      v92 = &NtfsCcbLookasideList;
      if ( !v87 )
        v92 = &NtfsCcbDataLookasideList;
      PoolWithTag = ExAllocateFromPagedLookasideList(v92);
    }
    v91 = PoolWithTag;
    goto LABEL_234;
  }
LABEL_317:
  if ( v132 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v22 + 176) + 320LL) + 136LL));
  if ( v136 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*v22 + 176) + 312LL));
  return (unsigned int)v19;
}
