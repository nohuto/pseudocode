/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x1C0015100
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_SendCommandEx @ 0x1C003B28C (USBPORT_SendCommandEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003FD5C (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     UsbFreeToLookaside @ 0x1C0043118 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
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
  __int64 v10; // r13
  __int64 v11; // r12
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
  void *v30; // rax
  unsigned int v31; // r9d
  PMDL v32; // rax
  char *v33; // r12
  int v34; // r8d
  unsigned int v35; // eax
  unsigned int v36; // edx
  unsigned int v37; // ebp
  __int64 v38; // rbp
  int v39; // r11d
  int *v40; // r10
  unsigned int v41; // r11d
  unsigned int v42; // r9d
  bool v43; // al
  char v44; // dl
  unsigned __int8 v45; // r8
  __int64 v46; // r11
  int v47; // ecx
  char v48; // cl
  unsigned int v49; // eax
  __int64 v50; // rbp
  unsigned int v51; // ecx
  bool v52; // cc
  unsigned int v53; // eax
  KSPIN_LOCK *v54; // rcx
  KSPIN_LOCK *v55; // rbp
  KIRQL v56; // al
  _QWORD *v57; // r14
  KIRQL v58; // dl
  _DWORD *v59; // rax
  _QWORD *v60; // r14
  __int64 v61; // r13
  void *ContiguousNodeMemory; // rax
  void *v63; // rbp
  _QWORD *v64; // rax
  void *v65; // rcx
  size_t v66; // r8
  ULONG v67; // ecx
  char v68; // al
  struct _MDL *v69; // rax
  struct _MDL *v70; // r13
  size_t v71; // r8
  _QWORD *v72; // rcx
  _QWORD *v73; // rax
  int v74; // r11d
  int v75; // ecx
  unsigned int v76; // r10d
  struct _MDL *v77; // rcx
  void *v78; // rcx
  int v79; // ecx
  int v80; // eax
  int v81; // r8d
  __int64 v82; // rcx
  unsigned int v83; // r8d
  __int64 v84; // rdx
  __int64 v85; // rcx
  unsigned int v86; // r12d
  __int64 v87; // rax
  __int64 v88; // rbp
  PSLIST_ENTRY v89; // r14
  _SLIST_ENTRY *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r9
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // r9
  unsigned int v97; // edx
  unsigned int v98; // ebp
  __int64 v99; // r12
  PSLIST_ENTRY v100; // r14
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rdx
  _QWORD *v106; // r14
  ULONG_PTR v107; // rbp
  KIRQL v108; // r12
  _DWORD *v109; // r8
  unsigned int v110; // edi
  _QWORD *v111; // r8
  __int64 v112; // rdx
  int v113; // ecx
  __int64 v114; // rdx
  __int64 v115; // rcx
  _QWORD *v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rcx
  _QWORD *v119; // rcx
  _QWORD *v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rax
  int v124; // eax
  unsigned int v125; // eax
  __int16 v126; // ax
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // rax
  _QWORD *v130; // rbx
  _QWORD *v131; // rax
  __int64 v132; // rdi
  __int64 v133; // rdx
  _QWORD *v134; // rcx
  struct _MDL *v135; // rcx
  void *v136; // rcx
  char v138; // [rsp+40h] [rbp-D8h]
  unsigned int v139; // [rsp+44h] [rbp-D4h]
  unsigned int v140; // [rsp+44h] [rbp-D4h]
  int v141; // [rsp+48h] [rbp-D0h]
  unsigned int v142; // [rsp+4Ch] [rbp-CCh]
  unsigned int v143; // [rsp+4Ch] [rbp-CCh]
  unsigned int v144; // [rsp+50h] [rbp-C8h]
  int v145; // [rsp+50h] [rbp-C8h]
  unsigned int v146; // [rsp+54h] [rbp-C4h]
  int v147; // [rsp+58h] [rbp-C0h]
  _QWORD *v148; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD **v149; // [rsp+68h] [rbp-B0h]
  unsigned int v150; // [rsp+70h] [rbp-A8h]
  int v151; // [rsp+74h] [rbp-A4h]
  unsigned int v152; // [rsp+78h] [rbp-A0h]
  unsigned int v153; // [rsp+7Ch] [rbp-9Ch]
  unsigned int v154; // [rsp+80h] [rbp-98h]
  void *Src; // [rsp+88h] [rbp-90h]
  ULONG Size; // [rsp+90h] [rbp-88h]
  int Size_4; // [rsp+94h] [rbp-84h] BYREF
  ULONG_PTR v158; // [rsp+98h] [rbp-80h]
  __int64 v159; // [rsp+A0h] [rbp-78h]
  PMDL Mdl; // [rsp+A8h] [rbp-70h]
  PVOID P; // [rsp+B0h] [rbp-68h]
  __int64 v162; // [rsp+B8h] [rbp-60h]
  __int64 v163; // [rsp+C0h] [rbp-58h]

  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  Src = 0LL;
  v10 = a2;
  v138 = 0;
  v11 = a1;
  P = 0LL;
  v12 = *(_DWORD *)v8 == 1329874504;
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v15 = 0;
  v150 = 0;
  v158 = v8;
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
  v163 = *(_QWORD *)(v8 + 2144);
  v159 = 0LL;
  v141 = 0;
  v162 = *(_QWORD *)(*(_QWORD *)(v163 + 8) + 104LL);
  v149 = &v148;
  v148 = &v148;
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
      Src = v14;
    }
    else
    {
      v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      Src = v14;
      v9 = 0;
    }
    if ( !v14 )
    {
      v21 = *(_QWORD *)(v11 + 64);
      if ( !*(_QWORD *)(v21 + 40) )
      {
LABEL_20:
        v23 = -1073737728;
        goto LABEL_221;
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
          v30 = Src;
          *(_QWORD *)(v29 + 24) = Src;
        }
        else
        {
          v30 = Src;
        }
        memmove(P, v30, *(unsigned int *)(v10 + 36));
      }
      v14 = (char *)Src;
      v9 = 1;
      v138 = 1;
    }
  }
  v31 = *(_DWORD *)(v10 + 36);
  v144 = v31;
  if ( !v31 || !*(_DWORD *)(v8 + 2152) )
  {
    v76 = 0;
    v147 = 0;
    v75 = 0;
    v74 = 0;
LABEL_110:
    v79 = 152 * v75;
    v12 = *(_WORD *)(v10 + 2) == 10;
    v154 = 24 * v76 + 952;
    v153 = v79;
    if ( v12 )
      v80 = 56 * *(_DWORD *)(v10 + 132) + 72;
    else
      v80 = 0;
    v81 = v79 + v80;
    v145 = v80;
    v82 = *(_QWORD *)(v11 + 64);
    v83 = 24 * v76 + 952 + v81;
    v140 = v83;
    if ( *(_QWORD *)(v82 + 40) )
    {
      v84 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v84 = 1935888980;
      v85 = *(unsigned int *)(*(_QWORD *)(v8 + 1096) + 80LL);
      *(_QWORD *)(v84 + 16) = v83;
      *(_QWORD *)(v84 + 24) = v76;
      *(_QWORD *)(v84 + 8) = v85;
    }
    if ( v74 )
    {
      v86 = v74 + 16;
      if ( (unsigned int)(v74 + 16) >= 0x1000 )
        goto LABEL_122;
      v87 = g_LookasideEntries[(unsigned __int64)v86 >> 9];
      v162 = v87;
      if ( !v87 )
        goto LABEL_122;
      ++*(_DWORD *)(v87 + 36);
      v88 = v87 + 16;
      v89 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v87 + 16));
      if ( !v89 )
      {
        ++*(_DWORD *)(v88 + 24);
        v89 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v88 + 48))(
                              *(unsigned int *)(v88 + 36),
                              *(unsigned int *)(v88 + 44),
                              *(unsigned int *)(v88 + 40),
                              v88);
      }
      if ( v89 )
      {
        memset(v89, 0, v86);
        v90 = (_SLIST_ENTRY *)v162;
        _InterlockedIncrement((volatile signed __int32 *)(v162 + 4));
        v91 = (__int64)v89;
        v89->Next = v90;
        *((_DWORD *)&v89->Next + 2) = v86;
      }
      else
      {
LABEL_122:
        v92 = ExAllocatePool2(64LL, v86, 1885500277LL);
        v89 = (PSLIST_ENTRY)v92;
        if ( v92 )
        {
          v91 = v92;
          *(_QWORD *)v92 = 0LL;
          *(_DWORD *)(v92 + 8) = v86;
        }
        else
        {
          v91 = 0LL;
        }
      }
      v93 = v91 + 12;
      if ( !v89 )
        v93 = 0LL;
      v159 = v93;
      if ( !v93 )
      {
        if ( (*(_DWORD *)(v10 + 32) & 0x10) == 0 )
          goto LABEL_20;
        v94 = *(_QWORD *)(v18 + 696);
        if ( !v94
          || *(_DWORD *)(v10 + 36) > *(_DWORD *)v94
          || _InterlockedCompareExchange((volatile signed __int32 *)(v94 + 48), 1, 0) )
        {
          v96 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v18 + 696) + 72LL) = KeGetCurrentThread();
          v95 = *(_QWORD *)(v18 + 696);
          v96 = *(_QWORD *)(v95 + 56);
          v141 = *(_DWORD *)(v95 + 64);
        }
        v159 = v96;
        if ( !v96 )
          goto LABEL_20;
      }
      v83 = v140;
    }
    v97 = v83 + *(_DWORD *)(*(_QWORD *)(v158 + 1096) + 80LL);
    v143 = v97;
    if ( v97 < v83 )
    {
      v23 = -2147482880;
      goto LABEL_211;
    }
    if ( v97 )
    {
      v98 = v97 + 16;
      if ( v97 + 16 >= 0x1000 )
        goto LABEL_144;
      v99 = g_LookasideEntries[(unsigned __int64)v98 >> 9];
      if ( !v99 )
        goto LABEL_144;
      ++*(_DWORD *)(v99 + 36);
      v100 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v99 + 16));
      if ( !v100 )
      {
        ++*(_DWORD *)(v99 + 40);
        v100 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v99 + 64))(
                               *(unsigned int *)(v99 + 52),
                               *(unsigned int *)(v99 + 60),
                               *(unsigned int *)(v99 + 56),
                               v99 + 16);
      }
      if ( v100 )
      {
        memset(v100, 0, v98);
        _InterlockedIncrement((volatile signed __int32 *)(v99 + 4));
        v101 = (__int64)v100;
        v100->Next = (_SLIST_ENTRY *)v99;
        *((_DWORD *)&v100->Next + 2) = v98;
      }
      else
      {
LABEL_144:
        v101 = ExAllocatePool2(64LL, v98, 1885500277LL);
        v100 = (PSLIST_ENTRY)v101;
        if ( v101 )
        {
          *(_QWORD *)v101 = 0LL;
          *(_DWORD *)(v101 + 8) = v98;
        }
        else
        {
          v101 = 0LL;
        }
      }
      v13 = v101 + 12;
      if ( !v100 )
        v13 = 0LL;
      if ( v13 )
        goto LABEL_157;
      v97 = v143;
    }
    if ( (*(_DWORD *)(v10 + 32) & 0x10) == 0 )
    {
      v13 = 0LL;
      v103 = *(_QWORD *)(a1 + 64);
      goto LABEL_208;
    }
    v102 = *(_QWORD *)(v18 + 696);
    if ( !v102
      || v97 > *(_DWORD *)(v102 + 28)
      || _InterlockedCompareExchange((volatile signed __int32 *)(v102 + 24), 1, 0) )
    {
      v13 = 0LL;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v18 + 696) + 40LL) = KeGetCurrentThread();
      memset(*(void **)(*(_QWORD *)(v18 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(v18 + 696) + 28LL));
      v13 = *(_QWORD *)(*(_QWORD *)(v18 + 696) + 32LL);
    }
