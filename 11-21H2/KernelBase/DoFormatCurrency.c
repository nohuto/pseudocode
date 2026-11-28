/*
 * XREFs of DoFormatCurrency @ 0x18010BE74
 * Callers:
 *     GetCurrencyFormatWorker @ 0x18010C6D0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     NlsIsUserDefaultLocale @ 0x180054A70 (NlsIsUserDefaultLocale.c)
 *     GetNumberString @ 0x18007EBA8 (GetNumberString.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(_QWORD *a1, int a2, char *a3, __int64 a4, __int64 a5, int a6, int *a7, int a8)
{
  int v8; // ebp
  __int16 *v9; // r14
  __int16 v12; // r15
  char *v13; // rdx
  int NumberString; // eax
  int v15; // ecx
  __int16 *v17; // rsi
  __int16 *v18; // rbx
  char *v19; // r9
  __int64 v20; // r12
  unsigned int v21; // r15d
  _QWORD *v22; // r14
  bool v23; // cf
  unsigned __int16 *v24; // r14
  int v25; // ecx
  __int16 v26; // ax
  __int16 *v27; // rcx
  __int16 *m; // rax
  unsigned int v29; // r15d
  unsigned int v30; // r15d
  unsigned int v31; // r15d
  unsigned int v32; // r15d
  unsigned int v33; // r15d
  unsigned int v34; // r15d
  __int16 *k; // rax
  __int16 *v36; // rsi
  __int16 *v37; // rsi
  __int16 *v38; // rax
  __int16 v39; // cx
  __int16 *v40; // rdx
  __int16 v41; // ax
  signed __int64 v42; // r14
  __int16 *j; // rax
  __int16 *v44; // rsi
  __int16 v45; // ax
  __int16 *v46; // rcx
  __int16 *v47; // rsi
  __int16 *v48; // rax
  __int16 v49; // cx
  __int16 *v50; // rdx
  __int16 *v51; // rsi
  __int16 *v52; // rax
  __int16 v53; // cx
  __int16 *v54; // rdx
  __int16 *i; // rax
  __int16 *v56; // rsi
  __int16 *v57; // rsi
  __int16 *v58; // rax
  __int16 v59; // dx
  __int16 *v60; // r8
  __int16 v61; // ax
  __int16 *v62; // rcx
  unsigned int v63; // r15d
  unsigned int v64; // r15d
  unsigned int v65; // r15d
  unsigned int v66; // r15d
  unsigned int v67; // r15d
  __int16 *v68; // rsi
  __int16 *v69; // rax
  __int16 v70; // dx
  __int16 *v71; // r8
  __int16 v72; // ax
  __int16 *v73; // rcx
  __int16 *jj; // rax
  __int16 v75; // ax
  signed __int64 v76; // r14
  __int16 v77; // ax
  signed __int64 v78; // r14
  __int16 *ii; // rax
  __int16 v80; // ax
  __int16 *v81; // rcx
  __int16 *n; // rax
  __int16 *kk; // rax
  __int16 *v84; // rax
  __int16 v85; // cx
  __int16 *v86; // rdx
  __int16 *v87; // rsi
  __int16 v88; // ax
  __int16 *v89; // rcx
  __int16 *v90; // rax
  __int16 v91; // cx
  __int16 *v92; // rdx
  __int16 *v93; // rax
  __int16 v94; // cx
  __int16 *v95; // rdx
  __int16 v96; // ax
  signed __int64 v97; // r9
  _QWORD *v98; // rax
  __int16 v99; // ax
  __int16 *v100; // rcx
  int v102; // [rsp+44h] [rbp-114h] BYREF
  int IsUserDefaultLocale; // [rsp+48h] [rbp-110h]
  __int16 *v104; // [rsp+50h] [rbp-108h] BYREF
  _QWORD *v105; // [rsp+58h] [rbp-100h]
  __int64 v106; // [rsp+60h] [rbp-F8h]
  _WORD v107[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v106 = a5;
  v102 = 0;
  v105 = a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1);
  if ( a6 < 24 )
    return 0LL;
  v12 = *(_WORD *)a3;
  v104 = (__int16 *)(*(_QWORD *)a5 + 48LL);
  v13 = a3 + 2;
  if ( v12 != 45 )
    v13 = a3;
  NumberString = GetNumberString((unsigned int)(a6 - 24), v13, (unsigned int *)a4, &v104, a6 - 24, &v102, a7, a8);
  if ( !NumberString )
  {
    v15 = *a7;
    if ( *a7 > 0 )
    {
      if ( v15 + 24 > v15 )
        v8 = v15 + 24;
      *a7 = v8;
    }
    return 0LL;
  }
  v17 = v104;
  v18 = &v104[NumberString - 1];
  v20 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v102 || v12 != 45 )
  {
    switch ( *(_DWORD *)(a4 + 36) )
    {
      case 1:
        goto LABEL_141;
      case 2:
        *--v17 = 32;
        v19 = *(char **)(a4 + 40);
        break;
      case 3:
        *v18++ = 32;
        v19 = *(char **)(a4 + 40);
LABEL_141:
        v96 = *(_WORD *)v19;
        if ( *(_WORD *)v19 )
        {
          v97 = v19 - (char *)v18;
          do
          {
            *v18++ = v96;
            v96 = *(__int16 *)((char *)v18 + v97);
          }
          while ( v96 );
        }
        goto LABEL_144;
    }
    v17 -= v20;
    v99 = *(_WORD *)v19;
    if ( *(_WORD *)v19 )
    {
      v100 = v17;
      do
      {
        v19 += 2;
        *v100++ = v99;
        v99 = *(_WORD *)v19;
      }
      while ( *(_WORD *)v19 );
    }
    goto LABEL_144;
  }
  v21 = *(_DWORD *)(a4 + 32);
  if ( (v21 & 0xFFFFFFFB) != 0 )
  {
    if ( v21 >= 0xE )
    {
      v25 = a2;
    }
    else
    {
      v22 = v105;
      if ( a2
        && (v23 = IsUserDefaultLocale != 0,
            IsUserDefaultLocale = -IsUserDefaultLocale,
            (unsigned int)GetUserOverrideString(v105, 0LL, v23 ? 0x12E : 0, v107, 0x50uLL, 0)) )
      {
        v24 = v107;
      }
      else
      {
        v24 = (unsigned __int16 *)(v22[6] + 2LL * *(unsigned int *)(v22[5] + 72LL));
      }
      v25 = *v24;
      v9 = (__int16 *)(v24 + 1);
    }
    if ( v21 > 8 )
    {
      v29 = v21 - 9;
      if ( !v29 )
      {
        v56 = v17 - 1;
        *v56 = 32;
        v57 = &v56[-v20];
        v58 = *(__int16 **)(a4 + 40);
        v59 = *v58;
        if ( *v58 )
        {
          v60 = v57;
          do
          {
            ++v58;
            *v60++ = v59;
            v59 = *v58;
          }
          while ( *v58 );
        }
        v17 = &v57[-v25];
        v61 = *v9;
        if ( *v9 )
        {
          v62 = v17;
          do
          {
            ++v9;
            *v62++ = v61;
            v61 = *v9;
          }
          while ( *v9 );
        }
        goto LABEL_144;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        *v18++ = 32;
        for ( i = *(__int16 **)(a4 + 40); *i; ++i )
          *v18++ = *i;
        while ( *v9 )
          *v18++ = *v9++;
        goto LABEL_144;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        v51 = v17 - 1;
        *v51 = 32;
        v17 = &v51[-v20];
        v52 = *(__int16 **)(a4 + 40);
        v53 = *v52;
        if ( *v52 )
        {
          v54 = v17;
          do
          {
            ++v52;
            *v54++ = v53;
            v53 = *v52;
          }
          while ( *v52 );
        }
        while ( *v9 )
          *v18++ = *v9++;
        goto LABEL_144;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        v44 = &v17[-v25];
        v45 = *v9;
        if ( *v9 )
        {
          v46 = v44;
          do
          {
            ++v9;
            *v46++ = v45;
            v45 = *v9;
          }
          while ( *v9 );
        }
        v47 = v44 - 1;
        *v47 = 32;
        v17 = &v47[-v20];
        v48 = *(__int16 **)(a4 + 40);
        v49 = *v48;
        if ( *v48 )
        {
          v50 = v17;
          do
          {
            ++v48;
            *v50++ = v49;
            v49 = *v48;
          }
          while ( *v48 );
        }
        goto LABEL_144;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        v41 = *v9;
        if ( *v9 )
        {
          v42 = (char *)v9 - (char *)v18;
          do
          {
            *v18++ = v41;
            v41 = *(__int16 *)((char *)v18 + v42);
          }
          while ( v41 );
        }
        *v18++ = 32;
        for ( j = *(__int16 **)(a4 + 40); *j; ++j )
          *v18++ = *j;
        goto LABEL_144;
      }
      v34 = v33 - 1;
      if ( v34 )
      {
        if ( v34 != 1 )
        {
LABEL_87:
          v68 = &v17[-v20];
          v69 = *(__int16 **)(a4 + 40);
          v70 = *v69;
          if ( *v69 )
          {
            v71 = v68;
            do
            {
              ++v69;
              *v71++ = v70;
              v70 = *v69;
            }
            while ( *v69 );
          }
          v17 = &v68[-v25];
          v72 = *v9;
          if ( *v9 )
          {
            v73 = v17;
            do
            {
              ++v9;
              *v73++ = v72;
              v72 = *v9;
            }
            while ( *v9 );
          }
          goto LABEL_144;
        }
        *--v17 = 40;
        *v18++ = 32;
        for ( k = *(__int16 **)(a4 + 40); *k; ++k )
          *v18++ = *k;
        goto LABEL_39;
      }
      v36 = v17 - 1;
      *v36 = 32;
      v37 = &v36[-v20];
      v38 = *(__int16 **)(a4 + 40);
      v39 = *v38;
      if ( *v38 )
      {
        v40 = v37;
        do
        {
          ++v38;
          *v40++ = v39;
          v39 = *v38;
        }
        while ( *v38 );
      }
      goto LABEL_136;
    }
    if ( v21 == 8 )
    {
      v17 -= v25;
      v26 = *v9;
      if ( *v9 )
      {
        v27 = v17;
        do
        {
          ++v9;
          *v27++ = v26;
          v26 = *v9;
        }
        while ( *v9 );
      }
      *v18++ = 32;
      for ( m = *(__int16 **)(a4 + 40); *m; ++m )
        *v18++ = *m;
      goto LABEL_144;
    }
  }
  else
  {
    v25 = a2;
  }
  if ( v21 )
  {
    v63 = v21 - 2;
    if ( !v63 )
    {
      v87 = &v17[-v25];
      v88 = *v9;
      if ( *v9 )
      {
        v89 = v87;
        do
        {
          ++v9;
          *v89++ = v88;
          v88 = *v9;
        }
        while ( *v9 );
      }
      v17 = &v87[-v20];
      v90 = *(__int16 **)(a4 + 40);
      v91 = *v90;
      if ( *v90 )
      {
        v92 = v17;
        do
        {
          ++v90;
          *v92++ = v91;
          v91 = *v90;
        }
        while ( *v90 );
      }
      goto LABEL_144;
    }
    v64 = v63 - 1;
    if ( !v64 )
    {
      v17 -= v20;
      v84 = *(__int16 **)(a4 + 40);
      v85 = *v84;
      if ( *v84 )
      {
        v86 = v17;
        do
        {
          ++v84;
          *v86++ = v85;
          v85 = *v84;
        }
        while ( *v84 );
      }
      while ( *v9 )
        *v18++ = *v9++;
      goto LABEL_144;
    }
    v65 = v64 - 1;
    if ( v65 )
    {
      v66 = v65 - 1;
      if ( !v66 )
      {
        v17 -= v25;
        v80 = *v9;
        if ( *v9 )
        {
          v81 = v17;
          do
          {
            ++v9;
            *v81++ = v80;
            v80 = *v9;
          }
          while ( *v9 );
        }
        for ( n = *(__int16 **)(a4 + 40); *n; ++n )
          *v18++ = *n;
        goto LABEL_144;
      }
      v67 = v66 - 1;
      if ( !v67 )
      {
        v77 = *v9;
        if ( *v9 )
        {
          v78 = (char *)v9 - (char *)v18;
          do
          {
            *v18++ = v77;
            v77 = *(__int16 *)((char *)v18 + v78);
          }
          while ( v77 );
        }
        for ( ii = *(__int16 **)(a4 + 40); *ii; ++ii )
          *v18++ = *ii;
        goto LABEL_144;
      }
      if ( v67 == 1 )
      {
        for ( jj = *(__int16 **)(a4 + 40); *jj; ++jj )
          *v18++ = *jj;
        v75 = *v9;
        if ( *v9 )
        {
          v76 = (char *)v9 - (char *)v18;
          do
          {
            *v18++ = v75;
            v75 = *(__int16 *)((char *)v18 + v76);
          }
          while ( v75 );
        }
        goto LABEL_144;
      }
      goto LABEL_87;
    }
    *--v17 = 40;
    for ( kk = *(__int16 **)(a4 + 40); *kk; ++kk )
      *v18++ = *kk;
    goto LABEL_39;
  }
  v37 = &v17[-v20];
  v93 = *(__int16 **)(a4 + 40);
  v94 = *v93;
  if ( *v93 )
  {
    v95 = v37;
    do
    {
      ++v93;
      *v95++ = v94;
      v94 = *v93;
    }
    while ( *v93 );
  }
LABEL_136:
  v17 = v37 - 1;
  *v17 = 40;
LABEL_39:
  *v18++ = 41;
LABEL_144:
  v98 = (_QWORD *)v106;
  *v18 = 0;
  *v98 = v17;
  return (unsigned int)(v18 - v17) + 1;
}
