/*
 * XREFs of sub_1C001A500 @ 0x1C001A500
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C003AE7C @ 0x1C003AE7C (sub_1C003AE7C.c)
 * Callees:
 *     sub_1C00019E0 @ 0x1C00019E0 (sub_1C00019E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C003F95C @ 0x1C003F95C (sub_1C003F95C.c)
 */

__int64 __fastcall sub_1C001A500(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  ULONG_PTR v8; // rbp
  char v9; // r10
  __int64 v10; // r12
  __int64 v11; // r13
  bool v12; // zf
  __int64 v13; // rsi
  char *v14; // r11
  unsigned int v15; // r14d
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r15
  ULONG_PTR v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // ebp
  void *Pool2; // rax
  __int64 v25; // rdx
  struct _MDL *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  PVOID v30; // rax
  ULONG v31; // r9d
  PMDL v32; // rax
  char *v33; // r13
  int v34; // r8d
  ULONG v35; // eax
  ULONG v36; // edx
  unsigned int v37; // ebp
  __int64 v38; // rbp
  int v39; // r11d
  __int64 v40; // rcx
  ULONG v41; // r11d
  int *v42; // r10
  unsigned int v43; // r9d
  bool v44; // al
  char v45; // dl
  unsigned __int8 v46; // r8
  __int64 v47; // r11
  int v48; // ecx
  char v49; // cl
  unsigned int v50; // eax
  ULONG v51; // eax
  KSPIN_LOCK *v52; // rcx
  _QWORD **v53; // rbp
  KIRQL v54; // al
  _QWORD *v55; // r14
  KIRQL v56; // dl
  _DWORD *v57; // rax
  _QWORD *v58; // r14
  __int64 v59; // r12
  __int64 ContiguousNodeMemory; // rax
  void *v61; // rbp
  _QWORD *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // r8
  ULONG v65; // ecx
  char v66; // al
  struct _MDL *v67; // rax
  struct _MDL *v68; // r12
  __int64 v69; // r8
  _QWORD *v70; // rcx
  _QWORD *v71; // rax
  int v72; // r11d
  int v73; // ecx
  unsigned int v74; // r10d
  struct _MDL *v75; // rcx
  void *v76; // rcx
  int v77; // ecx
  int v78; // eax
  int v79; // r8d
  __int64 v80; // rcx
  unsigned int v81; // r8d
  __int64 v82; // rdx
  __int64 v83; // rcx
  unsigned int v84; // ebp
  __int64 v85; // r13
  _DWORD *v86; // rax
  _DWORD *v87; // r14
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  unsigned int v93; // r13d
  unsigned int v94; // esi
  __int64 v95; // rbp
  _DWORD *v96; // rax
  _DWORD *v97; // r14
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  volatile signed __int32 *v103; // r14
  _QWORD *v104; // r13
  ULONG_PTR v105; // rbp
  KIRQL v106; // al
  __int64 v107; // rbp
  _DWORD *v108; // r8
  unsigned int v109; // edi
  __int64 v110; // rax
  _QWORD *v111; // rcx
  _QWORD *v112; // r8
  __int64 v113; // rdx
  int v114; // r9d
  __int64 v115; // rdx
  __int64 v116; // rcx
  _QWORD *v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // r9
  _QWORD *v123; // rcx
  _QWORD *v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rax
  int v128; // eax
  unsigned int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rax
  _QWORD *v133; // rbx
  _QWORD *v134; // rax
  __int64 v135; // rdi
  __int64 v136; // rdx
  _QWORD *v137; // rcx
  struct _MDL *v138; // rcx
  void *v139; // rcx
  char v141; // [rsp+40h] [rbp-D8h]
  KIRQL v142; // [rsp+41h] [rbp-D7h]
  unsigned int v143; // [rsp+44h] [rbp-D4h]
  unsigned int v144; // [rsp+44h] [rbp-D4h]
  int v145; // [rsp+48h] [rbp-D0h]
  ULONG v146; // [rsp+4Ch] [rbp-CCh]
  int v147; // [rsp+4Ch] [rbp-CCh]
  unsigned int v148; // [rsp+50h] [rbp-C8h]
  int v149; // [rsp+54h] [rbp-C4h]
  _QWORD *v150; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD **v151; // [rsp+60h] [rbp-B8h]
  unsigned int v152; // [rsp+68h] [rbp-B0h]
  int v153; // [rsp+6Ch] [rbp-ACh]
  ULONG v154; // [rsp+70h] [rbp-A8h]
  unsigned int v155; // [rsp+74h] [rbp-A4h]
  unsigned int v156; // [rsp+78h] [rbp-A0h]
  char *v157; // [rsp+80h] [rbp-98h]
  ULONG Length; // [rsp+88h] [rbp-90h]
  unsigned int v159; // [rsp+90h] [rbp-88h]
  int v160; // [rsp+98h] [rbp-80h] BYREF
  ULONG_PTR v161; // [rsp+A0h] [rbp-78h]
  __int64 v162; // [rsp+A8h] [rbp-70h]
  PMDL Mdl; // [rsp+B0h] [rbp-68h]
  PVOID P; // [rsp+B8h] [rbp-60h]
  __int64 v165; // [rsp+C0h] [rbp-58h]
  int (__fastcall *v166)(__int64, _QWORD, char *, _QWORD, int *, _QWORD); // [rsp+C8h] [rbp-50h]

  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v157 = 0LL;
  v10 = a2;
  v141 = 0;
  v11 = a1;
  P = 0LL;
  v12 = *(_DWORD *)v8 == 1329874504;
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v15 = 0;
  v152 = 0;
  v161 = v8;
  if ( !v12 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v16 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v16 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x48706950uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v165 = *(_QWORD *)(v8 + 2144);
  v162 = 0LL;
  v145 = 0;
  v166 = *(int (__fastcall **)(__int64, _QWORD, char *, _QWORD, int *, _QWORD))(*(_QWORD *)(v165 + 8) + 104LL);
  v151 = &v150;
  v150 = &v150;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v19 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v19 = 1768059509;
    *(_QWORD *)(v19 + 8) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v19 + 16) = *(unsigned int *)(a2 + 36);
    *(_QWORD *)(v19 + 24) = *(unsigned int *)(a2 + 32);
  }
  if ( *(_BYTE *)(v8 + 5776) && *(_DWORD *)(a2 + 36) )
  {
    v20 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
    {
      v14 = *(char **)(v20 + 24);
      v157 = v14;
    }
    else
    {
      v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, dword_1C0049780 | 0x40000010u);
      v157 = v14;
      v9 = 0;
    }
    if ( !v14 )
    {
      v21 = *(_QWORD *)(v11 + 64);
      if ( !*(_QWORD *)(v21 + 40) )
      {
LABEL_20:
        v23 = -1073737728;
        goto LABEL_218;
      }
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 828602484;
LABEL_19:
      *(_QWORD *)(v22 + 8) = v10;
      *(_QWORD *)(v22 + 16) = *(unsigned int *)(v10 + 36);
      *(_QWORD *)(v22 + 24) = 0LL;
      goto LABEL_20;
    }
    if ( ((unsigned __int8)v14 & 0x1F) != 0
      && (*(_DWORD *)(v18 + 32) & 2) == 0
      && *(_DWORD *)(v18 + 444)
      && ((((((unsigned __int16)*(_DWORD *)(v10 + 36) - 1) & 0xFFF) + ((unsigned __int16)v14 & 0xFFFu)) >> 12)
        + ((unsigned int)(*(_DWORD *)(v10 + 36) - 1) >> 12)
        + 1 >= 2
       || ((unsigned __int8)v14 & 7) != 0) )
    {
      Pool2 = (void *)ExAllocatePool2(64LL, *(unsigned int *)(v10 + 36), 1885500277LL);
      P = Pool2;
      if ( !Pool2 )
      {
        v25 = *(_QWORD *)(v11 + 64);
        if ( !*(_QWORD *)(v25 + 40) )
          goto LABEL_20;
        v22 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v22 = 845379700;
        goto LABEL_19;
      }
      v26 = IoAllocateMdl(Pool2, *(_DWORD *)(v10 + 36), 0, 0, 0LL);
      Mdl = v26;
      if ( !v26 )
      {
        v27 = *(_QWORD *)(v11 + 64);
        if ( !*(_QWORD *)(v27 + 40) )
          goto LABEL_20;
        v22 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v22 = 862156916;
        goto LABEL_19;
      }
      MmBuildMdlForNonPagedPool(v26);
      if ( *(_DWORD *)(v18 + 448) == 1 || *(_DWORD *)(v18 + 444) == 1 )
      {
        v28 = *(_QWORD *)(v11 + 64);
        if ( *(_QWORD *)(v28 + 40) )
        {
          v29 = *(_QWORD *)(v28 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
          *(_DWORD *)v29 = 878934132;
          *(_QWORD *)(v29 + 8) = v10;
          *(_QWORD *)(v29 + 16) = *(unsigned int *)(v10 + 36);
          v30 = v157;
          *(_QWORD *)(v29 + 24) = v157;
        }
        else
        {
          v30 = v157;
        }
        sub_1C001F740(P, v30, *(unsigned int *)(v10 + 36));
      }
      v14 = v157;
      v9 = 1;
      v141 = 1;
    }
  }
  v31 = *(_DWORD *)(v10 + 36);
  v146 = v31;
  if ( !v31 || !*(_DWORD *)(v8 + 2152) )
  {
    v74 = 0;
    v149 = 0;
    v73 = 0;
    v72 = 0;
LABEL_110:
    v77 = 152 * v73;
    v12 = *(_WORD *)(v10 + 2) == 10;
    v156 = 24 * v74 + 952;
    v155 = v77;
    if ( v12 )
      v78 = 56 * *(_DWORD *)(v10 + 132) + 72;
    else
      v78 = 0;
    v79 = v77 + v78;
    v147 = v78;
    v80 = *(_QWORD *)(v11 + 64);
    v81 = 24 * v74 + 952 + v79;
    v144 = v81;
    if ( *(_QWORD *)(v80 + 40) )
    {
      v82 = *(_QWORD *)(v80 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
      *(_DWORD *)v82 = 1935888980;
      v83 = *(unsigned int *)(*(_QWORD *)(v8 + 1096) + 80LL);
      *(_QWORD *)(v82 + 16) = v81;
      *(_QWORD *)(v82 + 24) = v74;
      *(_QWORD *)(v82 + 8) = v83;
    }
    if ( v72 )
    {
      v84 = v72 + 16;
      if ( (unsigned int)(v72 + 16) < 0x1000
        && (v85 = qword_1C00495C0[(unsigned __int64)v84 >> 9]) != 0
        && (v86 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v85 + 16)), (v87 = v86) != 0LL) )
      {
        sub_1C001FA40(v86, 0LL, v84);
        _InterlockedIncrement((volatile signed __int32 *)(v85 + 4));
        v88 = (__int64)v87;
        *(_QWORD *)v87 = v85;
        v87[2] = v84;
      }
      else
      {
        v88 = ExAllocatePool2(64LL, v84, 1885500277LL);
        v87 = (_DWORD *)v88;
        if ( v88 )
        {
          *(_QWORD *)v88 = 0LL;
          *(_DWORD *)(v88 + 8) = v84;
        }
        else
        {
          v88 = 0LL;
        }
      }
      v89 = v88 + 12;
      if ( !v87 )
        v89 = 0LL;
      v162 = v89;
      if ( !v89 )
      {
        if ( (*(_DWORD *)(v10 + 32) & 0x10) == 0 )
          goto LABEL_20;
        v90 = *(_QWORD *)(v18 + 696);
        if ( !v90
          || *(_DWORD *)(v10 + 36) > *(_DWORD *)v90
          || _InterlockedCompareExchange((volatile signed __int32 *)(v90 + 48), 1, 0) )
        {
          v92 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v18 + 696) + 72LL) = KeGetCurrentThread();
          v91 = *(_QWORD *)(v18 + 696);
          v92 = *(_QWORD *)(v91 + 56);
          v145 = *(_DWORD *)(v91 + 64);
        }
        v162 = v92;
        if ( !v92 )
          goto LABEL_20;
      }
      v81 = v144;
    }
    v93 = v81 + *(_DWORD *)(*(_QWORD *)(v161 + 1096) + 80LL);
    if ( v93 < v81 )
    {
      v23 = -2147482880;
      goto LABEL_208;
    }
    if ( !v93 )
      goto LABEL_146;
    v94 = v93 + 16;
    if ( v93 + 16 < 0x1000
      && (v95 = qword_1C00495C0[(unsigned __int64)v94 >> 9]) != 0
      && (v96 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v95 + 16)), (v97 = v96) != 0LL) )
    {
      sub_1C001FA40(v96, 0LL, v94);
      _InterlockedIncrement((volatile signed __int32 *)(v95 + 4));
      v98 = (__int64)v97;
      *(_QWORD *)v97 = v95;
      v97[2] = v94;
    }
    else
    {
      v98 = ExAllocatePool2(64LL, v94, 1885500277LL);
      v97 = (_DWORD *)v98;
      if ( v98 )
      {
        *(_QWORD *)v98 = 0LL;
        *(_DWORD *)(v98 + 8) = v94;
      }
      else
      {
        v98 = 0LL;
      }
    }
    v13 = v98 + 12;
    if ( !v97 )
      v13 = 0LL;
    if ( !v13 )
    {
LABEL_146:
      if ( (*(_DWORD *)(v10 + 32) & 0x10) == 0 )
      {
        v13 = 0LL;
        v100 = *(_QWORD *)(a1 + 64);
        goto LABEL_205;
      }
      v99 = *(_QWORD *)(v18 + 696);
      if ( !v99
        || v93 > *(_DWORD *)(v99 + 28)
        || _InterlockedCompareExchange((volatile signed __int32 *)(v99 + 24), 1, 0) )
      {
        v13 = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v18 + 696) + 40LL) = KeGetCurrentThread();
        sub_1C001FA40(*(_QWORD *)(*(_QWORD *)(v18 + 696) + 32LL), 0LL, *(unsigned int *)(*(_QWORD *)(v18 + 696) + 28LL));
        v13 = *(_QWORD *)(*(_QWORD *)(v18 + 696) + 32LL);
      }
    }
    v100 = *(_QWORD *)(a1 + 64);
    if ( v13 )
    {
      if ( *(_QWORD *)(v100 + 40) )
      {
        v101 = *(_QWORD *)(v100 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v100 + 24)) & *(_DWORD *)(v100 + 32));
        v102 = a4;
        *(_DWORD *)v101 = 1381264481;
        *(_QWORD *)(v101 + 8) = v13;
        *(_QWORD *)(v101 + 16) = v10;
        *(_QWORD *)(v101 + 24) = a4;
      }
      else
      {
        v102 = a4;
      }
      v103 = (volatile signed __int32 *)(v13 + 108);
      *(_DWORD *)(v13 + 132) = a6;
      v104 = (_QWORD *)(v13 + 440);
      *(_QWORD *)(v13 + 256) = a3;
      *(_QWORD *)(v13 + 224) = a5;
      *(_DWORD *)(v13 + 48) = 1131967060;
      *(_DWORD *)(v13 + 108) = 0;
      *(_QWORD *)(v13 + 208) = v102;
      *(_QWORD *)(v13 + 232) = v10;
      *(_DWORD *)(v13 + 112) = 0;
      *(_QWORD *)(v13 + 432) = v13;
      *(_DWORD *)(v13 + 200) = -1;
      *(_QWORD *)(v13 + 296) = 0LL;
      *(_QWORD *)(v13 + 304) = 0LL;
      *(_QWORD *)(v13 + 264) = 0LL;
      *(_QWORD *)(v13 + 272) = 0LL;
      *(_QWORD *)(v13 + 280) = 0LL;
      *(_QWORD *)(v13 + 288) = 0LL;
      *(_QWORD *)(v13 + 480) = 0LL;
      *(_QWORD *)(v13 + 488) = 0LL;
      *(_QWORD *)(v13 + 496) = 0LL;
      *(_QWORD *)(v13 + 504) = 0LL;
      *(_QWORD *)v13 = 0LL;
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_QWORD *)(v13 + 328) = 0LL;
      *(_QWORD *)(v13 + 336) = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_QWORD *)(v13 + 32) = 0LL;
      *(_QWORD *)(v13 + 40) = 0LL;
      *(_QWORD *)(v13 + 312) = 0LL;
      *(_QWORD *)(v13 + 320) = 0LL;
      v105 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v105 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v105, 0x4F444648uLL, 0LL);
      v106 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v105 + 4608));
      v142 = v106;
      *(_DWORD *)(v105 + 4616) = 1;
      v107 = a1;
      v108 = *(_DWORD **)(a1 + 64);
      if ( *v108 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v108, 0x4F444648uLL, 0LL);
      if ( v13 == -440 )
      {
        v109 = -1073741811;
      }
      else
      {
        *v104 = 0LL;
        if ( v18 )
        {
          v110 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
          v111 = (_QWORD *)(v18 + 640);
          v112 = (_QWORD *)v110;
          if ( !v110 )
            v112 = (_QWORD *)(v18 + 640);
          v113 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v113 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          v114 = *(_DWORD *)(v18 + 96);
          if ( ((v114 - 2) & 0xFFFFFFFA) != 0 || v114 == 6 )
          {
            if ( v112 == v111 )
            {
              if ( *(_QWORD *)(v113 + 40) )
              {
                v118 = *(_QWORD *)(v113 + 40)
                     + 32LL
                     * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32));
                *(_DWORD *)v118 = 726823013;
                *(_QWORD *)(v118 + 8) = v18;
                *(_QWORD *)(v118 + 16) = 0LL;
                *(_QWORD *)(v118 + 24) = v13;
              }
              ++*(_DWORD *)(v18 + 552);
            }
            else
            {
              v112[3] = v18;
              *((_DWORD *)v112 + 4) = 1718767685;
              v112[4] = v13;
              *((_DWORD *)v112 + 10) = 1920225349;
              v112[6] = KeGetCurrentThread();
              v115 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v115 + 40) )
              {
                v116 = *(_QWORD *)(v115 + 40)
                     + 32LL
                     * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v115 + 24)) & *(_DWORD *)(v115 + 32));
                *(_DWORD *)v116 = 728920165;
                *(_QWORD *)(v116 + 8) = v18;
                *(_QWORD *)(v116 + 16) = v112;
                *(_QWORD *)(v116 + 24) = v13;
              }
              v117 = *(_QWORD **)(v18 + 520);
              if ( *v117 != v18 + 512 )
                goto LABEL_233;
              *v112 = v18 + 512;
              v112[1] = v117;
              *v117 = v112;
              *(_QWORD *)(v18 + 520) = v112;
            }
            v109 = 0;
            *v104 = v112;
          }
          else
          {
            v109 = -1073741810;
            if ( v112 != v111 )
              ExFreePoolWithTag(v112, 0x70627375u);
          }
          v106 = v142;
          v107 = a1;
        }
        else
        {
          v109 = -1073741811;
        }
      }
      v119 = *(_QWORD *)(v107 + 64);
      if ( *(_DWORD *)v119 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v107 + 64), 0x4F444648uLL, 0LL);
      *(_DWORD *)(v119 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v119 + 4608), v106);
      if ( (v109 & 0xC0000000) != 0xC0000000 )
      {
        v123 = (_QWORD *)(v13 + 416);
        *(_DWORD *)(v13 + 120) = v144;
        *(_QWORD *)(v13 + 424) = v13 + 416;
        *(_QWORD *)(v13 + 416) = v13 + 416;
        *(_QWORD *)(v13 + 448) = v13 + v144;
        *(_QWORD *)(v13 + 408) = v13 + 400;
        *(_QWORD *)(v13 + 400) = v13 + 400;
        v124 = v150;
        if ( v150 == &v150 )
        {
          *v123 = v123;
        }
        else
        {
          *v123 = v150;
          *(_QWORD *)(v13 + 424) = v151;
          v124[1] = v123;
          **(_QWORD **)(v13 + 424) = v13 + 416;
          v151 = &v150;
          v150 = &v150;
        }
        v125 = v156;
        *(_DWORD *)(v13 + 560) = v149;
        v126 = v13 + v125;
        *(_DWORD *)(v13 + 564) = v149;
        v127 = v155;
        if ( v155 )
          *(_QWORD *)(v13 + 568) = v126;
        if ( v147 )
        {
          *(_QWORD *)(v13 + 512) = v126 + v127;
          v128 = *(unsigned __int8 *)(v18 + 430);
        }
        else
        {
          *(_QWORD *)(v13 + 512) = 0LL;
          v128 = 0;
        }
        *(_DWORD *)(v13 + 520) = v128;
        v129 = v144 + *(_DWORD *)(*(_QWORD *)(v161 + 1096) + 80LL);
        *(_DWORD *)(v13 + 920) = 0;
        *(_DWORD *)(v13 + 116) = v129;
        *(_DWORD *)(v13 + 128) = 0;
        if ( a3 )
        {
          *(_WORD *)(v13 + 524) = a3[70];
          *(_WORD *)(v13 + 526) = a3[71];
          *(_WORD *)(v13 + 528) = a3[124];
          *(_WORD *)(v13 + 530) = a3[125];
          *(_WORD *)(v13 + 532) = a3[126];
          *(_WORD *)(v13 + 534) = a3[127];
          *(_WORD *)(v13 + 536) = a3[128];
          *(_WORD *)(v13 + 538) = a3[129];
          *(_WORD *)(v13 + 540) = a3[130];
          *(_WORD *)(v13 + 542) = a3[131];
          *(_WORD *)(v13 + 544) = a3[132];
          *(_WORD *)(v13 + 546) = a3[133];
          *(_WORD *)(v13 + 548) = a3[134];
          *(_WORD *)(v13 + 550) = a3[135];
          *(_WORD *)(v13 + 552) = a3[136];
          *(_WORD *)(v13 + 554) = a3[137];
          *(_WORD *)(v13 + 556) = a3[138];
          *(_WORD *)(v13 + 558) = a3[139];
        }
        else
        {
          *(_DWORD *)(v13 + 524) = -1;
          *(_DWORD *)(v13 + 528) = 4128831;
          *(_DWORD *)(v13 + 532) = 4128831;
          *(_DWORD *)(v13 + 536) = 4128831;
          *(_DWORD *)(v13 + 540) = 4128831;
          *(_DWORD *)(v13 + 544) = 4128831;
          *(_DWORD *)(v13 + 548) = 4128831;
          *(_DWORD *)(v13 + 552) = 4128831;
          *(_DWORD *)(v13 + 556) = 4128831;
        }
        if ( v147 )
          _InterlockedOr(v103, 0x20u);
        if ( a7 )
        {
          _InterlockedOr(v103, 0x4000u);
          *(_QWORD *)(v13 + 240) = a7;
          *(_QWORD *)(v13 + 248) = a8;
        }
        _InterlockedOr((volatile signed __int32 *)(v10 + 16), 0x20u);
        if ( v141 )
        {
          *(_QWORD *)(v13 + 96) = v157;
          *(_QWORD *)(v13 + 72) = P;
          *(_QWORD *)(v13 + 80) = Mdl;
          *(_BYTE *)(v13 + 69) = 1;
          P = 0LL;
          Mdl = 0LL;
        }
        v23 = 0;
        *(_QWORD *)(v13 + 880) = v162;
        *(_DWORD *)(v13 + 888) = v145;
        *(_QWORD *)(v10 + 72) = 0xDEADF00DDEADF00DuLL;
        *(_QWORD *)(v10 + 64) = v13;
        goto LABEL_218;
      }
      v23 = sub_1C003F95C(v109, v120, v121, v122);
