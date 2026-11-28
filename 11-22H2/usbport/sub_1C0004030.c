/*
 * XREFs of sub_1C0004030 @ 0x1C0004030
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C00019E0 @ 0x1C00019E0 (sub_1C00019E0.c)
 *     sub_1C0005490 @ 0x1C0005490 (sub_1C0005490.c)
 *     sub_1C0005640 @ 0x1C0005640 (sub_1C0005640.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001A500 @ 0x1C001A500 (sub_1C001A500.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C00330A8 @ 0x1C00330A8 (sub_1C00330A8.c)
 *     sub_1C0033410 @ 0x1C0033410 (sub_1C0033410.c)
 *     sub_1C003B178 @ 0x1C003B178 (sub_1C003B178.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003B860 @ 0x1C003B860 (sub_1C003B860.c)
 *     sub_1C003BB18 @ 0x1C003BB18 (sub_1C003BB18.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

__int64 __fastcall sub_1C0004030(__int64 a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v5; // rbx
  ULONG_PTR v8; // rsi
  ULONG_PTR v9; // r12
  _DWORD *v10; // rax
  int v11; // r15d
  int v12; // eax
  bool v13; // sf
  __int128 *v14; // r8
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  ULONG_PTR v23; // rdi
  __int16 v24; // ax
  __int64 v25; // r8
  ULONG_PTR v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG_PTR v29; // r13
  KIRQL v30; // cl
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  _QWORD **v34; // r13
  _QWORD *v35; // rdx
  _QWORD *v36; // rax
  int v37; // eax
  __int64 Pool2; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r9
  int v44; // eax
  ULONG_PTR v45; // rcx
  volatile signed __int32 *v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned __int16 v50; // r8
  bool v51; // zf
  __int64 v52; // r9
  _QWORD *v53; // rcx
  _QWORD *v54; // rax
  ULONG_PTR v55; // rax
  ULONG_PTR v56; // r13
  int v57; // eax
  __int128 *v58; // rdi
  int v59; // eax
  void *v60; // r9
  int v61; // eax
  int v62; // eax
  int v63; // eax
  unsigned int v64; // eax
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rcx
  ULONG_PTR v68; // rdi
  ULONG v69; // edx
  PMDL Mdl; // rax
  __int64 v71; // rcx
  __int64 v72; // r10
  __int64 v73; // rdx
  __int64 v74; // r9
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  void *v78; // r9
  int v79; // eax
  int v80; // eax
  __int64 v81; // r9
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rdi
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdi
  __int64 v95; // r13
  ULONG_PTR v96; // r12
  __int64 v97; // rcx
  ULONG_PTR v98; // r13
  unsigned int v99; // eax
  __int64 v100; // rcx
  int v101; // eax
  __int64 v102; // rdx
  int v103; // r8d
  const wchar_t *v104; // r9
  const wchar_t *v105; // rax
  __int64 v106; // rcx
  int v107; // eax
  unsigned __int16 v108; // dx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG_PTR v111; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-98h] BYREF
  KIRQL v113; // [rsp+70h] [rbp-90h]
  __int64 v114; // [rsp+78h] [rbp-88h]
  __int128 *v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h]
  unsigned __int16 v117; // [rsp+90h] [rbp-70h]
  int v118; // [rsp+94h] [rbp-6Ch]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  _DWORD *v120; // [rsp+A0h] [rbp-60h]
  __int64 v121; // [rsp+A8h] [rbp-58h]
  __int64 v122; // [rsp+B0h] [rbp-50h]
  _DWORD *v123; // [rsp+B8h] [rbp-48h]
  __int64 v124; // [rsp+C0h] [rbp-40h]
  __int128 v125; // [rsp+C8h] [rbp-38h]
  __int64 v126; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v127; // [rsp+E0h] [rbp-20h]
  __int64 v128; // [rsp+E8h] [rbp-18h]
  __int128 v129; // [rsp+F0h] [rbp-10h] BYREF

  v124 = a5;
  v5 = 0LL;
  BugCheckParameter3 = a3;
  v111 = a4;
  v116 = 0LL;
  v8 = 0LL;
  LOBYTE(v118) = 0;
  v9 = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  v129 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v126 = sub_1C003CD78();
  v10 = (_DWORD *)a2[8];
  v123 = v10;
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v10, 0x4F444648uLL, 0LL);
  v11 = 0;
  if ( qword_1C0049788 )
    v12 = qword_1C0049788(BugCheckParameter3, &v129);
  else
    v12 = -1073741275;
  v13 = v12 < 0;
  v14 = &v129;
  v15 = v111;
  if ( v13 )
    v14 = 0LL;
  v115 = v14;
  if ( *(_WORD *)v111 < 0x18u )
  {
    sub_1C003B860(a2, &unk_1C0043770, v14, &BugCheckParameter3, 8, &v111, 8, v111, 24);
    v15 = v111;
  }
  *(_DWORD *)(v15 + 4) = 0;
  v16 = v111;
  v17 = a2[8];
  v18 = *(unsigned __int16 *)(v111 + 2);
  v117 = *(_WORD *)(v111 + 2);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v19 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    v20 = (unsigned int)v18;
    *(_DWORD *)v19 = 1112692080;
    *(_QWORD *)(v19 + 8) = v111;
    *(_QWORD *)(v19 + 16) = BugCheckParameter3;
    *(_QWORD *)(v19 + 24) = (unsigned int)v18;
    v16 = v111;
  }
  else
  {
    v20 = v18;
  }
  v114 = v20;
  *(_DWORD *)(v16 + 16) = 0;
  if ( (unsigned int)v18 > 0x34 )
  {
    v11 = sub_1C00139F0(v111, 2147484160LL);
    sub_1C003B860(a2, &unk_1C0043930, v21, &BugCheckParameter3, 8, &v111, 8, v111, 24);
LABEL_116:
    v65 = v114;
    goto LABEL_117;
  }
  v23 = v111;
  v122 = 24 * v20;
  v24 = *((_WORD *)&off_1C0043140 + 12 * v20 + 4);
  if ( v24 && v24 != *(_WORD *)v111 )
  {
    v11 = sub_1C00139F0(v111, 2147484416LL);
    sub_1C003B860(a2, &unk_1C00437F0, v25, &BugCheckParameter3, 8, &v111, 8, v111, 24);
    goto LABEL_116;
  }
  v8 = *(_QWORD *)(v111 + 8);
  if ( !v8 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v26 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v26, 0x4F445052uLL, 0LL);
    *(_QWORD *)(v111 + 8) = *(_QWORD *)(v26 + 1024);
    v23 = v111;
    v8 = *(_QWORD *)(v111 + 8);
  }
  v27 = a2[8];
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 1215718756;
    *(_QWORD *)(v28 + 8) = v8;
    *(_QWORD *)(v28 + 16) = v111;
    *(_QWORD *)(v28 + 24) = 0LL;
    v23 = v111;
  }
  v29 = a2[8];
  v120 = 0LL;
  if ( *(_DWORD *)v29 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v29, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v29 + 4672);
  v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 4672));
  v113 = v30;
  v31 = a2[8];
  if ( *(_QWORD *)(v31 + 40) )
  {
    v32 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32);
    v30 = v113;
    v33 = *(_QWORD *)(v31 + 40) + 32 * v32;
    *(_DWORD *)v33 = 1046768758;
    *(_QWORD *)(v33 + 8) = v8;
    *(_QWORD *)(v33 + 16) = 4LL;
    *(_QWORD *)(v33 + 24) = v23;
  }
  v34 = (_QWORD **)(v29 + 4640);
  v35 = *v34;
  if ( *v34 == v34 || !v8 )
    goto LABEL_52;
  while ( 1 )
  {
    v36 = v35 - 20;
    v35 = (_QWORD *)*v35;
    if ( v36 == (_QWORD *)v8 )
      break;
    if ( v35 == v34 )
      goto LABEL_37;
  }
  v37 = *(_DWORD *)(v8 + 20);
  v120 = (_DWORD *)v8;
  if ( (v37 & 4) == 0 )
  {
LABEL_37:
    KeReleaseSpinLock(SpinLock, v30);
    goto LABEL_53;
  }
  if ( v23 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
    Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = v8;
      *(_DWORD *)Pool2 = 1383490884;
      *(_QWORD *)(Pool2 + 16) = v23;
      *(_DWORD *)(Pool2 + 4) = 1415737941;
      *(_BYTE *)(Pool2 + 48) = 1;
      v39 = (_QWORD *)(Pool2 + 32);
      v40 = *(_QWORD **)(v8 + 224);
      if ( *v40 != v8 + 216 )
        __fastfail(3u);
      *v39 = v8 + 216;
      v39[1] = v40;
      *v40 = v39;
      *(_QWORD *)(v8 + 224) = v39;
    }
    else
    {
      ++*(_DWORD *)(v8 + 232);
    }
    KeReleaseSpinLock(SpinLock, v113);
  }
  else
  {
LABEL_52:
    KeReleaseSpinLock(SpinLock, v30);
    if ( !v120 )
    {
LABEL_53:
      v47 = a2[8];
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v48 = 560229494;
        *(_QWORD *)(v48 + 8) = v8;
        *(_QWORD *)(v48 + 16) = 0LL;
        *(_QWORD *)(v48 + 24) = 0LL;
        v47 = a2[8];
      }
      if ( *(_QWORD *)(v47 + 40) )
      {
        v49 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v49 = 1112692001;
        *(_QWORD *)(v49 + 8) = v111;
        *(_QWORD *)(v49 + 16) = BugCheckParameter3;
        *(_QWORD *)(v49 + 24) = v114;
      }
      sub_1C00139F0(v111, 3221254144LL);
      v11 = -1073741810;
      sub_1C003B860(a2, &unk_1C00438D0, v115, &BugCheckParameter3, 8, &v111, 8, v111, 24);
      v8 = 0LL;
      goto LABEL_171;
    }
  }
  if ( (v123[333] & 4) != 0 || (v123[419] & 0x40) != 0 )
  {
    v91 = a2[8];
    if ( *(_QWORD *)(v91 + 40) )
    {
      v92 = *(_QWORD *)(v91 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
      *(_DWORD *)v92 = 1917998369;
      *(_QWORD *)(v92 + 8) = v111;
      *(_QWORD *)(v92 + 16) = BugCheckParameter3;
      *(_QWORD *)(v92 + 24) = v114;
    }
    sub_1C00139F0(v111, 3221254144LL);
    v11 = -1073741810;
    sub_1C003BB18(a2, v8, &unk_1C00436D0, v115, &BugCheckParameter3);
    goto LABEL_171;
  }
  v41 = a2[8];
  if ( *(_QWORD *)(v41 + 40) )
  {
    v42 = *(_QWORD *)(v41 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
    *(_DWORD *)v42 = 1112692068;
    *(_QWORD *)(v42 + 8) = v111;
    *(_QWORD *)(v42 + 16) = BugCheckParameter3;
    *(_QWORD *)(v42 + 24) = v114;
  }
  v43 = v122;
  v44 = *(_DWORD *)((char *)&off_1C0043140 + v122 + 16);
  if ( (v44 & 1) == 0 )
  {
    if ( (v44 & 0x40) != 0 )
    {
      v84 = *(_QWORD *)(v111 + 24);
      if ( !(unsigned __int8)sub_1C003B178(v8, v84) )
      {
        v11 = sub_1C00139F0(v111, 2147485184LL);
        sub_1C003BB18(a2, v8, &unk_1C0043980, v115, &BugCheckParameter3);
        goto LABEL_116;
      }
      if ( (*(_DWORD *)(v84 + 12) & 2) != 0 )
      {
        v11 = sub_1C00139F0(v111, 0LL);
        sub_1C003BB18(a2, v8, &unk_1C00437D0, v115, &BugCheckParameter3);
        goto LABEL_116;
      }
      v116 = sub_1C00117CC(*(_QWORD *)(v84 + 24));
      v56 = v116;
      sub_1C00117B0(v116);
      if ( (*(_DWORD *)(v56 + 32) & 2) != 0 )
      {
        v11 = sub_1C00139F0(v111, 0LL);
        sub_1C003BB18(a2, v8, &unk_1C00438C0, v115, &BugCheckParameter3);
        goto LABEL_115;
      }
    }
    else
    {
      v56 = 0LL;
      v84 = 0LL;
    }
    goto LABEL_162;
  }
  v5 = v111;
  v45 = v8 + 80;
  v46 = (volatile signed __int32 *)(v111 + 32);
  v120 = (_DWORD *)(v111 + 32);
  if ( (v44 & 4) != 0 )
  {
    *(_QWORD *)(v111 + 24) = v45;
    _InterlockedOr(v46, 8u);
  }
  else
  {
    v120 = (_DWORD *)(v111 + 32);
  }
  v50 = v117;
  if ( (*v46 & 8) != 0 && (v117 == 8 || v117 == 50) )
    *(_QWORD *)(v5 + 24) = v45;
  if ( *(_QWORD *)(v5 + 56) && v50 != 50 )
  {
    v11 = sub_1C00139F0(v5, 2147484416LL);
    sub_1C003BB18(a2, v8, &unk_1C0043A10, v115, &BugCheckParameter3);
    goto LABEL_116;
  }
  *(_QWORD *)(v5 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&off_1C0043140 + v43 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_DWORD *)(v5 + 36) = 0;
  }
  v51 = *(_DWORD *)v8 == 1215718724;
  v52 = *(_QWORD *)(v5 + 24);
  v121 = v52;
  if ( !v51 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x48766544uLL, 0LL);
  v53 = *(_QWORD **)(v8 + 176);
  if ( v53 == (_QWORD *)(v8 + 176) )
  {
LABEL_73:
    v11 = sub_1C00139F0(v5, 2147485184LL);
    sub_1C003BB18(a2, v8, &unk_1C0043980, v115, &BugCheckParameter3);
    goto LABEL_116;
  }
  while ( 1 )
  {
    v54 = v53 - 4;
    v53 = (_QWORD *)*v53;
    if ( v54 == (_QWORD *)v52 )
      break;
    if ( v53 == (_QWORD *)(v8 + 176) )
      goto LABEL_73;
  }
  if ( (*(_DWORD *)(v52 + 12) & 2) != 0 )
  {
    v11 = sub_1C00139F0(v5, 2147484416LL);
    sub_1C003BB18(a2, v8, &unk_1C00436E0, v115, &BugCheckParameter3);
    goto LABEL_116;
  }
  v55 = *(_QWORD *)(v52 + 24);
  if ( *(_DWORD *)(v55 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v55, 0x66725045uLL, 0LL);
  v56 = *(_QWORD *)(v55 + 24);
  v116 = v56;
  if ( *(_DWORD *)(v56 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v56, 0x50456368uLL, 0LL);
  v22 = (unsigned int)v50 - 8;
  if ( v50 == 8 )
  {
LABEL_84:
    if ( *(_DWORD *)(v56 + 444) == 1 )
    {
      v58 = v115;
    }
    else
    {
      v57 = sub_1C00139F0(v5, 2147485184LL);
      v58 = v115;
      v11 = v57;
      sub_1C0011C70(a2, v8, v56, &unk_1C0043890, v115, &BugCheckParameter3);
    }
    if ( (*(_DWORD *)(v8 + 152) & 0x80u) != 0 )
    {
      v22 = *(unsigned __int8 *)(v5 + 128);
      if ( (v22 & 3) == 0
        && (v22 & 0x60) == 0x40
        && (v22 & 0x80u) != 0LL
        && *(_BYTE *)(v5 + 129) == *(_BYTE *)(v8 + 528)
        && !*(_WORD *)(v5 + 130) )
      {
        v63 = (unsigned __int8)v118;
        if ( *(_WORD *)(v5 + 132) == 7 )
          v63 = 1;
        v118 = v63;
      }
    }
    if ( *(_DWORD *)(v5 + 36) > 0x10000u )
    {
      v59 = sub_1C00139F0(v5, 2147484416LL);
      v60 = &unk_1C00438B0;
      goto LABEL_109;
    }
LABEL_110:
    if ( v11 < 0 )
    {
LABEL_115:
      v9 = v56;
      goto LABEL_116;
    }
    goto LABEL_111;
  }
  v22 = (unsigned int)v50 - 9;
  if ( v50 == 9 )
  {
    if ( (unsigned int)(*(_DWORD *)(v56 + 444) - 2) <= 1 )
    {
      v58 = v115;
    }
    else
    {
      v61 = sub_1C00139F0(v5, 2147485184LL);
      v58 = v115;
      v11 = v61;
      sub_1C0011C70(a2, v8, v56, &unk_1C00439E0, v115, &BugCheckParameter3);
    }
    v62 = *(_DWORD *)(v56 + 444);
    if ( v62 == 2 )
    {
      if ( *(_DWORD *)(v5 + 36) <= 0x400000u )
        goto LABEL_110;
    }
    else if ( v62 != 3 || *(_DWORD *)(v5 + 36) <= 0x400000u )
    {
      goto LABEL_110;
    }
    v59 = sub_1C00139F0(v5, 2147484416LL);
    v60 = &unk_1C0043880;
    goto LABEL_109;
  }
  v22 = (unsigned int)v50 - 10;
  if ( v50 == 10 )
  {
    if ( !*(_DWORD *)(v56 + 444) )
      goto LABEL_111;
    v59 = sub_1C00139F0(v5, 2147485184LL);
    v58 = v115;
    v60 = &unk_1C0043700;
LABEL_109:
    v11 = v59;
    sub_1C0011C70(a2, v8, v56, v60, v58, &BugCheckParameter3);
    goto LABEL_110;
  }
  if ( v50 == 50 )
    goto LABEL_84;
LABEL_111:
  v64 = *(_DWORD *)(v5 + 36);
  if ( v64 )
  {
    if ( !*(_QWORD *)(v5 + 40) && !*(_QWORD *)(v5 + 48) )
    {
      v11 = sub_1C00139F0(v5, 2147484416LL);
      sub_1C0011C70(a2, v8, v56, &unk_1C00439F0, v115, &BugCheckParameter3);
      goto LABEL_115;
    }
  }
  else if ( *(_QWORD *)(v5 + 48) )
  {
    v11 = sub_1C00139F0(v5, 2147484416LL);
    sub_1C0011C70(a2, v8, v56, &unk_1C0043800, v115, &BugCheckParameter3);
    goto LABEL_115;
  }
  if ( *(_DWORD *)(v56 + 444) == 1 && ((_BYTE)v118 == 1 && v64 > 0x10000 || v64 > *(_DWORD *)(v56 + 476)) )
  {
    v11 = sub_1C00139F0(v5, 2147484416LL);
    sub_1C0011C70(a2, v8, v56, &unk_1C00438B0, v115, &BugCheckParameter3);
    goto LABEL_115;
  }
  v68 = v111;
  *(_DWORD *)(v111 + 16) &= 0xFFFFFF7D;
  if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v68 + 48) && *(_QWORD *)(v68 + 40) && *(_DWORD *)(v68 + 36) )
    sub_1C0005640(v68);
  if ( !*(_QWORD *)(v5 + 48) )
  {
    v69 = *(_DWORD *)(v5 + 36);
    if ( v69 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(v5 + 40), v69, 0, 0, 0LL);
      *(_QWORD *)(v5 + 48) = Mdl;
      if ( !Mdl )
      {
        if ( (*v120 & 0x10) != 0 )
        {
          v71 = *(_QWORD *)(v56 + 696);
          if ( !v71
            || *(_DWORD *)(v5 + 36) > *(_DWORD *)v71
            || _InterlockedCompareExchange((volatile signed __int32 *)(v71 + 4), 1, 0) )
          {
            v72 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v56 + 696) + 16LL) = KeGetCurrentThread();
            v72 = *(_QWORD *)(*(_QWORD *)(v56 + 696) + 8LL);
          }
          *(_QWORD *)(v5 + 48) = v72;
          if ( v72 )
          {
            v73 = *(_QWORD *)(v5 + 40);
            v74 = *(unsigned int *)(v5 + 36);
            *(_QWORD *)v72 = 0LL;
            *(_WORD *)(v72 + 10) = 0;
            *(_DWORD *)(v72 + 40) = v74;
            *(_QWORD *)(v72 + 32) = v73 & 0xFFFFFFFFFFFFF000uLL;
            *(_WORD *)(v72 + 8) = 8 * ((((unsigned __int64)(v73 & 0xFFF) + v74 + 4095) >> 12) + 6);
            *(_DWORD *)(v72 + 44) = v73 & 0xFFF;
          }
        }
        else
        {
          *(_QWORD *)(v5 + 48) = 0LL;
        }
      }
      if ( !*(_QWORD *)(v5 + 48) )
      {
        v75 = sub_1C00139F0(v5, 3221229568LL);
        v76 = a2[8];
        v11 = v75;
        if ( *(_QWORD *)(v76 + 40) )
        {
          v77 = *(_QWORD *)(v76 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
          *(_DWORD *)v77 = 1061311061;
          *(_QWORD *)(v77 + 8) = v111;
          *(_QWORD *)(v77 + 16) = BugCheckParameter3;
          *(_QWORD *)(v77 + 24) = v114;
        }
        v78 = &unk_1C0043A40;
LABEL_148:
        sub_1C0011C70(a2, v8, v56, v78, v115, &BugCheckParameter3);
        v9 = v56;
        goto LABEL_116;
      }
      _InterlockedOr((volatile signed __int32 *)(v5 + 16), 2u);
      MmBuildMdlForNonPagedPool(*(PMDL *)(v5 + 48));
    }
  }
  v79 = sub_1C001A500((_DWORD)a2, v5, v8, BugCheckParameter3, 0LL, 0, 0LL, 0LL);
  if ( v79 < 0 )
  {
    v80 = sub_1C00139F0(v5, (unsigned int)v79);
    v82 = a2[8];
    v11 = v80;
    if ( *(_QWORD *)(v82 + 40) )
    {
      v83 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v83 = 557994581;
      *(_QWORD *)(v83 + 8) = v111;
      *(_QWORD *)(v83 + 16) = v81;
      *(_QWORD *)(v83 + 24) = v80;
    }
    v78 = &unk_1C0043910;
    goto LABEL_148;
  }
  v84 = v121;
LABEL_162:
  sub_1C0005490(a2, BugCheckParameter3, v111);
  v85 = a2[8];
  if ( *(_QWORD *)(v85 + 40) )
  {
    v86 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32);
    v87 = v114;
    v88 = *(_QWORD *)(v85 + 40) + 32 * v86;
    *(_DWORD *)v88 = 1046639189;
    *(_QWORD *)(v88 + 8) = 0LL;
    *(_QWORD *)(v88 + 16) = v87;
    *(_QWORD *)(v88 + 24) = BugCheckParameter3;
  }
  v89 = (*(__int64 (__fastcall **)(_QWORD *, ULONG_PTR, ULONG_PTR, ULONG_PTR, __int64, ULONG_PTR, __int128 *))((char *)&off_1C0043140 + v122))(
          a2,
          BugCheckParameter3,
          v111,
          v8,
          v84,
          v56,
          v115);
  v90 = a2[8];
  v65 = v114;
  v9 = v116;
  v11 = v89;
  if ( *(_QWORD *)(v90 + 40) )
  {
    v22 = *(_QWORD *)(v90 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v90 + 24)) & *(_DWORD *)(v90 + 32));
    *(_DWORD *)v22 = 1013084757;
    *(_QWORD *)(v22 + 8) = v89;
    *(_QWORD *)(v22 + 16) = v65;
    *(_QWORD *)(v22 + 24) = 0LL;
  }
LABEL_117:
  if ( v11 == 259 )
  {
    v66 = a2[8];
    if ( *(_QWORD *)(v66 + 40) )
    {
      v67 = *(_QWORD *)(v66 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
      *(_DWORD *)v67 = 1112692048;
      *(_QWORD *)(v67 + 8) = v111;
      *(_QWORD *)(v67 + 16) = BugCheckParameter3;
      *(_QWORD *)(v67 + 24) = v65;
    }
    goto LABEL_205;
  }
LABEL_171:
  if ( (*(_DWORD *)(v111 + 16) & 0x20) != 0 )
  {
    v93 = sub_1C0033410(a2, v111, *(_QWORD *)(v111 + 64));
    v94 = v93;
    v95 = *(_QWORD *)(v93 + 880);
    v96 = *(_QWORD *)(v93 + 440);
    if ( v95 )
    {
      v97 = *(_QWORD *)(sub_1C00117CC(*(_QWORD *)(v93 + 440)) + 696);
      if ( v97 && *(_QWORD *)(v97 + 56) == v95 )
      {
        *(_DWORD *)(v97 + 48) = 0;
      }
      else
      {
        sub_1C00019E0(*(_QWORD *)(v94 + 880));
        *(_QWORD *)(v94 + 880) = 0LL;
      }
    }
    v98 = v116;
    if ( *(_BYTE *)(v94 + 69) )
    {
      if ( !*(_DWORD *)(v116 + 448) || *(_DWORD *)(v116 + 444) == 1 )
      {
        v99 = *(_DWORD *)(v94 + 196);
        if ( v99 )
          sub_1C001F740(*(_QWORD *)(v94 + 96), *(_QWORD *)(v94 + 72), v99);
      }
      IoFreeMdl(*(PMDL *)(v94 + 80));
      ExFreePoolWithTag(*(PVOID *)(v94 + 72), 0);
      *(_QWORD *)(v94 + 384) = *(_QWORD *)(v94 + 88);
      *(_QWORD *)(v94 + 80) = 0LL;
      *(_QWORD *)(v94 + 96) = 0LL;
      *(_QWORD *)(v94 + 88) = 0LL;
      *(_BYTE *)(v94 + 69) = 0;
    }
    if ( *((_BYTE *)v123 + 5776) )
      sub_1C00330A8(v94, v98);
    v100 = *(_QWORD *)(sub_1C00117CC(v96) + 696);
    if ( v100 && *(_QWORD *)(v100 + 32) == v94 )
    {
      *(_DWORD *)(v100 + 24) = 0;
      sub_1C00126A8(a2, v96);
    }
    else
    {
      sub_1C00126A8(a2, v96);
      if ( v94 )
        sub_1C00019E0(v94);
    }
    v9 = v116;
  }
  if ( v5 )
  {
    v101 = *(_DWORD *)(v5 + 16);
    if ( (v101 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v5 + 48));
      *(_DWORD *)(v5 + 16) &= ~0x80u;
      v101 = *(_DWORD *)(v5 + 16);
    }
    if ( (v101 & 2) != 0 )
    {
      v22 = *(_QWORD *)(v9 + 696);
      if ( v22 && *(_QWORD *)(v22 + 8) == *(_QWORD *)(v5 + 48) )
        *(_DWORD *)(v22 + 4) = 0;
      else
        IoFreeMdl(*(PMDL *)(v5 + 48));
      *(_DWORD *)(v5 + 16) &= ~2u;
      *(_QWORD *)(v5 + 48) = 0LL;
    }
  }
  if ( v8 )
  {
    sub_1C00117B0(v8);
    LOBYTE(BugCheckParameter4) = 1;
    sub_1C001A2E0(a2, v8, v111, 1415737941LL, BugCheckParameter4);
  }
  v102 = a2[8];
  if ( *(_QWORD *)(v102 + 40) )
  {
    v22 = *(_QWORD *)(v102 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32));
    *(_QWORD *)(v22 + 8) = v11;
    *(_QWORD *)(v22 + 16) = v114;
    *(_DWORD *)v22 = 1920099669;
    *(_QWORD *)(v22 + 24) = BugCheckParameter3;
  }
  sub_1C0006734(v22, BugCheckParameter3, v124, (unsigned int)v11, 0LL);
LABEL_205:
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v126 )
  {
    v127 = sub_1C003CD78();
    v104 = L"PROCESS_URB";
    v128 = v127 - v126;
    v105 = L"PROCESS_URB";
    v106 = 0x7FFFLL;
    v125 = 0LL;
    do
    {
      if ( !*v105 )
        break;
      ++v105;
      --v106;
    }
    while ( v106 );
    v107 = -1073741811;
    if ( v106 )
    {
      v107 = 0;
      v108 = 2 * (0x7FFF - v106);
    }
    else
    {
      LODWORD(v104) = DWORD2(v125);
      v108 = v125;
    }
    if ( v107 >= 0 )
      sub_1C003B6B0((_DWORD)a2, (unsigned int)&v126, v103, (_DWORD)v104, v108);
  }
  return (unsigned int)v11;
}