LABEL_157:
    v103 = *(_QWORD *)(a1 + 64);
    if ( v13 )
    {
      if ( *(_QWORD *)(v103 + 40) )
      {
        v104 = *(_QWORD *)(v103 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v103 + 24)) & *(_DWORD *)(v103 + 32));
        v105 = a4;
        *(_DWORD *)v104 = 1381264481;
        *(_QWORD *)(v104 + 8) = v13;
        *(_QWORD *)(v104 + 16) = v10;
        *(_QWORD *)(v104 + 24) = a4;
      }
      else
      {
        v105 = a4;
      }
      v106 = (_QWORD *)(v13 + 440);
      *(_DWORD *)(v13 + 132) = a6;
      *(_QWORD *)(v13 + 256) = a3;
      *(_QWORD *)(v13 + 224) = a5;
      *(_DWORD *)(v13 + 48) = 1131967060;
      *(_QWORD *)(v13 + 108) = 0LL;
      *(_QWORD *)(v13 + 208) = v105;
      *(_QWORD *)(v13 + 232) = v10;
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
      v107 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v107 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v107, 0x4F444648uLL, 0LL);
      v108 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v107 + 4608));
      *(_DWORD *)(v107 + 4616) = 1;
      v109 = *(_DWORD **)(a1 + 64);
      if ( *v109 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v109, 0x4F444648uLL, 0LL);
      if ( v13 == -440 )
      {
        v110 = -1073741811;
      }
      else
      {
        *v106 = 0LL;
        if ( v18 )
        {
          v111 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
          if ( !v111 )
            v111 = (_QWORD *)(v18 + 640);
          v112 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v112 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          v113 = *(_DWORD *)(v18 + 96);
          if ( ((v113 - 2) & 0xFFFFFFFA) != 0 || v113 == 6 )
          {
            if ( v111 == (_QWORD *)(v18 + 640) )
            {
              if ( *(_QWORD *)(v112 + 40) )
              {
                v117 = *(_QWORD *)(v112 + 40)
                     + 32LL
                     * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v112 + 24)) & *(_DWORD *)(v112 + 32));
                *(_DWORD *)v117 = 726823013;
                *(_QWORD *)(v117 + 8) = v18;
                *(_QWORD *)(v117 + 16) = 0LL;
                *(_QWORD *)(v117 + 24) = v13;
              }
              ++*(_DWORD *)(v18 + 552);
            }
            else
            {
              v111[3] = v18;
              *((_DWORD *)v111 + 4) = 1718767685;
              v111[4] = v13;
              *((_DWORD *)v111 + 10) = 1920225349;
              v111[6] = KeGetCurrentThread();
              v114 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v114 + 40) )
              {
                v115 = *(_QWORD *)(v114 + 40)
                     + 32LL
                     * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v114 + 24)) & *(_DWORD *)(v114 + 32));
                *(_DWORD *)v115 = 728920165;
                *(_QWORD *)(v115 + 8) = v18;
                *(_QWORD *)(v115 + 16) = v111;
                *(_QWORD *)(v115 + 24) = v13;
              }
              v116 = *(_QWORD **)(v18 + 520);
              if ( *v116 != v18 + 512 )
                goto LABEL_236;
              *v111 = v18 + 512;
              v111[1] = v116;
              *v116 = v111;
              *(_QWORD *)(v18 + 520) = v111;
            }
            v110 = 0;
            *v106 = v111;
          }
          else
          {
            v110 = -1073741810;
            if ( v111 != (_QWORD *)(v18 + 640) )
              ExFreePoolWithTag(v111, 0x70627375u);
          }
        }
        else
        {
          v110 = -1073741811;
        }
      }
      v118 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v118 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      *(_DWORD *)(v118 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v118 + 4608), v108);
      if ( (v110 & 0xC0000000) != 0xC0000000 )
      {
        v119 = (_QWORD *)(v13 + 416);
        *(_DWORD *)(v13 + 120) = v140;
        *(_QWORD *)(v13 + 424) = v13 + 416;
        *(_QWORD *)(v13 + 416) = v13 + 416;
        *(_QWORD *)(v13 + 448) = v13 + v140;
        *(_QWORD *)(v13 + 408) = v13 + 400;
        *(_QWORD *)(v13 + 400) = v13 + 400;
        v120 = v148;
        if ( v148 != &v148 )
        {
          *v119 = v148;
          *(_QWORD *)(v13 + 424) = v149;
          v120[1] = v119;
          **(_QWORD **)(v13 + 424) = v13 + 416;
          v149 = &v148;
          v148 = &v148;
        }
        v121 = v154;
        *(_DWORD *)(v13 + 560) = v147;
        v122 = v13 + v121;
        *(_DWORD *)(v13 + 564) = v147;
        v123 = v153;
        if ( v153 )
          *(_QWORD *)(v13 + 568) = v122;
        if ( v145 )
        {
          *(_QWORD *)(v13 + 512) = v122 + v123;
          v124 = *(unsigned __int8 *)(v18 + 430);
        }
        else
        {
          *(_QWORD *)(v13 + 512) = 0LL;
          v124 = 0;
        }
        *(_DWORD *)(v13 + 520) = v124;
        v125 = v140 + *(_DWORD *)(*(_QWORD *)(v158 + 1096) + 80LL);
        *(_DWORD *)(v13 + 920) = 0;
        *(_DWORD *)(v13 + 116) = v125;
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
          v126 = a3[139];
        }
        else
        {
          *(_DWORD *)(v13 + 524) = -1;
          v126 = 63;
          *(_DWORD *)(v13 + 528) = 4128831;
          *(_DWORD *)(v13 + 532) = 4128831;
          *(_DWORD *)(v13 + 536) = 4128831;
          *(_DWORD *)(v13 + 540) = 4128831;
          *(_DWORD *)(v13 + 544) = 4128831;
          *(_DWORD *)(v13 + 548) = 4128831;
          *(_DWORD *)(v13 + 552) = 4128831;
          *(_WORD *)(v13 + 556) = 63;
        }
        *(_WORD *)(v13 + 558) = v126;
        if ( v145 )
          _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x20u);
        if ( a7 )
        {
          _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x4000u);
          *(_QWORD *)(v13 + 240) = a7;
          *(_QWORD *)(v13 + 248) = a8;
        }
        _InterlockedOr((volatile signed __int32 *)(v10 + 16), 0x20u);
        if ( v138 )
        {
          *(_QWORD *)(v13 + 96) = Src;
          *(_QWORD *)(v13 + 72) = P;
          *(_QWORD *)(v13 + 80) = Mdl;
          *(_BYTE *)(v13 + 69) = 1;
          P = 0LL;
          Mdl = 0LL;
        }
        v23 = 0;
        *(_QWORD *)(v13 + 880) = v159;
        *(_DWORD *)(v13 + 888) = v141;
        *(_QWORD *)(v10 + 72) = 0xDEADF00DDEADF00DuLL;
        *(_QWORD *)(v10 + 64) = v13;
        goto LABEL_221;
      }
      v23 = USBPORT_NtStatus_TO_UsbdStatus(v110);