LABEL_208:
      if ( v162 )
      {
        v131 = *(_QWORD *)(v18 + 696);
        if ( v131 && *(_QWORD *)(v131 + 56) == v162 )
          *(_DWORD *)(v131 + 48) = 0;
        else
          sub_1C00019E0(v162);
      }
      if ( v13 )
      {
        v132 = *(_QWORD *)(v18 + 696);
        if ( v132 && *(_QWORD *)(v132 + 32) == v13 )
          *(_DWORD *)(v132 + 24) = 0;
        else
          sub_1C00019E0(v13);
      }
      goto LABEL_218;
    }
LABEL_205:
    v23 = -1073737728;
    if ( *(_QWORD *)(v100 + 40) )
    {
      v130 = *(_QWORD *)(v100 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v100 + 24)) & *(_DWORD *)(v100 + 32));
      *(_DWORD *)v130 = 1381265262;
      *(_QWORD *)(v130 + 8) = v93;
      *(_QWORD *)(v130 + 16) = *(_QWORD *)(v18 + 696);
      *(_QWORD *)(v130 + 24) = 0LL;
    }
    goto LABEL_208;
  }
  v32 = Mdl;
  if ( !v9 )
    v32 = *(PMDL *)(v10 + 48);
  v33 = (char *)v32->StartVa + v32->ByteOffset;
  v149 = 0;
  v148 = (((((_WORD)v31 - 1) & 0xFFF) + ((unsigned __int16)v33 & 0xFFFu)) >> 12) + ((v31 - 1) >> 12) + 1;
  if ( *(_BYTE *)(v8 + 5776) && !*(_DWORD *)(v18 + 444) )
  {
    v33 = v14;
    v148 = 0;
    if ( *(_DWORD *)(v18 + 432) == 2 )
      v152 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
    else
      v152 = 1;
  }
  while ( 1 )
  {
    v34 = (unsigned __int16)v33 & 0xFFF;
    v35 = (*(_DWORD *)(v8 + 2152) << 12) - v34;
    v160 = 0;
    v36 = v31;
    if ( v35 <= v31 )
      v36 = v35;
    v37 = v36;
    if ( !*(_BYTE *)(v161 + 5776) || *(_DWORD *)(v18 + 444) )
      goto LABEL_98;
    v38 = v15 + v152;
    v143 = v38;
    if ( (unsigned int)v38 < *(_DWORD *)(v10 + 132) )
    {
      _mm_lfence();
      v39 = *(_DWORD *)(v10 + 12 * v38 + 140);
    }
    else
    {
      v39 = *(_DWORD *)(v10 + 36);
      LODWORD(v38) = *(_DWORD *)(v10 + 132);
      v143 = v38;
    }
    v40 = 3LL * v15;
    v41 = v39 - *(_DWORD *)(v10 + 4 * (v40 + 35));
    v42 = (int *)(v10 + 4 * (v40 + 35));
    if ( v41 >= v36 )
      v41 = v36;
    v159 = v41;
    v156 = (v41 - 1) >> 12;
    v155 = ((_WORD)v41 - 1) & 0xFFF;
    v43 = (v155 + v34) >> 12;
    if ( v156 + v43 )
      break;
    v44 = ((unsigned __int8)v33 & 3) != 0 && *(_DWORD *)(v18 + 448) != 1;
    LOBYTE(v42) = 0;
    v153 = (int)v42;
    if ( v44 )
      goto LABEL_75;
LABEL_97:
    v15 = v143;
    v37 = v159;
    v148 += v43 + v156 + 1;
LABEL_98:
    if ( v166(v165, 0LL, v33, v37, &v160, 0LL) < 0 )
    {
      v23 = -2147482880;
      goto LABEL_218;
    }
    v72 = v160 + v145;
    v73 = v149 + 1;
    v33 += v37;
    v145 += v160;
    v12 = v146 == v37;
    v31 = v146 - v37;
    ++v149;
    v8 = v161;
    v146 = v31;
    if ( v12 )
    {
      v74 = v148;
      v11 = a1;
      goto LABEL_110;
    }
  }
  v45 = 0;
  v46 = 0;
  if ( v15 >= (unsigned int)v38 )
    goto LABEL_97;
  v47 = v143 - v15;
  do
  {
    v48 = *v42;
    v42 += 3;
    v49 = v48 - *(_DWORD *)(v10 + 12LL * v15 + 140);
    if ( ((v49 + (_BYTE)v33) & 0x1F) != 0 )
      v45 = 1;
    if ( (v49 & 0x1F) != 0 )
      v46 = 1;
    --v47;
  }
  while ( v47 );
  if ( !v45 )
    goto LABEL_97;
  v41 = v159;
  LODWORD(v42) = 0;
  if ( v159 > 0x1000 )
    LODWORD(v42) = v46;
  v153 = (int)v42;
