/*
 * XREFs of DoFormatCurrency @ 0x1800C3910
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C33B8 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     NlsIsUserDefaultLocale @ 0x18003D7D0 (NlsIsUserDefaultLocale.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 *     GetNumberString @ 0x1800C49A0 (GetNumberString.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(_QWORD *a1, int a2, __int16 *a3, __int64 a4, _QWORD *a5, int a6, int *a7, int a8)
{
  int v8; // ebp
  char *v9; // r14
  int v12; // edx
  __int16 v13; // di
  int NumberString; // eax
  int v15; // ecx
  _WORD *v17; // rsi
  char *v18; // rbx
  int v19; // eax
  __int64 v20; // r12
  unsigned int v21; // r15d
  __int64 v22; // r8
  _QWORD *v23; // r14
  bool v24; // cf
  unsigned __int16 *v25; // r14
  unsigned int v26; // ecx
  unsigned int v27; // r15d
  unsigned int v28; // r15d
  unsigned int v29; // r15d
  unsigned int v30; // r15d
  unsigned int v31; // r15d
  unsigned int v32; // r15d
  _WORD *ii; // rax
  __int16 v34; // ax
  signed __int64 v35; // r14
  __int16 v36; // ax
  signed __int64 v37; // r14
  _WORD *n; // rax
  __int64 v39; // rax
  __int16 v40; // cx
  _WORD *v41; // rax
  _WORD *m; // rax
  __int16 *v43; // rax
  __int16 v44; // cx
  _WORD *v45; // rdx
  __int64 v46; // rax
  __int16 v47; // cx
  _WORD *v48; // rsi
  _WORD *v49; // rax
  __int16 *v50; // rax
  __int16 v51; // cx
  _WORD *v52; // rdx
  __int64 v53; // rax
  __int16 v54; // cx
  _WORD *v55; // rax
  _WORD *k; // rax
  unsigned int v57; // r15d
  unsigned int v58; // r15d
  unsigned int v59; // r15d
  unsigned int v60; // r15d
  unsigned int v61; // r15d
  unsigned int v62; // r15d
  _WORD *v63; // rsi
  __int16 *v64; // rax
  __int16 v65; // dx
  _WORD *v66; // r8
  __int64 v67; // rax
  __int16 v68; // cx
  _WORD *v69; // rax
  _WORD *mm; // rax
  _WORD *v71; // rsi
  _WORD *v72; // rsi
  __int16 *v73; // rax
  __int16 v74; // cx
  _WORD *v75; // rdx
  __int16 v76; // ax
  signed __int64 v77; // r14
  _WORD *kk; // rax
  __int64 v79; // rax
  __int16 v80; // cx
  _WORD *v81; // rsi
  _WORD *v82; // rax
  _WORD *v83; // rsi
  __int16 *v84; // rax
  __int16 v85; // cx
  _WORD *v86; // rdx
  _WORD *v87; // rsi
  __int16 *v88; // rax
  __int16 v89; // cx
  _WORD *v90; // rdx
  _WORD *jj; // rax
  _WORD *v92; // rsi
  _WORD *v93; // rsi
  __int16 *v94; // rax
  __int16 v95; // cx
  _WORD *v96; // rdx
  __int16 v97; // cx
  _WORD *v98; // rax
  _WORD *j; // rax
  __int16 *v100; // rax
  __int16 v101; // cx
  _WORD *v102; // rdx
  int v103; // ecx
  int v104; // ecx
  int v105; // ecx
  _WORD *i; // rax
  __int16 *v107; // rax
  __int16 v108; // cx
  _WORD *v109; // rdx
  _QWORD *v110; // rax
  int v111; // [rsp+40h] [rbp-118h] BYREF
  int IsUserDefaultLocale; // [rsp+44h] [rbp-114h]
  int v113; // [rsp+48h] [rbp-110h]
  __int64 v114; // [rsp+50h] [rbp-108h] BYREF
  _QWORD *v115; // [rsp+58h] [rbp-100h]
  __int64 v116; // [rsp+60h] [rbp-F8h]
  _QWORD *v117; // [rsp+68h] [rbp-F0h]
  _WORD v118[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v117 = a5;
  v111 = 0;
  LODWORD(v116) = 0;
  v113 = a2;
  v115 = a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  if ( a6 < 24 )
    return 0LL;
  v12 = (_DWORD)a3 + 2;
  v13 = *a3;
  v114 = *a5 + 48LL;
  if ( v13 != 45 )
    v12 = (int)a3;
  NumberString = GetNumberString(a6 - 24, v12, a4, (unsigned int)&v114, a6 - 24, (__int64)&v111, (__int64)a7, a8);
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
  v17 = (_WORD *)v114;
  v18 = (char *)(v114 + 2 * (NumberString - 1LL));
  v19 = NlsStrLenW(*(_WORD **)(a4 + 40));
  v20 = v19;
  if ( v111 || v13 != 45 )
  {
    v103 = *(_DWORD *)(a4 + 36);
    if ( v103 )
    {
      v104 = v103 - 1;
      if ( !v104 )
        goto LABEL_142;
      v105 = v104 - 1;
      if ( v105 )
      {
        if ( v105 == 1 )
        {
          *(_WORD *)v18 = 32;
          v18 += 2;
LABEL_142:
          for ( i = *(_WORD **)(a4 + 40); *i; ++i )
          {
            *(_WORD *)v18 = *i;
            v18 += 2;
          }
          goto LABEL_147;
        }
      }
      else
      {
        *--v17 = 32;
      }
    }
    v17 -= v19;
    v107 = *(__int16 **)(a4 + 40);
    v108 = *v107;
    if ( *v107 )
    {
      v109 = v17;
      do
      {
        ++v107;
        *v109++ = v108;
        v108 = *v107;
      }
      while ( *v107 );
    }
    goto LABEL_147;
  }
  v21 = *(_DWORD *)(a4 + 32);
  if ( v21 )
  {
    if ( v21 == 4 )
    {
LABEL_129:
      *--v17 = 40;
      for ( j = *(_WORD **)(a4 + 40); *j; ++j )
      {
        *(_WORD *)v18 = *j;
        v18 += 2;
      }
      goto LABEL_89;
    }
    v22 = 0LL;
    if ( v21 >= 0xE )
    {
      v26 = v116;
    }
    else
    {
      v23 = v115;
      if ( v113
        && (v24 = IsUserDefaultLocale != 0,
            IsUserDefaultLocale = -IsUserDefaultLocale,
            (unsigned int)GetUserOverrideString(v115, 0LL, v24 ? (char *)0x12E : 0, v118, 0x50uLL, 0)) )
      {
        v25 = v118;
      }
      else
      {
        v25 = (unsigned __int16 *)(v23[6] + 2LL * *(unsigned int *)(v23[5] + 72LL));
      }
      v26 = *v25;
      v9 = (char *)(v25 + 1);
      v22 = v26;
    }
    if ( v21 <= 8 )
    {
      if ( v21 == 8 )
      {
        v53 = v26;
        v54 = *(_WORD *)v9;
        v17 -= v53;
        if ( *(_WORD *)v9 )
        {
          v55 = v17;
          do
          {
            v9 += 2;
            *v55++ = v54;
            v54 = *(_WORD *)v9;
          }
          while ( *(_WORD *)v9 );
        }
        *(_WORD *)v18 = 32;
        v18 += 2;
        for ( k = *(_WORD **)(a4 + 40); *k; ++k )
        {
          *(_WORD *)v18 = *k;
          v18 += 2;
        }
        goto LABEL_147;
      }
      v27 = v21 - 1;
      if ( !v27 )
        goto LABEL_79;
      v28 = v27 - 1;
      if ( !v28 )
      {
        v46 = v26;
        v47 = *(_WORD *)v9;
        v48 = &v17[-v46];
        if ( *(_WORD *)v9 )
        {
          v49 = v48;
          do
          {
            v9 += 2;
            *v49++ = v47;
            v47 = *(_WORD *)v9;
          }
          while ( *(_WORD *)v9 );
        }
        v17 = &v48[-v20];
        v50 = *(__int16 **)(a4 + 40);
        v51 = *v50;
        if ( *v50 )
        {
          v52 = v17;
          do
          {
            ++v50;
            *v52++ = v51;
            v51 = *v50;
          }
          while ( *v50 );
        }
        goto LABEL_147;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v17 -= v20;
        v43 = *(__int16 **)(a4 + 40);
        v44 = *v43;
        if ( *v43 )
        {
          v45 = v17;
          do
          {
            ++v43;
            *v45++ = v44;
            v44 = *v43;
          }
          while ( *v43 );
        }
        while ( *(_WORD *)v9 )
        {
          *(_WORD *)v18 = *(_WORD *)v9;
          v18 += 2;
          v9 += 2;
        }
        goto LABEL_147;
      }
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( !v31 )
        {
          v39 = v26;
          v40 = *(_WORD *)v9;
          v17 -= v39;
          if ( *(_WORD *)v9 )
          {
            v41 = v17;
            do
            {
              v9 += 2;
              *v41++ = v40;
              v40 = *(_WORD *)v9;
            }
            while ( *(_WORD *)v9 );
          }
          for ( m = *(_WORD **)(a4 + 40); *m; ++m )
          {
            *(_WORD *)v18 = *m;
            v18 += 2;
          }
          goto LABEL_147;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          v36 = *(_WORD *)v9;
          if ( *(_WORD *)v9 )
          {
            v37 = v9 - v18;
            do
            {
              *(_WORD *)v18 = v36;
              v18 += 2;
              v36 = *(_WORD *)&v18[v37];
            }
            while ( v36 );
          }
          for ( n = *(_WORD **)(a4 + 40); *n; ++n )
          {
            *(_WORD *)v18 = *n;
            v18 += 2;
          }
          goto LABEL_147;
        }
        if ( v32 == 1 )
        {
          for ( ii = *(_WORD **)(a4 + 40); *ii; ++ii )
          {
            *(_WORD *)v18 = *ii;
            v18 += 2;
          }
          v34 = *(_WORD *)v9;
          if ( *(_WORD *)v9 )
          {
            v35 = v9 - v18;
            do
            {
              *(_WORD *)v18 = v34;
              v18 += 2;
              v34 = *(_WORD *)&v18[v35];
            }
            while ( v34 );
          }
          goto LABEL_147;
        }
LABEL_79:
        v63 = &v17[-v20];
        v64 = *(__int16 **)(a4 + 40);
        v65 = *v64;
        if ( *v64 )
        {
          v66 = v63;
          do
          {
            ++v64;
            *v66++ = v65;
            v65 = *v64;
          }
          while ( *v64 );
        }
        v67 = v26;
        v68 = *(_WORD *)v9;
        v17 = &v63[-v67];
        if ( *(_WORD *)v9 )
        {
          v69 = v17;
          do
          {
            v9 += 2;
            *v69++ = v68;
            v68 = *(_WORD *)v9;
          }
          while ( *(_WORD *)v9 );
        }
        goto LABEL_147;
      }
      goto LABEL_129;
    }
    v57 = v21 - 9;
    if ( !v57 )
    {
      v92 = v17 - 1;
      *v92 = 32;
      v93 = &v92[-v20];
      v94 = *(__int16 **)(a4 + 40);
      v95 = *v94;
      if ( *v94 )
      {
        v96 = v93;
        do
        {
          ++v94;
          *v96++ = v95;
          v95 = *v94;
        }
        while ( *v94 );
      }
      v97 = *(_WORD *)v9;
      v17 = &v93[-v22];
      if ( *(_WORD *)v9 )
      {
        v98 = v17;
        do
        {
          v9 += 2;
          *v98++ = v97;
          v97 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      goto LABEL_147;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( jj = *(_WORD **)(a4 + 40); *jj; ++jj )
      {
        *(_WORD *)v18 = *jj;
        v18 += 2;
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_147;
    }
    v59 = v58 - 1;
    if ( !v59 )
    {
      v87 = v17 - 1;
      *v87 = 32;
      v17 = &v87[-v20];
      v88 = *(__int16 **)(a4 + 40);
      v89 = *v88;
      if ( *v88 )
      {
        v90 = v17;
        do
        {
          ++v88;
          *v90++ = v89;
          v89 = *v88;
        }
        while ( *v88 );
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_147;
    }
    v60 = v59 - 1;
    if ( !v60 )
    {
      v79 = v26;
      v80 = *(_WORD *)v9;
      v81 = &v17[-v79];
      if ( *(_WORD *)v9 )
      {
        v82 = v81;
        do
        {
          v9 += 2;
          *v82++ = v80;
          v80 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      v83 = v81 - 1;
      *v83 = 32;
      v17 = &v83[-v20];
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
      goto LABEL_147;
    }
    v61 = v60 - 1;
    if ( !v61 )
    {
      v76 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v77 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v76;
          v18 += 2;
          v76 = *(_WORD *)&v18[v77];
        }
        while ( v76 );
      }
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( kk = *(_WORD **)(a4 + 40); *kk; ++kk )
      {
        *(_WORD *)v18 = *kk;
        v18 += 2;
      }
      goto LABEL_147;
    }
    v62 = v61 - 1;
    if ( v62 )
    {
      if ( v62 != 1 )
        goto LABEL_79;
      *--v17 = 40;
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( mm = *(_WORD **)(a4 + 40); *mm; ++mm )
      {
        *(_WORD *)v18 = *mm;
        v18 += 2;
      }
      goto LABEL_89;
    }
    v71 = v17 - 1;
    *v71 = 32;
    v72 = &v71[-v20];
    v73 = *(__int16 **)(a4 + 40);
    v74 = *v73;
    if ( *v73 )
    {
      v75 = v72;
      do
      {
        ++v73;
        *v75++ = v74;
        v74 = *v73;
      }
      while ( *v73 );
    }
  }
  else
  {
    v72 = &v17[-v19];
    v100 = *(__int16 **)(a4 + 40);
    v101 = *v100;
    if ( *v100 )
    {
      v102 = v72;
      do
      {
        ++v100;
        *v102++ = v101;
        v101 = *v100;
      }
      while ( *v100 );
    }
  }
  v17 = v72 - 1;
  *v17 = 40;
LABEL_89:
  *(_WORD *)v18 = 41;
  v18 += 2;
LABEL_147:
  v110 = v117;
  *(_WORD *)v18 = 0;
  *v110 = v17;
  return (unsigned int)((v18 - (char *)v17) >> 1) + 1;
}
