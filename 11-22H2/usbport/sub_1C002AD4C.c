/*
 * XREFs of sub_1C002AD4C @ 0x1C002AD4C
 * Callers:
 *     sub_1C002C370 @ 0x1C002C370 (sub_1C002C370.c)
 *     sub_1C002C56C @ 0x1C002C56C (sub_1C002C56C.c)
 * Callees:
 *     sub_1C002A900 @ 0x1C002A900 (sub_1C002A900.c)
 *     sub_1C002AD2C @ 0x1C002AD2C (sub_1C002AD2C.c)
 *     sub_1C002B650 @ 0x1C002B650 (sub_1C002B650.c)
 *     sub_1C002B748 @ 0x1C002B748 (sub_1C002B748.c)
 *     sub_1C002BA1C @ 0x1C002BA1C (sub_1C002BA1C.c)
 *     sub_1C002C07C @ 0x1C002C07C (sub_1C002C07C.c)
 *     sub_1C002C1B4 @ 0x1C002C1B4 (sub_1C002C1B4.c)
 */

__int64 __fastcall sub_1C002AD4C(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 *v3; // rsi
  unsigned int v5; // r12d
  int v6; // r15d
  __int64 v7; // r11
  int v8; // r9d
  unsigned int *v9; // rax
  unsigned int v10; // r10d
  __int16 v11; // ax
  __int64 v12; // rdx
  int v13; // r9d
  unsigned int v14; // r10d
  int v15; // eax
  int v16; // ecx
  int v17; // r10d
  unsigned int i; // r10d
  unsigned __int64 v19; // r9
  unsigned int v21; // r10d
  __int16 v22; // ax
  __int64 v23; // rdx
  __int16 v24; // ax
  int v25; // r9d
  unsigned int v26; // edi
  unsigned int v27; // edx
  int v28; // eax
  __int64 v29; // r10
  __int64 v30; // r11
  unsigned int j; // r9d
  __int64 v32; // r14
  unsigned int v33; // r8d
  __int16 v34; // ax
  unsigned int v35; // ecx
  unsigned __int8 v36; // r10d^2
  unsigned int v37; // eax
  int v38; // r15d
  __int64 v39; // rdi
  __int16 v40; // r8
  __int16 v41; // r8
  bool v42; // cf
  int v43; // r9d
  signed int v44; // r11d
  unsigned int v45; // eax
  int v46; // edx
  int v47; // r8d
  __int64 v48; // rcx
  __int64 v49; // r13
  __int64 v50; // rsi
  unsigned int v51; // eax
  __int64 v52; // rax
  int v53; // ecx
  unsigned int v54; // r14d
  __int64 v55; // rcx
  __int64 v56; // rdi
  __int64 v57; // r15
  __int64 v58; // rsi
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rax
  int v62; // ecx
  signed int v63; // edi
  __int64 v64; // rcx
  int v65; // eax
  unsigned int v66; // r10d
  int v67; // r13d
  _DWORD *v68; // r14
  int v69; // eax
  int v70; // ecx
  int v71; // r9d
  int v72; // eax
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // rdi
  int v78; // edx
  int v79; // esi
  unsigned int v80; // ecx
  _DWORD *v81; // r15
  int v82; // esi
  int v83; // eax
  __int64 v84; // rsi
  __int64 k; // rdi
  int v86; // eax
  unsigned int v87; // r8d
  unsigned int v88; // r10d
  signed int v89; // r15d
  int v90; // eax
  __int64 *v91; // rsi
  _DWORD *v92; // r13
  int v93; // eax
  __int64 v94; // rdx
  _DWORD *v95; // r8
  __int64 *v96; // rdx
  unsigned int v97; // [rsp+30h] [rbp-18h]
  int v98; // [rsp+34h] [rbp-14h]
  int v99; // [rsp+34h] [rbp-14h]
  unsigned int v100; // [rsp+38h] [rbp-10h]
  unsigned int v101; // [rsp+38h] [rbp-10h]
  int v102; // [rsp+3Ch] [rbp-Ch]
  unsigned int v103; // [rsp+90h] [rbp+48h] BYREF
  __int64 *v104; // [rsp+98h] [rbp+50h]
  _DWORD *v105; // [rsp+A0h] [rbp+58h]
  int v106; // [rsp+A8h] [rbp+60h] BYREF

  v105 = a3;
  v104 = a2;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = a2;
  v106 = 0;
  *(_WORD *)(a1 + 30) = 0;
  v5 = 1;
  if ( *(_WORD *)(a1 + 24) )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = v6 & 0x60;
  v9 = *(unsigned int **)(v7 + 3072);
  if ( v8 == 64 )
  {
    v10 = *v9;
    v11 = 256;
    if ( *(_WORD *)(a1 + 6) <= 0x100u )
      v11 = *(_WORD *)(a1 + 6);
    *(_WORD *)(a1 + 28) = v11;
    v12 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)(unsigned int)v12 >> 3))) < v10 )
        {
          v10 = *(_DWORD *)(*(_QWORD *)(v7 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)(unsigned int)v12 >> 3)));
          *(_BYTE *)(a1 + 30) = (unsigned int)v12 >> 3;
          *(_BYTE *)(a1 + 31) = v12 & 7;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    *(_WORD *)(a1 + 24) = *(_DWORD *)(a1 + 4) + sub_1C002B748(a1, v12) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v14 = (v13 >> 24) + 8 * *(unsigned __int8 *)(a1 + 30);
    if ( v14 < 0x100 )
    {
      do
      {
        LOBYTE(v15) = sub_1C002AD2C(
                        (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)
                                       + 4 * ((v14 & 7) + 8 * ((unsigned __int64)v14 >> 3))),
                        (unsigned __int16)*(_DWORD *)(a1 + 24),
                        0x1B58u);
        v5 &= -(v15 != 0);
        v16 = *(_DWORD *)(a1 + 28);
        v14 = (unsigned __int16)v16 + v17;
      }
      while ( v14 < 0x100 );
      if ( !v5 )
      {
        for ( i = (v16 >> 24) + 8 * *(unsigned __int8 *)(a1 + 30); i < 0x100; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v19 = (i & 7) + 8 * ((unsigned __int64)i >> 3);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v19) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v5;
  }
  if ( v9[260] != 2 )
  {
    v21 = *v9;
    v22 = 32;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      v22 = *(_WORD *)(a1 + 6);
    *(_WORD *)(a1 + 28) = v22;
    v23 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(32LL * (unsigned int)v23 + *(_QWORD *)(v7 + 3072)) < v21 )
        {
          v21 = *(_DWORD *)(32LL * (unsigned int)v23 + *(_QWORD *)(v7 + 3072));
          *(_BYTE *)(a1 + 30) = v23;
        }
        v23 = (unsigned int)(v23 + 1);
      }
      while ( (unsigned int)v23 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v24 = sub_1C002B748(a1, v23);
    v26 = *(unsigned __int8 *)(a1 + 30);
    *(_WORD *)(a1 + 24) = *(_DWORD *)(a1 + 4) * (v25 != 0 ? 1 : 8)
                        + v24
                        + ((unsigned int)((unsigned __int16)*(_DWORD *)(a1 + 4) * (v25 != 0 ? 1 : 8)) >> 4);
    if ( v26 < 0x20 )
    {
      do
      {
        v27 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v103 = *(_DWORD *)(32LL * v26 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL));
        LOBYTE(v28) = sub_1C002AD2C(&v103, v27, 0x485u);
        *(_DWORD *)(v30 + v29) = v103;
        v5 &= -(v28 != 0);
        v26 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v26 < 0x20 );
      if ( !v5 )
      {
        for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
          *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    return v5;
  }
  v32 = *(_QWORD *)(a1 + 16);
  v33 = (unsigned __int16)*(_DWORD *)(v7 + 2048);
  v34 = 32;
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    v34 = *(_WORD *)(a1 + 6);
  *(_WORD *)(a1 + 28) = v34;
  v35 = 1;
  v103 = *(_DWORD *)(a1 + 28);
  v36 = BYTE2(v103);
  if ( (unsigned __int16)v103 > 1u )
  {
    do
    {
      if ( (unsigned __int16)*(_DWORD *)(32 * (v35 + 64LL) + v7) < v33 )
      {
        v33 = (unsigned __int16)*(_DWORD *)(32 * (v35 + 64LL) + v7);
        *(_BYTE *)(a1 + 30) = v35;
      }
      ++v35;
      v37 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v103 = *(_DWORD *)(a1 + 28);
    }
    while ( v35 < v37 );
    v36 = BYTE2(v103);
    v5 = 1;
  }
  v38 = v6 << 28 >> 28;
  if ( v38 == 3 )
  {
    if ( v8 != 32 )
      return 0LL;
    v39 = v7;
    v40 = *(_WORD *)(v7 + 3080) + 9;
  }
  else
  {
    v39 = *(_QWORD *)(a1 + 16);
    v32 = v39;
    v41 = *(_WORD *)(v39 + 3080);
    if ( v8 == 32 )
      v40 = v41 + 13;
    else
      v40 = v41 + 117;
  }
  v42 = v8 != 0;
  v43 = 36;
  v97 = 36;
  v44 = 0;
  v45 = *(unsigned __int8 *)(a1 + 30);
  v100 = v45;
  *(_WORD *)(a1 + 24) = v40 + *(_WORD *)(a1 + 4) * (v42 ? 1 : 8);
  v46 = 0;
  v98 = 0;
  if ( v45 < 0x20 )
  {
    v47 = v36;
    v102 = v36;
    do
    {
      v48 = 32LL * (v46 + (unsigned int)*(unsigned __int8 *)(a1 + 30));
      if ( v38 == 3 )
        v49 = *(_QWORD *)(v48 + v39 + 2064);
      else
        v49 = *(_QWORD *)(v48 + v39 + 2072);
      v50 = *(_QWORD *)(v49 + 40);
      if ( *(_QWORD *)(32LL * (unsigned int)(v47 + v46) + v32 + 2056)
        && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
      {
        return 0LL;
      }
      if ( v50 )
      {
        do
        {
          if ( (unsigned int)sub_1C002C1B4(v50, a1) )
            break;
          v49 = v50;
          v50 = *(_QWORD *)(v50 + 40);
        }
        while ( v50 );
        v46 = v98;
      }
      v51 = sub_1C002B650(v50, a1, v49, v46 + (unsigned int)*(unsigned __int8 *)(a1 + 30));
      v43 = v97;
      v47 = v102;
      if ( v51 > v97 )
        v43 = v51;
      v46 = (unsigned __int16)v103 + v98;
      v97 = v43;
      v44 = 0;
      v98 = v46;
    }
    while ( v46 + v100 < 0x20 );
    v3 = v104;
  }
  *(_WORD *)(a1 + 26) = v43;
  if ( (unsigned __int16)v43 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  v52 = *v3;
  v53 = 0;
  while ( v52 )
  {
    *(_DWORD *)(v52 + 8) &= ~0x80u;
    v52 = v3[++v53];
  }
  v54 = -*(unsigned __int8 *)(a1 + 30);
  v99 = 0;
  v101 = v54;
  while ( 1 )
  {
    v55 = *(_QWORD *)(a1 + 16) + 32LL * (v54 + *(unsigned __int8 *)(a1 + 30));
    if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
    {
      v56 = *(_QWORD *)(v55 + 2064);
      v57 = v56;
      v58 = *(_QWORD *)(v56 + 40);
      v59 = v58;
      if ( v58 )
      {
        do
        {
          if ( (unsigned int)sub_1C002C1B4(v59, a1) )
            break;
          v56 = v59;
          v59 = *(_QWORD *)(v59 + 40);
        }
        while ( v59 );
        v54 = v101;
        v44 = 0;
        v43 = v97;
      }
      v60 = *(_QWORD *)(a1 + 16);
      v61 = 32LL * (v54 + *(unsigned __int8 *)(a1 + 30));
      if ( v56 == *(_QWORD *)(v61 + v60 + 2064) )
      {
        if ( !v59 )
        {
          v63 = (unsigned __int16)*(_DWORD *)(a1 + 24);
          goto LABEL_77;
        }
        v64 = *(_QWORD *)(*(_QWORD *)(v61 + v60 + 2072) + 40LL);
        if ( !v64 )
        {
          v63 = v44;
          goto LABEL_77;
        }
        v62 = *(unsigned __int16 *)(v64 + 26);
      }
      else
      {
        v62 = *(unsigned __int16 *)(v56 + 26);
      }
      v63 = v43 + (unsigned __int16)*(_DWORD *)(a1 + 24) - v62;
LABEL_77:
      if ( v63 > 0 )
      {
        v103 = (unsigned __int16)*(_DWORD *)(32 * (v54 + *(unsigned __int8 *)(a1 + 30) + 64LL) + v60);
        LOBYTE(v65) = sub_1C002AD2C(&v103, v63, 0x485u);
        if ( !v65 )
        {
          v95 = v105;
          v96 = v104;
          goto LABEL_132;
        }
      }
      if ( v58 )
      {
        v67 = (int)v104;
        v68 = v105;
        do
        {
          v69 = sub_1C002C1B4(v58, a1);
          v44 = 0;
          if ( v69 )
            break;
          if ( v63 > 0 )
          {
            v72 = sub_1C002C07C(v70, v63, v67, v71, *v68, (__int64)&v106);
            v44 = 0;
            v5 &= -(v106 != 0);
            if ( !v72 )
              break;
          }
          v57 = v58;
          v58 = *(_QWORD *)(v58 + 40);
        }
        while ( v58 );
        v54 = v101;
      }
      if ( v58 != a1 )
      {
        if ( !(v54 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
        {
          if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
          {
            if ( !v54 )
              *(_QWORD *)(a1 + 40) = v58;
            *(_QWORD *)(v57 + 40) = a1;
          }
          else
          {
            *(_QWORD *)(32LL * (v54 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
          }
        }
        v73 = *(_QWORD *)(a1 + 16);
        v74 = 32LL * (v54 + *(unsigned __int8 *)(a1 + 30));
        v75 = *(_QWORD *)(v74 + v73 + 2064);
        v76 = *(_QWORD *)(v75 + 40);
        if ( !v76 )
        {
          v76 = *(_QWORD *)(v74 + v73 + 2064);
          if ( *(_QWORD *)(v74 + v73 + 2056) )
            v76 = *(_QWORD *)(v74 + v73 + 2056);
        }
        v77 = *(_QWORD *)(*(_QWORD *)(v74 + v73 + 2072) + 40LL);
        if ( v77 )
        {
          v78 = *(_DWORD *)(v76 + 24);
          v79 = *(unsigned __int16 *)(v76 + 26);
          v80 = *(unsigned __int16 *)(v77 + 26);
          v81 = v105;
          if ( v79 + (unsigned int)(unsigned __int16)v78 > v80 )
          {
            v82 = (unsigned __int16)v78 + v79 - v80;
            do
            {
              v83 = sub_1C002C07C(v77, v82, (_DWORD)v104, v75, *v81, (__int64)&v106);
              v44 = 0;
              v5 &= -(v106 != 0);
              if ( !v83 )
                break;
              v77 = *(_QWORD *)(v77 + 40);
            }
            while ( v77 );
          }
          goto LABEL_124;
        }
      }
      goto LABEL_123;
    }
    v84 = *(_QWORD *)(v55 + 2072);
    for ( k = *(_QWORD *)(v84 + 40); ; k = *(_QWORD *)(k + 40) )
    {
      if ( !k )
      {
        v87 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        goto LABEL_107;
      }
      v86 = sub_1C002C1B4(k, a1);
      v44 = 0;
      if ( v86 )
        break;
      v84 = k;
    }
    v87 = v97 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(k + 26);
LABEL_107:
    v88 = v54 % (unsigned __int16)*(_DWORD *)(a1 + 28);
    v89 = v88 != 0 ? v87 : 0;
    if ( v89 > 0 )
    {
      v103 = (unsigned __int16)*(_DWORD *)(32 * (v54 + *(unsigned __int8 *)(a1 + 30) + 64LL) + *(_QWORD *)(a1 + 16));
      LOBYTE(v90) = sub_1C002AD2C(&v103, v89, 0x485u);
      v5 &= -(v90 != 0);
    }
    if ( k == a1 )
      goto LABEL_123;
    if ( !v88 )
    {
      if ( !v54 )
        *(_QWORD *)(a1 + 40) = k;
      *(_QWORD *)(v84 + 40) = a1;
    }
    if ( v89 <= 0 )
    {
      v91 = v104;
LABEL_122:
      v81 = v105;
      goto LABEL_125;
    }
    if ( k )
    {
      v91 = v104;
      v92 = v105;
      do
      {
        v93 = sub_1C002C07C(k, v89, (_DWORD)v91, v43, *v92, (__int64)&v106);
        v44 = 0;
        v5 &= -(v106 != 0);
        if ( !v93 )
          break;
        k = *(_QWORD *)(k + 40);
      }
      while ( k );
      goto LABEL_122;
    }
LABEL_123:
    v81 = v105;
LABEL_124:
    v91 = v104;
LABEL_125:
    if ( !(v54 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      v5 &= -((unsigned int)sub_1C002A900(a1, v54) != 0);
      v94 = 32 * (v54 + *(unsigned __int8 *)(a1 + 30) + 64LL);
      *(_WORD *)(v94 + *(_QWORD *)(a1 + 16)) += *(_WORD *)(a1 + 24);
      v44 = 0;
    }
    v66 = ++v99;
    if ( !v5 )
      break;
    v101 = ++v54;
    if ( v66 >= 0x20 )
      return v5;
    v43 = v97;
  }
  v95 = v81;
  v96 = v91;
LABEL_132:
  sub_1C002BA1C(a1, v96, v95, v66);
  return 0LL;
}