LABEL_75:
  if ( *(_DWORD *)(v18 + 432) == 2 )
    v50 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
  else
    v50 = 1;
  v51 = v50 * *(unsigned __int16 *)(v18 + 428);
  Length = v51;
  v52 = *(KSPIN_LOCK **)(v18 + 24);
  if ( v41 <= v51 )
    v51 = v41;
  v154 = v51;
  v53 = (_QWORD **)(v52 + 1);
  if ( !(_BYTE)v42 )
    v53 = (_QWORD **)(v52 + 3);
  v54 = KeAcquireSpinLockRaiseToDpc(v52);
  v55 = *v53;
  v56 = v54;
  if ( *v53 == v53 )
  {
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(v18 + 24), v54);
    goto LABEL_84;
  }
  if ( (_QWORD **)v55[1] != v53 )
    goto LABEL_233;
  v62 = (_QWORD *)*v55;
  if ( *(_QWORD **)(*v55 + 8LL) != v55 )
    goto LABEL_233;
  *v53 = v62;
  v62[1] = v53;
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v18 + 24), v56);
  v58 = v55 - 1;
  if ( v58 )
  {
    v63 = v58[5];
    v64 = v154;
    *((_DWORD *)v58 + 8) = v154;
    v58[3] = v33;
    sub_1C001F740(v63, v33, v64);
LABEL_95:
    v70 = v151;
    v71 = v58 + 1;
    if ( *v151 != &v150 )
      goto LABEL_233;
    v58[2] = v151;
    *v71 = &v150;
    *v70 = v71;
    v151 = (_QWORD **)(v58 + 1);
    v43 = (v155 + (v58[5] & 0xFFF)) >> 12;
    goto LABEL_97;
  }
