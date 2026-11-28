/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C002B17C
 * Callers:
 *     Promote_endpoint_periods @ 0x1C002C7BC (Promote_endpoint_periods.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x1C002C9BC (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Allocate_HS @ 0x1C002AD28 (Allocate_HS.c)
 *     Allocate_check @ 0x1C002B15C (Allocate_check.c)
 *     Compute_ep_start_time @ 0x1C002BA84 (Compute_ep_start_time.c)
 *     Compute_nonsplit_overhead @ 0x1C002BB7C (Compute_nonsplit_overhead.c)
 *     Deallocate_endpoint_budget @ 0x1C002BE94 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C002C4C4 (Move_ep.c)
 *     OK_to_insert @ 0x1C002C604 (OK_to_insert.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 *v3; // r11
  unsigned int v5; // r15d
  int v6; // r9d
  __int64 v7; // rdi
  unsigned int *v8; // rax
  unsigned int v9; // r9d
  __int16 v10; // ax
  __int64 v11; // rdx
  int v12; // r11d
  unsigned __int8 v13; // r10
  unsigned int v14; // r10d
  int v15; // eax
  int v16; // ecx
  int v17; // r10d
  unsigned int i; // r10d
  unsigned __int64 v19; // r9
  unsigned int v21; // r11d
  __int16 v22; // ax
  __int64 v23; // rdx
  __int16 v24; // ax
  char v25; // r9
  unsigned __int8 v26; // r10
  unsigned int v27; // edi
  unsigned int v28; // edx
  int v29; // eax
  __int64 v30; // r10
  __int64 v31; // r11
  unsigned int j; // r9d
  unsigned int v33; // r8d
  __int16 v34; // ax
  unsigned int v35; // ecx
  int v36; // r10d
  int v37; // esi
  int v38; // r9d
  int v39; // esi
  __int16 v40; // r8
  __int16 v41; // r8
  bool v42; // cf
  int v43; // r9d
  __int16 v44; // dx
  unsigned __int8 v45; // al
  int v46; // edx
  int v47; // ecx
  int v48; // r8d
  __int64 v49; // rcx
  __int64 v50; // r14
  __int64 v51; // r11
  unsigned int started; // eax
  __int64 v53; // rax
  int v54; // ecx
  unsigned int v55; // r14d
  __int64 v56; // rcx
  __int64 v57; // r8
  int v58; // eax
  __int64 v59; // r11
  __int64 v60; // rdi
  __int64 v61; // r13
  __int64 v62; // rcx
  __int64 v63; // rdx
  signed int v64; // edi
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // r10d
  __int64 v68; // rsi
  int v69; // r12d
  _DWORD *v70; // r14
  int v71; // ecx
  int v72; // r9d
  int v73; // eax
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // r9
  __int64 v77; // rcx
  __int64 v78; // rdi
  int v79; // edx
  int v80; // esi
  unsigned int v81; // ecx
  __int64 *v82; // r13
  int v83; // esi
  int v84; // eax
  __int64 v85; // r11
  __int64 k; // rdi
  unsigned int v87; // r8d
  unsigned int v88; // r10d
  signed int v89; // esi
  int v90; // eax
  _DWORD *v91; // r12
  int v92; // eax
  __int64 v93; // rdx
  __int64 *v94; // rdx
  unsigned int v95; // [rsp+30h] [rbp-28h]
  int v96; // [rsp+34h] [rbp-24h]
  unsigned int v97; // [rsp+34h] [rbp-24h]
  int v98; // [rsp+38h] [rbp-20h]
  int v99; // [rsp+38h] [rbp-20h]
  int v100; // [rsp+3Ch] [rbp-1Ch]
  int v101; // [rsp+40h] [rbp-18h]
  __int64 v102; // [rsp+A0h] [rbp+48h] BYREF
  __int64 *v103; // [rsp+A8h] [rbp+50h]
  _DWORD *v104; // [rsp+B0h] [rbp+58h]
  int v105; // [rsp+B8h] [rbp+60h] BYREF

  v104 = a3;
  v103 = a2;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = a2;
  v105 = 0;
  *(_WORD *)(a1 + 30) = 0;
  v5 = 1;
  if ( *(_WORD *)(a1 + 24) )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(unsigned int **)(v7 + 3072);
  if ( (v6 & 0x60) == 0x40 )
  {
    v9 = *v8;
    v10 = 256;
    if ( *(_WORD *)(a1 + 6) <= 0x100u )
      v10 = *(_WORD *)(a1 + 6);
    *(_WORD *)(a1 + 28) = v10;
    v11 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 3072) + 4 * ((v11 & 7) + 8 * ((unsigned __int64)(unsigned int)v11 >> 3))) < v9 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(v7 + 3072) + 4 * ((v11 & 7) + 8 * ((unsigned __int64)(unsigned int)v11 >> 3)));
          *(_BYTE *)(a1 + 30) = (unsigned int)v11 >> 3;
          *(_BYTE *)(a1 + 31) = v11 & 7;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    *(_WORD *)(a1 + 24) = *(_DWORD *)(a1 + 4)
                        + Compute_nonsplit_overhead(a1, v11)
                        + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v14 = (v12 >> 24) + 8 * v13;
    if ( v14 < 0x100 )
    {
      do
      {
        LOBYTE(v15) = Allocate_check(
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
  if ( v8[260] != 2 )
  {
    v21 = *v8;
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
    v24 = Compute_nonsplit_overhead(a1, v23);
    v27 = v26;
    *(_WORD *)(a1 + 24) = *(_DWORD *)(a1 + 4) * ((v25 & 0x60) != 0 ? 1 : 8)
                        + v24
                        + ((unsigned int)((unsigned __int16)*(_DWORD *)(a1 + 4) * ((v25 & 0x60) != 0 ? 1 : 8)) >> 4);
    if ( v26 < 0x20u )
    {
      do
      {
        v28 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        LODWORD(v102) = *(_DWORD *)(32LL * v27 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL));
        LOBYTE(v29) = Allocate_check((unsigned int *)&v102, v28, 0x485u);
        *(_DWORD *)(v31 + v30) = v102;
        v5 &= -(v29 != 0);
        v27 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v27 < 0x20 );
      if ( !v5 )
      {
        for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
          *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    return v5;
  }
  v33 = (unsigned __int16)*(_DWORD *)(v7 + 2048);
  v34 = 32;
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    v34 = *(_WORD *)(a1 + 6);
  *(_WORD *)(a1 + 28) = v34;
  v35 = 1;
  v36 = *(_DWORD *)(a1 + 28);
  LOWORD(v96) = v36;
  if ( (unsigned __int16)v36 > 1u )
  {
    do
    {
      if ( (unsigned __int16)*(_DWORD *)(32 * (v35 + 64LL) + v7) < v33 )
      {
        v33 = (unsigned __int16)*(_DWORD *)(32 * (v35 + 64LL) + v7);
        *(_BYTE *)(a1 + 30) = v35;
      }
      ++v35;
      v96 = *(_DWORD *)(a1 + 28);
    }
    while ( v35 < (unsigned __int16)v96 );
    v6 = *(_DWORD *)(a1 + 8);
    v5 = 1;
    v36 = *(_DWORD *)(a1 + 28);
  }
  v37 = v6;
  v38 = v6 & 0x60;
  v39 = v37 << 28 >> 28;
  if ( v39 == 3 )
  {
    if ( v38 != 32 )
      return 0LL;
    v40 = *(_WORD *)(v7 + 3080) + 9;
  }
  else
  {
    v41 = *(_WORD *)(v7 + 3080);
    if ( v38 == 32 )
      v40 = v41 + 13;
    else
      v40 = v41 + 117;
  }
  v42 = v38 != 0;
  v43 = 36;
  v95 = 36;
  v44 = *(_WORD *)(a1 + 4) * (v42 ? 1 : 8);
  LOBYTE(v102) = *(_BYTE *)(a1 + 30);
  v45 = v102;
  *(_WORD *)(a1 + 24) = v40 + v44;
  v46 = 0;
  v98 = 0;
  if ( v45 < 0x20u )
  {
    v47 = v45;
    v48 = BYTE2(v36);
    v101 = BYTE2(v36);
    v100 = v45;
    do
    {
      v49 = 32LL * (unsigned int)(v46 + v47);
      if ( v39 == 3 )
        v50 = *(_QWORD *)(v49 + v7 + 2064);
      else
        v50 = *(_QWORD *)(v49 + v7 + 2072);
      v51 = *(_QWORD *)(v50 + 40);
      if ( *(_QWORD *)(32LL * (unsigned int)(v48 + v46) + v7 + 2056) && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
        return 0LL;
      if ( v51 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v51, a1) )
            break;
          v50 = v51;
          v51 = *(_QWORD *)(v51 + 40);
        }
        while ( v51 );
        v46 = v98;
      }
      started = Compute_ep_start_time(v51, a1, v50, v46 + (unsigned int)*(unsigned __int8 *)(a1 + 30));
      v43 = v95;
      v47 = v100;
      if ( started > v95 )
        v43 = started;
      v48 = v101;
      v46 = (unsigned __int16)v96 + v98;
      v95 = v43;
      v98 = v46;
    }
    while ( v46 + (unsigned int)(unsigned __int8)v102 < 0x20 );
    v3 = v103;
  }
  *(_WORD *)(a1 + 26) = v43;
  if ( (unsigned __int16)v43 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  v53 = *v3;
  v54 = 0;
  while ( v53 )
  {
    *(_DWORD *)(v53 + 8) &= ~0x80u;
    v53 = v3[++v54];
  }
  v55 = -*(unsigned __int8 *)(a1 + 30);
  v97 = v55;
  v99 = 0;
  while ( 1 )
  {
    v56 = *(_QWORD *)(a1 + 16);
    v57 = v55 + *(unsigned __int8 *)(a1 + 30);
    v58 = *(_DWORD *)(a1 + 8) & 0xF;
    v59 = 32 * v57;
    v102 = v57;
    if ( (_BYTE)v58 == 3 )
    {
      v60 = *(_QWORD *)(v59 + v56 + 2064);
      v61 = v60;
      v62 = *(_QWORD *)(v60 + 40);
      if ( v62 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v62, a1) )
            break;
          v60 = v62;
          v62 = *(_QWORD *)(v62 + 40);
        }
        while ( v62 );
        v57 = v102;
        v43 = v95;
      }
      v63 = *(_QWORD *)(a1 + 16);
      if ( v60 == *(_QWORD *)(v63 + v59 + 2064) )
      {
        if ( v62 )
        {
          v65 = *(_QWORD *)(*(_QWORD *)(v63 + v59 + 2072) + 40LL);
          if ( v65 )
            v64 = v43 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v65 + 26);
          else
            v64 = 0;
        }
        else
        {
          v64 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
      else
      {
        v64 = v43 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v60 + 26);
      }
      if ( v64 > 0 )
      {
        LODWORD(v102) = (unsigned __int16)*(_DWORD *)(32 * (v57 + 64) + v63);
        LOBYTE(v66) = Allocate_check((unsigned int *)&v102, v64, 0x485u);
        if ( !v66 )
        {
          v94 = v103;
          goto LABEL_128;
        }
      }
      v68 = *(_QWORD *)(v61 + 40);
      if ( v68 )
      {
        v69 = (int)v103;
        v70 = v104;
        do
        {
          if ( (unsigned int)OK_to_insert(v68, a1) )
            break;
          if ( v64 > 0 )
          {
            v73 = Move_ep(v71, v64, v69, v72, *v70, (__int64)&v105);
            v5 &= -(v105 != 0);
            if ( !v73 )
              break;
          }
          v61 = v68;
          v68 = *(_QWORD *)(v68 + 40);
        }
        while ( v68 );
        v55 = v97;
      }
      if ( v68 == a1 )
        goto LABEL_120;
      if ( !(v55 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
        {
          if ( !v55 )
            *(_QWORD *)(a1 + 40) = v68;
          *(_QWORD *)(v61 + 40) = a1;
        }
        else
        {
          *(_QWORD *)(32LL * (v55 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
        }
      }
      v74 = *(_QWORD *)(a1 + 16);
      v75 = 32LL * (v55 + *(unsigned __int8 *)(a1 + 30));
      v76 = *(_QWORD *)(v75 + v74 + 2064);
      v77 = *(_QWORD *)(v76 + 40);
      if ( !v77 )
      {
        v77 = *(_QWORD *)(v75 + v74 + 2064);
        if ( *(_QWORD *)(v75 + v74 + 2056) )
          v77 = *(_QWORD *)(v75 + v74 + 2056);
      }
      v78 = *(_QWORD *)(*(_QWORD *)(v75 + v74 + 2072) + 40LL);
      if ( !v78 )
      {
LABEL_120:
        v82 = v103;
        goto LABEL_121;
      }
      v79 = *(_DWORD *)(v77 + 24);
      v80 = *(unsigned __int16 *)(v77 + 26);
      v81 = *(unsigned __int16 *)(v78 + 26);
      v82 = v103;
      if ( v80 + (unsigned int)(unsigned __int16)v79 > v81 )
      {
        v83 = (unsigned __int16)v79 + v80 - v81;
        do
        {
          v84 = Move_ep(v78, v83, (_DWORD)v82, v76, *v104, (__int64)&v105);
          v5 &= -(v105 != 0);
          if ( !v84 )
            break;
          v78 = *(_QWORD *)(v78 + 40);
        }
        while ( v78 );
      }
    }
    else
    {
      v85 = *(_QWORD *)(v59 + v56 + 2072);
      for ( k = *(_QWORD *)(v85 + 40); ; k = *(_QWORD *)(k + 40) )
      {
        if ( !k )
        {
          v87 = (unsigned __int16)*(_DWORD *)(a1 + 24);
          goto LABEL_106;
        }
        if ( (unsigned int)OK_to_insert(k, a1) )
          break;
        v85 = k;
      }
      v87 = v95 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(k + 26);
LABEL_106:
      v88 = v55 % (unsigned __int16)*(_DWORD *)(a1 + 28);
      v89 = v88 != 0 ? v87 : 0;
      if ( v89 > 0 )
      {
        LODWORD(v102) = (unsigned __int16)*(_DWORD *)(32 * (v102 + 64) + *(_QWORD *)(a1 + 16));
        LOBYTE(v90) = Allocate_check((unsigned int *)&v102, v89, 0x485u);
        v5 &= -(v90 != 0);
      }
      if ( k == a1 )
        goto LABEL_120;
      if ( !v88 )
      {
        if ( !v55 )
          *(_QWORD *)(a1 + 40) = k;
        *(_QWORD *)(v85 + 40) = a1;
      }
      v82 = v103;
      if ( v89 > 0 && k )
      {
        v91 = v104;
        do
        {
          v92 = Move_ep(k, v89, (_DWORD)v82, v43, *v91, (__int64)&v105);
          v5 &= -(v105 != 0);
          if ( !v92 )
            break;
          k = *(_QWORD *)(k + 40);
        }
        while ( k );
        v55 = v97;
      }
    }
LABEL_121:
    if ( !(v55 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      v5 &= -((unsigned int)Allocate_HS(a1, v55) != 0);
      v93 = 32 * (v55 + *(unsigned __int8 *)(a1 + 30) + 64LL);
      *(_WORD *)(v93 + *(_QWORD *)(a1 + 16)) += *(_WORD *)(a1 + 24);
    }
    v67 = ++v99;
    if ( !v5 )
      break;
    v97 = ++v55;
    if ( v67 >= 0x20 )
      return v5;
    v43 = v95;
  }
  v94 = v82;
LABEL_128:
  Deallocate_endpoint_budget(a1, v94, v104, v67);
  return 0LL;
}