LABEL_211:
      if ( v159 )
      {
        v128 = *(_QWORD *)(v18 + 696);
        if ( v128 && *(_QWORD *)(v128 + 56) == v159 )
          *(_DWORD *)(v128 + 48) = 0;
        else
          UsbFreeToLookaside(v159);
      }
      if ( v13 )
      {
        v129 = *(_QWORD *)(v18 + 696);
        if ( v129 && *(_QWORD *)(v129 + 32) == v13 )
          *(_DWORD *)(v129 + 24) = 0;
        else
          UsbFreeToLookaside(v13);
      }
      goto LABEL_221;
    }
LABEL_208:
    v23 = -1073737728;
    if ( *(_QWORD *)(v103 + 40) )
    {
      v127 = *(_QWORD *)(v103 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v103 + 24)) & *(_DWORD *)(v103 + 32));
      *(_DWORD *)v127 = 1381265262;
      *(_QWORD *)(v127 + 8) = v143;
      *(_QWORD *)(v127 + 16) = *(_QWORD *)(v18 + 696);
      *(_QWORD *)(v127 + 24) = 0LL;
    }
    goto LABEL_211;
  }
  v32 = Mdl;
  if ( !v9 )
    v32 = *(PMDL *)(v10 + 48);
  v33 = (char *)v32->StartVa + v32->ByteOffset;
  v147 = 0;
  v146 = (((((_WORD)v31 - 1) & 0xFFF) + ((unsigned __int16)v33 & 0xFFFu)) >> 12) + ((v31 - 1) >> 12) + 1;
  if ( *(_BYTE *)(v8 + 5776) && !*(_DWORD *)(v18 + 444) )
  {
    v33 = v14;
    v146 = 0;
    if ( *(_DWORD *)(v18 + 432) == 2 )
      v150 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
    else
      v150 = 1;
  }
  while ( 1 )
  {
    v34 = (unsigned __int16)v33 & 0xFFF;
    v35 = (*(_DWORD *)(v8 + 2152) << 12) - v34;
    Size_4 = 0;
    v36 = v31;
    if ( v35 <= v31 )
      v36 = v35;
    v37 = v36;
    if ( !*(_BYTE *)(v158 + 5776) || *(_DWORD *)(v18 + 444) )
      goto LABEL_98;
    v38 = v15 + v150;
    v139 = v38;
    if ( (unsigned int)v38 < *(_DWORD *)(v10 + 132) )
    {
      _mm_lfence();
      v39 = *(_DWORD *)(v10 + 12 * v38 + 140);
    }
    else
    {
      v39 = *(_DWORD *)(v10 + 36);
      LODWORD(v38) = *(_DWORD *)(v10 + 132);
      v139 = v38;
    }
    v40 = (int *)(v10 + 12LL * v15 + 140);
    v41 = v39 - *v40;
    if ( v41 >= v36 )
      v41 = v36;
    v142 = v41;
    v154 = (v41 - 1) >> 12;
    v153 = ((_WORD)v41 - 1) & 0xFFF;
    v42 = v154 + ((v34 + v153) >> 12);
    if ( v42 )
      break;
    v43 = ((unsigned __int8)v33 & 3) != 0 && *(_DWORD *)(v18 + 448) != 1;
    LOBYTE(v40) = 0;
    v151 = (int)v40;
    if ( v43 )
      goto LABEL_75;
LABEL_97:
    v15 = v139;
    v37 = v142;
    v146 += v42 + 1;
LABEL_98:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, _QWORD, int *, _QWORD))v162)(v163, 0LL, v33, v37, &Size_4, 0LL) < 0 )
    {
      v23 = -2147482880;
      goto LABEL_221;
    }
    v74 = Size_4 + v141;
    v75 = v147 + 1;
    v33 += v37;
    v141 += Size_4;
    v12 = v144 == v37;
    v31 = v144 - v37;
    ++v147;
    v8 = v158;
    v144 = v31;
    if ( v12 )
    {
      v76 = v146;
      v11 = a1;
      goto LABEL_110;
    }
  }
  v44 = 0;
  v45 = 0;
  if ( v15 >= (unsigned int)v38 )
    goto LABEL_97;
  v46 = v139 - v15;
  do
  {
    v47 = *v40;
    v40 += 3;
    v48 = v47 - *(_DWORD *)(v10 + 12LL * v15 + 140);
    if ( ((v48 + (_BYTE)v33) & 0x1F) != 0 )
      v44 = 1;
    if ( (v48 & 0x1F) != 0 )
      v45 = 1;
    --v46;
  }
  while ( v46 );
  if ( !v44 )
    goto LABEL_97;
  v41 = v142;
  LODWORD(v40) = 0;
  if ( v142 > 0x1000 )
    LODWORD(v40) = v45;
  v151 = (int)v40;