LABEL_84:
  v57 = (_DWORD *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
  v58 = v57;
  if ( !v57 )
    goto LABEL_20;
  v59 = Length;
  *v57 = 1919378772;
  if ( (_BYTE)v153 )
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory((unsigned int)v59, 0LL, -1LL, 0LL, 4, 0x80000000);
    v61 = (void *)ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
      goto LABEL_101;
    sub_1C001FA40(ContiguousNodeMemory, 0LL, (unsigned int)v59);
  }
  else
  {
    v61 = (void *)ExAllocatePool2(64LL, v59, 1885500277LL);
    if ( !v61 )
      goto LABEL_101;
  }
  v65 = Length;
  *((_DWORD *)v58 + 8) = v154;
  v66 = v153;
  *((_DWORD *)v58 + 9) = v65;
  *((_BYTE *)v58 + 48) = v66;
  v58[5] = v61;
  v58[3] = v33;
  v67 = IoAllocateMdl(v61, v65, 0, 0, 0LL);
  v68 = v67;
  if ( v67 )
  {
    MmBuildMdlForNonPagedPool(v67);
    v69 = v154;
    v58[7] = v68;
    sub_1C001F740(v61, v33, v69);
    v10 = a2;
    goto LABEL_95;
  }
LABEL_101:
  v75 = (struct _MDL *)v58[7];
  if ( v75 )
    IoFreeMdl(v75);
  v76 = (void *)v58[5];
  if ( v76 )
  {
    if ( *((_BYTE *)v58 + 48) )
      MmFreeContiguousMemory(v76);
    else
      ExFreePoolWithTag(v76, 0);
  }
  ExFreePoolWithTag(v58, 0);
  v23 = -1073737728;
