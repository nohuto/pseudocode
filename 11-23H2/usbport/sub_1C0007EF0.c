/*
 * XREFs of sub_1C0007EF0 @ 0x1C0007EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00032B0 @ 0x1C00032B0 (sub_1C00032B0.c)
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C0030458 @ 0x1C0030458 (sub_1C0030458.c)
 *     sub_1C0030FE4 @ 0x1C0030FE4 (sub_1C0030FE4.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

char __fastcall sub_1C0007EF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // r15
  int v8; // esi
  KIRQL v9; // al
  ULONG_PTR v10; // rdi
  __int64 v11; // r9
  unsigned __int16 v12; // ax
  int v13; // r8d
  const wchar_t *v14; // r9
  const wchar_t *v15; // rcx
  __int64 v16; // rdx
  int v17; // ecx
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  volatile signed __int32 *v23; // r13
  ULONG_PTR v24; // rbx
  __int64 v25; // rax
  PVOID v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r9d
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // edx
  int v35; // r11d
  _QWORD *v36; // r12
  unsigned int v37; // r15d
  __int64 v38; // rsi
  __int64 v39; // rax
  unsigned int v40; // r9d
  __int64 v41; // r10
  __int64 v42; // r8
  int v43; // r10d
  int v44; // r8d
  unsigned int v45; // edx
  unsigned int v46; // r8d
  ULONG_PTR v47; // r10
  __int64 v48; // r8
  __int64 v49; // rdx
  int v50; // r13d
  __int64 v51; // r8
  _QWORD *v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r12
  int v57; // esi
  bool v58; // r13
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // r15
  __int64 v62; // rdx
  __int64 v63; // rbx
  signed __int32 v64; // eax
  __int64 v65; // rcx
  int v66; // ecx
  int v67; // ecx
  unsigned int v68; // eax
  __int64 v69; // rcx
  ULONG_PTR *v70; // rax
  ULONG_PTR v71; // rcx
  ULONG_PTR **v72; // rdx
  __int64 v73; // rdx
  signed __int32 v74; // eax
  __int64 v75; // rcx
  _QWORD *v76; // rsi
  int v77; // eax
  _QWORD *v78; // rcx
  _QWORD *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  ULONG_PTR v82; // rax
  __int64 v83; // rcx
  _QWORD *v84; // rcx
  _QWORD *v85; // rax
  __int64 v86; // rax
  __int64 v87; // rcx
  int v88; // eax
  ULONG_PTR v89; // r10
  __int64 v90; // r11
  __int64 v91; // r8
  signed __int32 v92; // ecx
  __int64 v93; // rdx
  _DWORD *v94; // rax
  __int64 v95; // rdi
  ULONG_PTR v96; // rbx
  KSPIN_LOCK *v97; // r15
  __int64 v98; // rsi
  KIRQL v99; // r12
  __int64 v100; // rcx
  _QWORD *v101; // rdx
  _QWORD *v102; // rdx
  struct _KEVENT *v103; // rdi
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rcx
  KIRQL v107; // dl
  int v108; // r8d
  const wchar_t *v109; // r9
  const wchar_t *v110; // rcx
  __int64 v111; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-69h]
  ULONG Priority; // [rsp+28h] [rbp-61h]
  KIRQL v115; // [rsp+30h] [rbp-59h]
  ULONG_PTR v116; // [rsp+38h] [rbp-51h]
  ULONG_PTR v117; // [rsp+40h] [rbp-49h] BYREF
  __int128 v118; // [rsp+48h] [rbp-41h] BYREF
  __int128 v119; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v120; // [rsp+68h] [rbp-21h]
  __int64 v121; // [rsp+70h] [rbp-19h]
  ULONG_PTR v122; // [rsp+78h] [rbp-11h]
  __int128 v123; // [rsp+80h] [rbp-9h]
  __int64 v124; // [rsp+90h] [rbp+7h] BYREF
  __int64 v125; // [rsp+98h] [rbp+Fh]
  __int64 v126; // [rsp+A0h] [rbp+17h]

  v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v124 = sub_1C003CD78();
  v7 = *(_QWORD *)(a1 + 64);
  v122 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(v7 + 1320) & 0x100000;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  *(_QWORD *)(a4 + 144) = a3;
  v10 = *(_QWORD *)(a4 + 8);
  v11 = v9;
  v115 = v9;
  if ( *(_DWORD *)(v10 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 564), 0xFFFFFFFF) > 1 )
  {
    sub_1C00123F0(a1, v9);
    LOBYTE(v12) = dword_1C004979C;
    if ( dword_1C004979C )
    {
      LOBYTE(v12) = EtwEventEnabled(RegHandle, &EventDescriptor);
      if ( (_BYTE)v12 )
      {
        if ( v124 )
        {
          v125 = sub_1C003CD78();
          v14 = L"PROCESS_SG_LIST_CALLBACK";
          v126 = v125 - v124;
          v15 = L"PROCESS_SG_LIST_CALLBACK";
          v16 = 0x7FFFLL;
          v123 = 0LL;
          do
          {
            if ( !*v15 )
              break;
            ++v15;
            --v16;
          }
          while ( v16 );
          v17 = -1073741811;
          if ( v16 )
          {
            v17 = 0;
            v12 = 2 * (0x7FFF - v16);
          }
          else
          {
            LODWORD(v14) = DWORD2(v123);
            v12 = v123;
          }
          if ( v17 >= 0 )
            LOBYTE(v12) = sub_1C003B6B0(a1, (unsigned int)&v124, v13, (_DWORD)v14, v12);
        }
      }
    }
    return v12;
  }
  v18 = *(_QWORD *)(v10 + 440);
  if ( *(_DWORD *)(v18 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x66725045uLL, 0LL);
  v19 = *(_QWORD *)(v18 + 24);
  v116 = v19;
  if ( *(_DWORD *)(v19 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x50456368uLL, 0LL);
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v21 = 809585988;
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = v11;
  }
  v22 = *(_QWORD *)(v10 + 384);
  v23 = (volatile signed __int32 *)(v10 + 896);
  v24 = v10 + 928;
  v25 = *(_QWORD *)(v22 + 32) + *(unsigned int *)(v22 + 44);
  *(_DWORD *)(v10 + 896) = 0;
  *(_DWORD *)(v10 + 920) = 0;
  *(_QWORD *)(v10 + 904) = v25;
  if ( !v8 )
  {
    if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
      v26 = *(PVOID *)(v22 + 24);
    else
      v26 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, dword_1C0049780 | 0x40000010u);
    *(_QWORD *)(v10 + 912) = v26;
  }
  if ( !*(_QWORD *)(v10 + 912) && !v8 )
  {
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 826363204;
      *(_QWORD *)(v28 + 8) = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = v10;
    }
    Priority = 10;
    v29 = -1073737728;
    LODWORD(BugCheckParameter4) = 1;
    goto LABEL_36;
  }
  v30 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_DWORD *)v31 = 843140420;
    *(_QWORD *)(v31 + 8) = v23;
    *(_QWORD *)(v31 + 16) = v10;
    *(_QWORD *)(v31 + 24) = *(unsigned int *)(v10 + 356);
  }
  v32 = *(_QWORD *)(v10 + 568);
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  v120 = 0;
  if ( *(_DWORD *)(v10 + 560) )
  {
    v36 = (_QWORD *)(v32 + 144);
    do
    {
      v37 = 0;
      v38 = *v36 + 16LL;
      if ( *(_DWORD *)*v36 )
      {
        do
        {
          v39 = *(_QWORD *)v38;
          v40 = *(_DWORD *)(v38 + 8);
          v121 = v39;
          if ( v33 == v39 )
          {
            _InterlockedOr(v23, 1u);
            v41 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v41 + 40) )
            {
              v42 = *(_QWORD *)(v41 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
              *(_QWORD *)(v42 + 16) = (unsigned int)v39;
              *(_QWORD *)(v42 + 24) = (unsigned int)v33;
              *(_DWORD *)v42 = 859917636;
              *(_QWORD *)(v42 + 8) = 0LL;
            }
          }
          v33 = v39;
          if ( v40 )
          {
            v43 = v121;
            LOWORD(v44) = v39;
            while ( 1 )
            {
              *(_DWORD *)(v24 + 20) = v35;
              *(_QWORD *)v24 = v39;
              v45 = 4096 - (v44 & 0xFFF);
              v46 = v40;
              if ( v45 <= v40 )
                v46 = v45;
              *(_DWORD *)(v24 + 16) = v46;
              v35 += v46;
              ++*(_DWORD *)(v10 + 920);
              v24 += 24LL;
              v40 -= v46;
              v44 = v46 + v43;
              v43 = v44;
              LODWORD(v121) = v44;
              if ( !v40 )
                break;
              v39 = v121;
            }
          }
          ++v37;
          v38 += 24LL;
        }
        while ( v37 < *(_DWORD *)*v36 );
        v34 = v120;
      }
      ++v34;
      v36 += 19;
      v120 = v34;
    }
    while ( v34 < *(_DWORD *)(v10 + 560) );
    v7 = v122;
  }
  v47 = v116;
  if ( *(_DWORD *)(v116 + 432) == 2 )
    _InterlockedOr((volatile signed __int32 *)(v10 + 108), 4u);
  _InterlockedOr((volatile signed __int32 *)(v10 + 108), 2u);
  if ( *(_DWORD *)(v10 + 112) == 3 )
  {
    Priority = 6;
    v29 = -1073676288;
    LODWORD(BugCheckParameter4) = 20;
LABEL_36:
    sub_1C0003714(a1, 0LL, v10, v29, BugCheckParameter4, Priority);
    goto LABEL_118;
  }
  if ( (*(_DWORD *)(v10 + 108) & 0x20) != 0 )
  {
    v29 = sub_1C0030FE4(a1, *(_QWORD *)(v10 + 232), v10);
    if ( v29 )
    {
      v48 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = *(_QWORD *)(v48 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
        *(_DWORD *)v49 = 876694852;
        *(_QWORD *)(v49 + 8) = 0LL;
        *(_QWORD *)(v49 + 16) = 0LL;
        *(_QWORD *)(v49 + 24) = v10;
      }
      Priority = 11;
      LODWORD(BugCheckParameter4) = 2;
      goto LABEL_36;
    }
    v47 = v116;
  }
  v50 = -1073741811;
  *((_QWORD *)&v118 + 1) = &v118;
  v51 = 3221225485LL;
  *(_QWORD *)&v118 = &v118;
  *(_QWORD *)(v10 + 472) = v10 + 464;
  *(_QWORD *)(v10 + 464) = v10 + 464;
  if ( *(_DWORD *)(v10 + 356) > *(_DWORD *)(v47 + 476) )
  {
    *(_DWORD *)(v10 + 52) = 1;
    v66 = *(_DWORD *)(v47 + 444);
    if ( v66 && (v67 = v66 - 1) != 0 )
    {
      if ( (unsigned int)(v67 - 1) <= 1 )
      {
        if ( *(_DWORD *)(v47 + 476) > 0x1000u )
          Priority = 0x80000;
        else
          Priority = *(_DWORD *)(v47 + 476);
        v68 = sub_1C0030458(a1, v34, v47, v10, (__int64)&v118, Priority);
        v47 = v116;
        v51 = v68;
      }
    }
    else
    {
      v51 = 3221225659LL;
    }
    v54 = *(_QWORD *)(a1 + 64);
    if ( (v51 & 0xC0000000) == 0xC0000000 )
    {
      if ( *(_QWORD *)(v54 + 40) )
      {
        v69 = *(_QWORD *)(v54 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
        *(_DWORD *)v69 = 893472068;
        *(_QWORD *)(v69 + 8) = 0LL;
        *(_QWORD *)(v69 + 16) = (int)v51;
        *(_QWORD *)(v69 + 24) = v10;
      }
      sub_1C0003714(a1, 0LL, v10, -1073737728, 13, 11);
      goto LABEL_119;
    }
  }
  else
  {
    *(_DWORD *)(v10 + 52) = 0;
    v52 = (_QWORD *)*((_QWORD *)&v118 + 1);
    v53 = (_QWORD *)(v10 + 496);
    if ( **((__int128 ***)&v118 + 1) != &v118 )
      goto LABEL_127;
    *(_QWORD *)(v10 + 504) = *((_QWORD *)&v118 + 1);
    *v53 = &v118;
    *v52 = v53;
    v54 = *(_QWORD *)(a1 + 64);
    *((_QWORD *)&v118 + 1) = v10 + 496;
  }
  if ( *(_QWORD *)(v54 + 40) )
  {
    v55 = *(_QWORD *)(v54 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
    *(_DWORD *)v55 = 910249284;
    *(_QWORD *)(v55 + 8) = 0LL;
    *(_QWORD *)(v55 + 16) = 0LL;
    *(_QWORD *)(v55 + 24) = v10;
  }
  v56 = *(_QWORD *)(v10 + 16);
  *((_QWORD *)&v119 + 1) = &v119;
  v57 = 0;
  *(_QWORD *)&v119 = &v119;
  v58 = *(_DWORD *)(v10 + 52) != 1;
  while ( 1 )
  {
    v59 = v118;
    if ( (__int128 *)v118 == &v118 )
      break;
    if ( *(__int128 **)(v118 + 8) != &v118 )
      goto LABEL_127;
    v60 = *(_QWORD *)v118;
    if ( *(_QWORD *)(*(_QWORD *)v118 + 8LL) != (_QWORD)v118 )
      goto LABEL_127;
    *(_QWORD *)&v118 = *(_QWORD *)v118;
    *(_QWORD *)(v60 + 8) = &v118;
    v61 = v59 - 496;
    v62 = *(_QWORD *)(a1 + 64);
    v63 = v59 - 496;
    v117 = v59 - 496;
    if ( *(_QWORD *)(v62 + 40) )
    {
      v64 = _InterlockedDecrement((volatile signed __int32 *)(v62 + 24));
      v63 = v117;
      v65 = *(_QWORD *)(v62 + 40) + 32LL * ((unsigned int)v64 & *(_DWORD *)(v62 + 32));
      *(_DWORD *)v65 = 846417220;
      *(_QWORD *)(v65 + 8) = v63;
      *(_QWORD *)(v65 + 16) = v47;
      *(_QWORD *)(v65 + 24) = 1LL;
    }
    if ( v57 )
    {
      if ( v57 == 1 )
      {
        sub_1C00063D0(a1, v62, v63, 22, 4);
        v47 = v116;
        v70 = (ULONG_PTR *)(v61 + 280);
        v71 = v116 + 304;
        v72 = *(ULONG_PTR ***)(v116 + 312);
        if ( *v72 != (ULONG_PTR *)(v116 + 304) )
          goto LABEL_127;
        *v70 = v71;
        *(_QWORD *)(v61 + 288) = v72;
        *v72 = v70;
        *(_QWORD *)(v71 + 8) = v70;
        goto LABEL_104;
      }
      sub_1C00063D0(a1, v62, v63, 25, 11);
      goto LABEL_103;
    }
    v73 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v73 + 40) )
    {
      v74 = _InterlockedDecrement((volatile signed __int32 *)(v73 + 24));
      v63 = v117;
      v75 = *(_QWORD *)(v73 + 40) + 32LL * ((unsigned int)v74 & *(_DWORD *)(v73 + 32));
      *(_DWORD *)v75 = 863194436;
      *(_QWORD *)(v75 + 8) = v63;
      *(_QWORD *)(v75 + 16) = v47;
      *(_QWORD *)(v75 + 24) = 1LL;
    }
    v76 = (_QWORD *)(v47 + 304);
    if ( (_QWORD *)*v76 != v76 )
    {
      sub_1C00063D0(a1, v73, v63, 22, 4);
      v78 = (_QWORD *)v76[1];
      v79 = (_QWORD *)(v63 + 280);
      if ( (_QWORD *)*v78 != v76 )
        goto LABEL_127;
      *v79 = v76;
      *(_QWORD *)(v63 + 288) = v78;
      *v78 = v79;
      v76[1] = v79;
LABEL_102:
      v57 = 1;
      goto LABEL_103;
    }
    v77 = sub_1C000B980(a1, 0LL, v63, v58);
    if ( !v77 )
    {
      v47 = v116;
      v57 = 0;
      goto LABEL_104;
    }
    if ( v77 == 1 )
      goto LABEL_102;
    v57 = 2;
LABEL_103:
    v47 = v116;
LABEL_104:
    if ( v63 != v10 )
    {
      v80 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v80 + 40) )
      {
        v81 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32);
        v82 = v117;
        v83 = *(_QWORD *)(v80 + 40) + 32 * v81;
        *(_DWORD *)v83 = 879971652;
        *(_QWORD *)(v83 + 8) = v82;
        *(_QWORD *)(v83 + 16) = v10;
        *(_QWORD *)(v83 + 24) = 1LL;
      }
      sub_1C00032B0(a1, &v117, v56);
      v47 = v116;
      if ( v117 )
      {
        if ( v57 == 2 )
        {
          v84 = (_QWORD *)*((_QWORD *)&v119 + 1);
          v85 = (_QWORD *)(v117 + 496);
          if ( **((__int128 ***)&v119 + 1) != &v119 )
            goto LABEL_127;
          *(_QWORD *)(v117 + 504) = *((_QWORD *)&v119 + 1);
          *v85 = &v119;
          *v84 = v85;
          *((_QWORD *)&v119 + 1) = v85;
        }
      }
    }
  }
  while ( 1 )
  {
    v86 = v119;
    if ( (__int128 *)v119 == &v119 )
      break;
    if ( *(__int128 **)(v119 + 8) != &v119 )
      goto LABEL_127;
    v87 = *(_QWORD *)v119;
    if ( *(_QWORD *)(*(_QWORD *)v119 + 8LL) != (_QWORD)v119 )
      goto LABEL_127;
    *(_QWORD *)&v119 = *(_QWORD *)v119;
    *(_QWORD *)(v87 + 8) = &v119;
    v117 = v86 - 496;
    v88 = sub_1C0015E08(5LL, &v119, v51);
    v91 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v91 + 40) )
    {
      v92 = _InterlockedDecrement((volatile signed __int32 *)(v91 + 24));
      v89 = v117;
      v93 = *(_QWORD *)(v91 + 40) + 32LL * ((unsigned int)v92 & *(_DWORD *)(v91 + 32));
      *(_DWORD *)v93 = 896748868;
      *(_QWORD *)(v93 + 8) = v90;
      *(_QWORD *)(v93 + 16) = v88;
      *(_QWORD *)(v93 + 24) = v89;
    }
    sub_1C0003714(a1, 0LL, v89, v88, 24, 11);
  }
  v7 = v122;
LABEL_118:
  v50 = -1073741811;
LABEL_119:
  v94 = *(_DWORD **)(a1 + 64);
  if ( *v94 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v94, 0x4F444648uLL, 0LL);
  if ( (int)v94[1092] > 0 )
    sub_1C0006490(a1, v7 + 3456);
  v95 = *(_QWORD *)(a1 + 64);
  v96 = v7 + 5896;
  v97 = (KSPIN_LOCK *)(v95 + 512);
  v98 = v95 + 552;
  v99 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v95 + 512));
  if ( v96 == v95 + 552 )
  {
    --*(_DWORD *)(v95 + 544);
    goto LABEL_129;
  }
  v100 = *(_QWORD *)v96;
  if ( *(_QWORD *)(*(_QWORD *)v96 + 8LL) != v96 || (v101 = *(_QWORD **)(v96 + 8), *v101 != v96) )
LABEL_127:
    __fastfail(3u);
  *v101 = v100;
  *(_QWORD *)(v100 + 8) = v101;
  *(_QWORD *)v96 = 0LL;
  *(_QWORD *)(v96 + 8) = 0LL;
  *(_QWORD *)(v96 + 32) = 0LL;
  *(_BYTE *)(v96 + 49) = 1;
LABEL_129:
  --*(_DWORD *)(v95 + 520);
  if ( *(_DWORD *)(v96 + 28) == 1836348225 && --*(_DWORD *)(v95 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v95 + 776), 1, 0);
  if ( !*(_DWORD *)(v95 + 520) )
    KeSetEvent((PRKEVENT)(v95 + 664), 1, 0);
  v102 = (_QWORD *)(v95 + 528);
  v103 = (struct _KEVENT *)(v95 + 744);
  if ( (_QWORD *)*v102 != v102 )
    v103 = 0LL;
  if ( *(_BYTE *)(v96 + 48) )
  {
    ExFreePoolWithTag((PVOID)v96, 0);
  }
  else if ( v96 != v98 )
  {
    *(_OWORD *)v96 = 0LL;
    *(_OWORD *)(v96 + 16) = 0LL;
    *(_OWORD *)(v96 + 32) = 0LL;
    *(_QWORD *)(v96 + 48) = 0LL;
  }
  KeReleaseSpinLock(v97, v99);
  if ( v103 )
    KeSetEvent(v103, 1, 0);
  v104 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v104 + 40) )
  {
    v105 = *(_QWORD *)(v104 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v104 + 24)) & *(_DWORD *)(v104 + 32));
    *(_DWORD *)v105 = 2017545540;
    *(_QWORD *)(v105 + 8) = 0LL;
    *(_QWORD *)(v105 + 16) = 0LL;
    *(_QWORD *)(v105 + 24) = 0LL;
  }
  *(_DWORD *)(v122 + 2536) = 0;
  v106 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v106 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v107 = v115;
  *(_DWORD *)(v106 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v106 + 4608), v107);
  LOBYTE(v12) = dword_1C004979C;
  if ( dword_1C004979C )
  {
    LOBYTE(v12) = EtwEventEnabled(RegHandle, &EventDescriptor);
    if ( (_BYTE)v12 )
    {
      if ( v124 )
      {
        v125 = sub_1C003CD78();
        v109 = L"PROCESS_SG_LIST_CALLBACK";
        v126 = v125 - v124;
        v110 = L"PROCESS_SG_LIST_CALLBACK";
        v111 = 0x7FFFLL;
        v123 = 0LL;
        do
        {
          if ( !*v110 )
            break;
          ++v110;
          --v111;
        }
        while ( v111 );
        if ( v111 )
        {
          v50 = 0;
          v12 = 2 * (0x7FFF - v111);
        }
        else
        {
          LODWORD(v109) = DWORD2(v123);
          v12 = v123;
        }
        if ( v50 >= 0 )
          LOBYTE(v12) = sub_1C003B6B0(a1, (unsigned int)&v124, v108, (_DWORD)v109, v12);
      }
    }
  }
  return v12;
}