LABEL_75:
  if ( *(_DWORD *)(v18 + 432) == 2 )
    v49 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
  else
    v49 = 1;
  v50 = 1LL;
  v51 = v49 * *(unsigned __int16 *)(v18 + 428);
  v52 = v41 <= v51;
  Size = v51;
  v53 = v51;
  v54 = *(KSPIN_LOCK **)(v18 + 24);
  if ( v52 )
    v53 = v41;
  v152 = v53;
  if ( !(_BYTE)v40 )
    v50 = 3LL;
  v55 = &v54[v50];
  v56 = KeAcquireSpinLockRaiseToDpc(v54);
  v57 = (_QWORD *)*v55;
  v58 = v56;
  if ( (KSPIN_LOCK *)*v55 == v55 )
  {
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(v18 + 24), v56);
    goto LABEL_84;
  }
  if ( (KSPIN_LOCK *)v57[1] != v55 )
    goto LABEL_236;
  v64 = (_QWORD *)*v57;
  if ( *(_QWORD **)(*v57 + 8LL) != v57 )
    goto LABEL_236;
  *v55 = (KSPIN_LOCK)v64;
  v64[1] = v55;
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v18 + 24), v58);
  v60 = v57 - 1;
  if ( v60 )
  {
    v65 = (void *)v60[5];
    v66 = v152;
    *((_DWORD *)v60 + 8) = v152;
    v60[3] = v33;
    memmove(v65, v33, v66);
LABEL_95:
    v72 = v149;
    v73 = v60 + 1;
    if ( *v149 != &v148 )
      goto LABEL_236;
    v60[2] = v149;
    *v73 = &v148;
    *v72 = v73;
    v149 = (_QWORD **)(v60 + 1);
    v42 = v154 + ((v153 + (v60[5] & 0xFFF)) >> 12);
    goto LABEL_97;
  }