LABEL_218:
  v133 = v150 - 1;
  v134 = v150;
  v135 = *v150 - 8LL;
  if ( &v150 != v150 )
  {
    while ( 1 )
    {
      v136 = *v134;
      v137 = (_QWORD *)v134[1];
      if ( *(_QWORD **)(*v134 + 8LL) != v134 || (_QWORD *)*v137 != v134 )
        break;
      *v137 = v136;
      *(_QWORD *)(v136 + 8) = v137;
      v138 = (struct _MDL *)v133[7];
      if ( v138 )
        IoFreeMdl(v138);
      v139 = (void *)v133[5];
      if ( v139 )
      {
        if ( *((_BYTE *)v133 + 48) )
          MmFreeContiguousMemory(v139);
        else
          ExFreePoolWithTag(v139, 0);
      }
      ExFreePoolWithTag(v133, 0);
      v134 = (_QWORD *)(v135 + 8);
      v133 = (_QWORD *)v135;
      v135 = *(_QWORD *)(v135 + 8) - 8LL;
      if ( &v150 == v134 )
        goto LABEL_228;
    }
LABEL_233:
    __fastfail(3u);
  }
LABEL_228:
  if ( Mdl )
    IoFreeMdl(Mdl);
  if ( P )
    ExFreePoolWithTag(P, 0x70627375u);
  return v23;
}
