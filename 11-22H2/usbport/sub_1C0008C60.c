/*
 * XREFs of sub_1C0008C60 @ 0x1C0008C60
 * Callers:
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 * Callees:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

__int64 __fastcall sub_1C0008C60(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v6; // rdx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r15d
  KIRQL v13; // al
  ULONG_PTR v14; // rdx
  KIRQL v15; // r13
  ULONG_PTR *v16; // rcx
  __int64 v17; // r9
  ULONG_PTR v18; // rsi
  int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // r8d
  __int64 v26; // r11
  __int64 v27; // rcx
  __int64 v28; // rdx
  char *v29; // r13
  __int64 v30; // rcx
  ULONG_PTR v31; // r10
  _QWORD *v32; // rcx
  __int64 v33; // r10
  char *v34; // rax
  __int64 v35; // r9
  unsigned int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // r9
  int v40; // r10d
  _QWORD *v41; // rax
  unsigned int v42; // r10d
  ULONG_PTR v43; // rdx
  __int64 v44; // rax
  _QWORD *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rsi
  bool v48; // cl
  int v49; // eax
  __int64 v50; // r14
  __int64 v51; // rsi
  __int64 v52; // rcx
  __int64 v53; // rcx
  const wchar_t *v54; // rax
  int v55; // edx
  __int16 v56; // ax
  const wchar_t *v57; // rcx
  unsigned __int16 v58; // ax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  ULONG_PTR v63; // rdx
  signed __int32 v64; // r12d
  __int64 v65; // rax
  __int64 v66; // rcx
  ULONG_PTR v67; // r15
  ULONG_PTR v68; // rdx
  unsigned __int8 v69; // al
  ULONG_PTR v70; // r14
  unsigned __int8 v71; // si
  __int64 *v72; // rdx
  ULONG_PTR v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rsi
  __int64 v78; // rdx
  __int64 v79; // rcx
  _DWORD *v80; // rax
  int v81; // ecx
  _QWORD *v82; // rsi
  ULONG_PTR v83; // r8
  __int64 v84; // rcx
  ULONG_PTR v85; // rbx
  _QWORD *v86; // rax
  _QWORD *v87; // rbx
  __int64 *v88; // rdx
  _DWORD *v89; // rax
  __int64 v90; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v94; // [rsp+30h] [rbp-D0h]
  int v95; // [rsp+38h] [rbp-C8h]
  int v96; // [rsp+48h] [rbp-B8h]
  bool v97; // [rsp+80h] [rbp-80h] BYREF
  ULONG v98; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v99; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v100; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v101; // [rsp+90h] [rbp-70h]
  __int64 v102; // [rsp+98h] [rbp-68h]
  ULONG_PTR v103; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v104; // [rsp+A8h] [rbp-58h]
  unsigned int v105; // [rsp+B0h] [rbp-50h]
  __int64 v106; // [rsp+B8h] [rbp-48h] BYREF
  char *v107; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v108; // [rsp+C8h] [rbp-38h]
  _QWORD *v109; // [rsp+D0h] [rbp-30h]
  __int64 v110; // [rsp+D8h] [rbp-28h]
  void (__fastcall *v111)(__int64, __int64); // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v112)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+E8h] [rbp-18h]
  __int128 v113; // [rsp+F0h] [rbp-10h]
  __int64 v114; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v115)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v116)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int); // [rsp+110h] [rbp+10h]
  __int64 v117; // [rsp+118h] [rbp+18h] BYREF
  __int64 v118; // [rsp+120h] [rbp+20h]
  __int64 v119; // [rsp+128h] [rbp+28h]
  _QWORD v120[21]; // [rsp+130h] [rbp+30h] BYREF
  int v121; // [rsp+1D8h] [rbp+D8h]
  int v122; // [rsp+1DCh] [rbp+DCh]

  v108 = a2;
  v6 = *(_QWORD *)(a1 + 64);
  v98 = 0;
  v100 = 0;
  v97 = 0;
  v107 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v9 = *(_DWORD *)v6 == 1329874504;
  v110 = 0LL;
  v112 = 0LL;
  v111 = 0LL;
  v105 = 0;
  v101 = 0;
  v109 = 0LL;
  v103 = v6;
  if ( !v9 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v10 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v10 = 812671341;
    *(_QWORD *)(v10 + 8) = a4;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = *(_DWORD *)(v6 + 1320) & 0x100000;
  v104 = v6 + 5896;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 512));
  v14 = v104;
  v15 = v13;
  *(_DWORD *)(v104 + 24) = 1380927861;
  *(_QWORD *)(v14 + 16) = a1;
  *(_BYTE *)(v14 + 48) = 0;
  if ( v14 == v11 + 552 )
  {
    *(_BYTE *)(v14 + 49) = 1;
    ++*(_DWORD *)(v11 + 544);
  }
  else
  {
    *(_DWORD *)(v14 + 28) = 1885433161;
    *(_QWORD *)(v14 + 32) = a3;
    *(_QWORD *)(v14 + 40) = a3;
    *(_BYTE *)(v14 + 49) = 0;
    v16 = *(ULONG_PTR **)(v11 + 536);
    if ( *v16 != v11 + 528 )
      goto LABEL_109;
    *(_QWORD *)v14 = v11 + 528;
    *(_QWORD *)(v14 + 8) = v16;
    *v16 = v14;
    *(_QWORD *)(v11 + 536) = v14;
  }
  ++*(_DWORD *)(v11 + 520);
  KeReadStateEvent((PRKEVENT)(v11 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 512), v15);
  if ( !*(_DWORD *)(a3 + 356) || (*(_DWORD *)(a4 + 32) & 1) == 0 )
  {
    v74 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v74 + 40) )
    {
      v75 = *(_QWORD *)(v74 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v74 + 24)) & *(_DWORD *)(v74 + 32));
      *(_DWORD *)v75 = 1517314413;
      *(_QWORD *)(v75 + 8) = a4;
      *(_QWORD *)(v75 + 16) = 0LL;
      *(_QWORD *)(v75 + 24) = a3;
    }
    v76 = *(_QWORD *)(a3 + 384);
    if ( v76 && *(_DWORD *)(a3 + 356) )
    {
      v77 = *(_QWORD *)(v76 + 32) + *(unsigned int *)(v76 + 44);
      if ( !v12 )
      {
        if ( (*(_BYTE *)(v76 + 10) & 5) != 0 )
          *(_QWORD *)(a3 + 912) = *(_QWORD *)(v76 + 24);
        else
          *(_QWORD *)(a3 + 912) = MmMapLockedPagesSpecifyCache(
                                    (PMDL)v76,
                                    0,
                                    MmCached,
                                    0LL,
                                    0,
                                    dword_1C0049780 | 0x40000010u);
      }
    }
    else
    {
      *(_QWORD *)(a3 + 912) = 0LL;
      v77 = 0LL;
    }
    *(_QWORD *)(a3 + 904) = v77;
    *(_DWORD *)(a3 + 896) = 0;
    *(_DWORD *)(a3 + 920) = 0;
    v78 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v78 + 40) )
    {
      v79 = *(_QWORD *)(v78 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
      *(_DWORD *)v79 = 812929908;
      *(_QWORD *)(v79 + 8) = a3;
      *(_QWORD *)(v79 + 16) = 3LL;
      *(_QWORD *)(v79 + 24) = 4LL;
    }
    v80 = *(_DWORD **)(a1 + 64);
    if ( *v80 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v80, 0x4F444648uLL, 0LL);
    v81 = *(_DWORD *)(a3 + 112);
    if ( v81 != 1 && v81 != 4 )
      ++v80[1092];
    v82 = (_QWORD *)(a4 + 304);
    v83 = a3;
    v84 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v84;
    v84 *= 2LL;
    *(_DWORD *)(a3 + 8 * v84 + 620) = 3;
    *(_DWORD *)(a3 + 8 * v84 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v84 + 628) = 4;
    *(_DWORD *)(a3 + 112) = 4;
    if ( (_QWORD *)*v82 == v82 )
    {
      v85 = v108;
      LOBYTE(v17) = 1;
      sub_1C000B980(a1, v108, v83, v17);
LABEL_111:
      v88 = (__int64 *)(v103 + 5896);
      *(_DWORD *)(v103 + 2536) = 0;
      sub_1C00079F0(a1, v88, 1);
      v89 = *(_DWORD **)(a1 + 64);
      if ( *v89 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v89, 0x4F444648uLL, 0LL);
      if ( (int)v89[1092] > 0 )
        sub_1C0006490(a1, v85);
      if ( v85 )
        *(_DWORD *)(v85 + 296) = 0;
      v90 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v90 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      *(_DWORD *)(v90 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v90 + 4608), a5);
      v63 = v85;
      return sub_1C000B450(a1, v63);
    }
    sub_1C00063D0(a1, v78, a3, 22, 4);
    v86 = *(_QWORD **)(a4 + 312);
    v87 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v86 == v82 )
    {
      *v87 = v82;
      v87[1] = v86;
      *v86 = v87;
      *(_QWORD *)(a4 + 312) = v87;
      v85 = v108;
      goto LABEL_111;
    }
LABEL_109:
    __fastfail(3u);
  }
  v18 = v108;
  v19 = 0;
  if ( v108 )
    *(_DWORD *)(v108 + 296) = 0;
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v20 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v20 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 4608), a5);
  v21 = *(_QWORD *)(a1 + 64);
  v22 = *(_QWORD *)(a3 + 232);
  v114 = v22;
  if ( *(_QWORD *)(v21 + 40) )
  {
    v23 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v23 = 829448557;
    *(_QWORD *)(v23 + 8) = a3;
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = v22;
  }
  v24 = *(_QWORD *)(a1 + 64);
  v25 = *(_DWORD *)(a3 + 356);
  v26 = *(_QWORD *)(a3 + 568);
  v99 = v25;
  v9 = *(_QWORD *)(v24 + 40) == 0LL;
  v102 = v26;
  if ( !v9 )
  {
    v27 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v27 = 846225773;
    *(_QWORD *)(v27 + 8) = v99;
    *(_QWORD *)(v27 + 16) = v26;
    *(_QWORD *)(v27 + 24) = 0LL;
    v25 = v99;
  }
  v28 = *(_QWORD *)(a1 + 64);
  v29 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
  if ( *(_QWORD *)(v28 + 40) )
  {
    v30 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v30 = 863002989;
    *(_QWORD *)(v30 + 8) = v99;
    *(_QWORD *)(v30 + 16) = v26;
    *(_QWORD *)(v30 + 24) = v29;
    v25 = v99;
  }
  v31 = v103;
  v106 = *(_QWORD *)(v103 + 2144);
  v9 = *(_BYTE *)(v103 + 5776) == 0;
  v32 = *(_QWORD **)(v106 + 8);
  v115 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v32[13];
  v116 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int))v32[14];
  v104 = *(_QWORD *)(a3 + 880);
  if ( !v9 && !*(_DWORD *)(a3 + 124) )
  {
    v9 = *(_DWORD *)(a4 + 432) == 2;
    v112 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int, _QWORD, _QWORD, _QWORD))v32[25];
    v111 = (void (__fastcall *)(__int64, __int64))v32[18];
    if ( v9 )
      v101 = 7u / *(unsigned __int8 *)(a4 + 430) + 1;
    else
      v101 = 1;
    v33 = *(_QWORD *)(a3 + 384);
    if ( (*(_BYTE *)(v33 + 10) & 5) != 0 )
    {
      v29 = *(char **)(v33 + 24);
    }
    else
    {
      v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, dword_1C0049780 | 0x40000010u);
      v25 = v99;
      v29 = v34;
      v26 = v102;
    }
    v31 = v103;
  }
  if ( v25 )
  {
    while ( 1 )
    {
      v35 = *(_QWORD *)(a1 + 64);
      v36 = (*(_DWORD *)(v31 + 2152) << 12) - ((unsigned __int16)v29 & 0xFFF);
      v98 = v36;
      if ( *(_QWORD *)(v35 + 40) )
      {
        v37 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v37 = 879780205;
        *(_QWORD *)(v37 + 8) = v99;
        *(_QWORD *)(v37 + 16) = v98;
        *(_QWORD *)(v37 + 24) = v26;
        v25 = v99;
        v36 = v98;
      }
      v38 = *(_QWORD *)(a3 + 384);
      v107 = v29;
      if ( v36 > v25 )
        v36 = v25;
      v98 = v36;
      if ( *(_BYTE *)(v31 + 5776) && !*(_DWORD *)(a3 + 124) )
      {
        v39 = v105 + v101;
        if ( (unsigned int)v39 < *(_DWORD *)(v114 + 132) )
        {
          v40 = *(_DWORD *)(v114 + 12 * v39 + 140);
        }
        else
        {
          v40 = *(_DWORD *)(a3 + 356);
          LODWORD(v39) = *(_DWORD *)(v114 + 132);
        }
        v41 = v109;
        v42 = v40 - *(_DWORD *)(v114 + 12LL * v105 + 140);
        v105 = v39;
        if ( v42 < v36 )
          v36 = v42;
        v98 = v36;
        v43 = a3 + 416;
        if ( !v109 )
          v41 = (_QWORD *)(a3 + 416);
        v109 = v41;
        v44 = *v41;
        v45 = (_QWORD *)(v44 - 8);
        if ( v43 == v44 )
        {
LABEL_49:
          v110 = *(_DWORD *)(a3 + 356) - v25;
        }
        else
        {
          while ( (char *)v45[3] != v29 )
          {
            v46 = v45[1];
            v45 = (_QWORD *)(v46 - 8);
            if ( v43 == v46 )
              goto LABEL_49;
          }
          v109 = v45 + 1;
          v107 = (char *)v45[5];
          v38 = v45[7];
          v110 = 0LL;
        }
      }
      *(_DWORD *)v26 = 1095582824;
      v47 = v26 + 16;
      *(_QWORD *)(v26 + 8) = a3;
      *(_QWORD *)(v26 + 144) = 0LL;
      v19 = v115(v106, 0LL, v107, v98, &v100, 0LL);
      if ( v19 >= 0 )
      {
        v117 = 0LL;
        v118 = 0LL;
        v119 = 0LL;
        if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
        {
          v117 = sub_1C003CD78();
          v118 = 0LL;
          v119 = 0LL;
        }
        v48 = *(_DWORD *)(a3 + 128) == 2;
        v97 = v48;
        if ( !*(_BYTE *)(v103 + 5776) || *(_DWORD *)(a3 + 124) )
        {
          LOBYTE(v95) = v48;
          LODWORD(BugCheckParameter4) = v98;
          v49 = v116(v106, a1, v38, v107, BugCheckParameter4, sub_1C0007EF0, v102, v95, v104, v100);
        }
        else
        {
          v111(v106, v47);
          LOBYTE(v96) = v97;
          LODWORD(v94) = 0;
          Priority[0] = v98;
          v49 = v112(
                  v106,
                  a1,
                  v47,
                  v38,
                  v110,
                  *(_QWORD *)Priority,
                  v94,
                  sub_1C0007EF0,
                  v102,
                  v96,
                  v104,
                  v100,
                  0LL,
                  0LL,
                  0LL);
        }
        v19 = v49;
        if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v117 )
        {
          v118 = sub_1C003CD78();
          v119 = v118 - v117;
        }
        if ( dword_1C004979C )
        {
          v50 = *(_QWORD *)(a3 + 256);
          v51 = sub_1C00117CC(*(_QWORD *)(a3 + 440));
          v113 = 0LL;
          if ( EtwEventEnabled(RegHandle, &stru_1C00437C0) )
          {
            if ( v117 )
            {
              v52 = *(_QWORD *)(a1 + 64);
              v120[2] = v50 + 480;
              v120[0] = v52 + 5984;
              v120[4] = v51 + 604;
              v120[1] = 20LL;
              v120[6] = v51 + 628;
              v53 = 0x7FFFLL;
              v120[3] = 48LL;
              v120[8] = &v117;
              v120[10] = &v106;
              v120[12] = &v98;
              v120[14] = &v97;
              v120[16] = &v99;
              v120[18] = &v107;
              v54 = L"BUILD_SGLIST";
              v120[5] = 24LL;
              v120[7] = 7LL;
              v120[9] = 24LL;
              v120[11] = 8LL;
              v120[13] = 4LL;
              v120[15] = 1LL;
              v120[17] = 4LL;
              v120[19] = 8LL;
              do
              {
                if ( !*v54 )
                  break;
                ++v54;
                --v53;
              }
              while ( v53 );
              v55 = -1073741811;
              if ( v53 )
              {
                v55 = 0;
                v56 = 0x7FFF - v53;
                v57 = L"BUILD_SGLIST";
                v58 = 2 * v56;
                *((_QWORD *)&v113 + 1) = L"BUILD_SGLIST";
                LOWORD(v113) = v58;
              }
              else
              {
                v57 = (const wchar_t *)*((_QWORD *)&v113 + 1);
                v58 = v113;
              }
              if ( v55 >= 0 )
              {
                v121 = v58;
                v120[20] = v57;
                v122 = 0;
                EtwWrite(RegHandle, &stru_1C00437C0, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v120);
              }
            }
          }
        }
      }
      v59 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v59 + 40) )
      {
        v60 = *(_QWORD *)(v59 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
        *(_DWORD *)v60 = 896557421;
        *(_QWORD *)(v60 + 8) = v19;
        *(_QWORD *)(v60 + 16) = 0LL;
        *(_QWORD *)(v60 + 24) = 0LL;
        v59 = *(_QWORD *)(a1 + 64);
      }
      if ( v19 < 0 )
        break;
      v26 = v102 + 152;
      v29 += v98;
      v25 = v99 - v98;
      v104 += v100;
      v31 = v103;
      v102 += 152LL;
      v99 = v25;
      if ( !v25 )
      {
        v18 = v108;
        goto LABEL_79;
      }
    }
    if ( *(_QWORD *)(v59 + 40) )
    {
      v64 = _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 24), 0xFFFFFFFF);
      v65 = v102;
      v66 = *(_QWORD *)(v59 + 40) + 32LL * ((unsigned int)(v64 - 1) & *(_DWORD *)(v59 + 32));
      *(_DWORD *)v66 = 913334637;
      *(_QWORD *)(v66 + 8) = v65;
      *(_QWORD *)(v66 + 16) = 0LL;
      *(_QWORD *)(v66 + 24) = 0LL;
    }
    else
    {
      v65 = v102;
    }
    v67 = v108;
    v68 = v108;
    *(_DWORD *)v65 = 2019718005;
    *(_QWORD *)(v65 + 8) = 0LL;
    v69 = sub_1C00137A0(a1, v68);
    v70 = v103;
    v71 = v69;
    v72 = (__int64 *)(v103 + 5896);
    *(_DWORD *)(v103 + 2536) = 0;
    sub_1C00079F0(a1, v72, 1);
    sub_1C0003714(a1, 0LL, a3, -1073737728, 1, 10);
    sub_1C0006490(a1, v70 + 3000);
    v73 = *(_QWORD *)(a1 + 64);
    sub_1C00117B0(v73);
    if ( *(int *)(v73 + 4368) > 0 )
      sub_1C0006490(a1, v67);
    if ( v67 )
      *(_DWORD *)(v67 + 296) = 0;
    sub_1C00123F0(a1, v71);
    v63 = v67;
  }
  else
  {
LABEL_79:
    v61 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v61 + 40) )
    {
      v62 = *(_QWORD *)(v61 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
      *(_QWORD *)(v62 + 8) = 0LL;
      *(_QWORD *)(v62 + 16) = 0LL;
      *(_QWORD *)(v62 + 24) = (unsigned int)v19;
      *(_DWORD *)v62 = 1181770093;
    }
    v63 = v18;
  }
  return sub_1C000B450(a1, v63);
}