LABEL_84:
  v59 = (_DWORD *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
  v60 = v59;
  if ( !v59 )
    goto LABEL_20;
  v61 = Size;
  *v59 = 1919378772;
  if ( (_BYTE)v151 )
  {
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory((unsigned int)v61, 0LL, -1LL, 0LL, 4, 0x80000000);
    v63 = ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
      goto LABEL_101;
    memset(ContiguousNodeMemory, 0, (unsigned int)v61);
  }
  else
  {
    v63 = (void *)ExAllocatePool2(64LL, v61, 1885500277LL);
    if ( !v63 )
      goto LABEL_101;
  }
  v67 = Size;
  *((_DWORD *)v60 + 8) = v152;
  v68 = v151;
  *((_DWORD *)v60 + 9) = v67;
  *((_BYTE *)v60 + 48) = v68;
  v60[5] = v63;
  v60[3] = v33;
  v69 = IoAllocateMdl(v63, v67, 0, 0, 0LL);
  v70 = v69;
  if ( v69 )
  {
    MmBuildMdlForNonPagedPool(v69);
    v71 = v152;
    v60[7] = v70;
    memmove(v63, v33, v71);
    v10 = a2;
    goto LABEL_95;
  }
LABEL_101:
  v77 = (struct _MDL *)v60[7];
  if ( v77 )
    IoFreeMdl(v77);
  v78 = (void *)v60[5];
  if ( v78 )
  {
    if ( *((_BYTE *)v60 + 48) )
      MmFreeContiguousMemory(v78);
    else
      ExFreePoolWithTag(v78, 0);
  }
  ExFreePoolWithTag(v60, 0);
  v23 = -1073737728;
LABEL_221:
  v130 = v148 - 1;
  v131 = v148;
  v132 = *v148 - 8LL;
  if ( &v148 != v148 )
  {
    while ( 1 )
    {
      v133 = *v131;
      if ( *(_QWORD **)(*v131 + 8LL) != v131 )
        break;
      v134 = (_QWORD *)v131[1];
      if ( (_QWORD *)*v134 != v131 )
        break;
      *v134 = v133;
      *(_QWORD *)(v133 + 8) = v134;
      v135 = (struct _MDL *)v130[7];
      if ( v135 )
        IoFreeMdl(v135);
      v136 = (void *)v130[5];
      if ( v136 )
      {
        if ( *((_BYTE *)v130 + 48) )
          MmFreeContiguousMemory(v136);
        else
          ExFreePoolWithTag(v136, 0);
      }
      ExFreePoolWithTag(v130, 0);
      v131 = (_QWORD *)(v132 + 8);
      v130 = (_QWORD *)v132;
      v132 = *(_QWORD *)(v132 + 8) - 8LL;
      if ( &v148 == v131 )
        goto LABEL_231;
    }
LABEL_236:
    __fastfail(3u);
  }
LABEL_231:
  if ( Mdl )
    IoFreeMdl(Mdl);
  if ( P )
    ExFreePoolWithTag(P, 0x70627375u);
  return v23;
}
