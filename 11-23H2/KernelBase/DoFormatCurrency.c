/*
 * XREFs of DoFormatCurrency @ 0x18013ECD4
 * Callers:
 *     GetCurrencyFormatWorker @ 0x18013F540 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetNumberString @ 0x180004330 (GetNumberString.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(void *a1, __int64 a2, char *a3, __int64 a4, __int64 a5, int a6, int *a7, int a8)
{
  int v8; // ebp
  __int16 *v9; // r14
  __int16 v12; // di
  char *v13; // rdx
  int NumberString; // eax
  int v15; // ecx
  __int16 *v17; // rsi
  __int16 *v18; // rbx
  __int64 v19; // r12
  unsigned int v20; // r15d
  __int64 v21; // r14
  bool v22; // cf
  unsigned __int16 *v23; // r14
  int v24; // ecx
  unsigned int v25; // r15d
  unsigned int v26; // r15d
  unsigned int v27; // r15d
  unsigned int v28; // r15d
  unsigned int v29; // r15d
  unsigned int v30; // r15d
  __int16 *ii; // rax
  __int16 v32; // ax
  signed __int64 v33; // r14
  __int16 v34; // ax
  signed __int64 v35; // r14
  __int16 *n; // rax
  __int16 v37; // ax
  __int16 *v38; // rcx
  __int16 *m; // rax
  __int16 *v40; // rax
  __int16 v41; // cx
  __int16 *v42; // rdx
  __int16 *v43; // rsi
  __int16 v44; // ax
  __int16 *v45; // rcx
  __int16 *v46; // rax
  __int16 v47; // cx
  __int16 *v48; // rdx
  __int16 v49; // ax
  __int16 *v50; // rcx
  __int16 *k; // rax
  unsigned int v52; // r15d
  unsigned int v53; // r15d
  unsigned int v54; // r15d
  unsigned int v55; // r15d
  unsigned int v56; // r15d
  unsigned int v57; // r15d
  __int16 *v58; // rsi
  __int16 *v59; // rax
  __int16 v60; // dx
  __int16 *v61; // r8
  __int16 v62; // ax
  __int16 *v63; // rcx
  __int16 *mm; // rax
  __int16 *v65; // rsi
  __int16 *v66; // rsi
  __int16 *v67; // rax
  __int16 v68; // cx
  __int16 *v69; // rdx
  __int16 v70; // ax
  signed __int64 v71; // r14
  __int16 *kk; // rax
  __int16 *v73; // rsi
  __int16 v74; // ax
  __int16 *v75; // rcx
  __int16 *v76; // rsi
  __int16 *v77; // rax
  __int16 v78; // cx
  __int16 *v79; // rdx
  __int16 *v80; // rsi
  __int16 *v81; // rax
  __int16 v82; // cx
  __int16 *v83; // rdx
  __int16 *jj; // rax
  __int16 *v85; // rsi
  __int16 *v86; // rsi
  __int16 *v87; // rax
  __int16 v88; // dx
  __int16 *v89; // r8
  __int16 v90; // ax
  __int16 *v91; // rcx
  __int16 *j; // rax
  __int16 *v93; // rax
  __int16 v94; // cx
  __int16 *v95; // rdx
  int v96; // ecx
  int v97; // ecx
  int v98; // ecx
  __int16 *i; // rax
  __int16 *v100; // rax
  __int16 v101; // cx
  __int16 *v102; // rdx
  _QWORD *v103; // rax
  int v104; // [rsp+40h] [rbp-118h] BYREF
  int IsUserDefaultLocale; // [rsp+44h] [rbp-114h]
  int v106; // [rsp+48h] [rbp-110h]
  __int16 *v107; // [rsp+50h] [rbp-108h] BYREF
  __int64 v108; // [rsp+58h] [rbp-100h]
  __int64 v109; // [rsp+60h] [rbp-F8h]
  _WORD v110[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v109 = a5;
  v104 = 0;
  v106 = a2;
  v108 = (__int64)a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, (__int64)a3);
  if ( a6 < 24 )
    return 0LL;
  v12 = *(_WORD *)a3;
  v107 = (__int16 *)(*(_QWORD *)a5 + 48LL);
  v13 = a3 + 2;
  if ( v12 != 45 )
    v13 = a3;
  NumberString = GetNumberString((unsigned int)(a6 - 24), v13, (unsigned int *)a4, &v107, a6 - 24, &v104, a7, a8);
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
  v17 = v107;
  v18 = &v107[NumberString - 1];
  v19 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v104 || v12 != 45 )
  {
    v96 = *(_DWORD *)(a4 + 36);
    if ( v96 )
    {
      v97 = v96 - 1;
      if ( !v97 )
        goto LABEL_142;
      v98 = v97 - 1;
      if ( v98 )
      {
        if ( v98 == 1 )
        {
          *v18++ = 32;
LABEL_142:
          for ( i = *(__int16 **)(a4 + 40); *i; ++i )
            *v18++ = *i;
          goto LABEL_147;
        }
      }
      else
      {
        *--v17 = 32;
      }
    }
    v17 -= v19;
    v100 = *(__int16 **)(a4 + 40);
    v101 = *v100;
    if ( *v100 )
    {
      v102 = v17;
      do
      {
        ++v100;
        *v102++ = v101;
        v101 = *v100;
      }
      while ( *v100 );
    }
    goto LABEL_147;
  }
  v20 = *(_DWORD *)(a4 + 32);
  if ( v20 )
  {
    if ( v20 == 4 )
    {
LABEL_129:
      *--v17 = 40;
      for ( j = *(__int16 **)(a4 + 40); *j; ++j )
        *v18++ = *j;
      goto LABEL_89;
    }
    if ( v20 >= 0xE )
    {
      v24 = v106;
    }
    else
    {
      v21 = v108;
      if ( v106
        && (v22 = IsUserDefaultLocale != 0,
            IsUserDefaultLocale = -IsUserDefaultLocale,
            (unsigned int)GetUserOverrideString(v108, 0LL, v22 ? 0x12E : 0, v110, 0x50uLL, 0)) )
      {
        v23 = v110;
      }
      else
      {
        v23 = (unsigned __int16 *)(*(_QWORD *)(v21 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)(v21 + 40) + 72LL));
      }
      v24 = *v23;
      v9 = (__int16 *)(v23 + 1);
    }
    if ( v20 <= 8 )
    {
      if ( v20 == 8 )
      {
        v17 -= v24;
        v49 = *v9;
        if ( *v9 )
        {
          v50 = v17;
          do
          {
            ++v9;
            *v50++ = v49;
            v49 = *v9;
          }
          while ( *v9 );
        }
        *v18++ = 32;
        for ( k = *(__int16 **)(a4 + 40); *k; ++k )
          *v18++ = *k;
        goto LABEL_147;
      }
      v25 = v20 - 1;
      if ( !v25 )
        goto LABEL_79;
      v26 = v25 - 1;
      if ( !v26 )
      {
        v43 = &v17[-v24];
        v44 = *v9;
        if ( *v9 )
        {
          v45 = v43;
          do
          {
            ++v9;
            *v45++ = v44;
            v44 = *v9;
          }
          while ( *v9 );
        }
        v17 = &v43[-v19];
        v46 = *(__int16 **)(a4 + 40);
        v47 = *v46;
        if ( *v46 )
        {
          v48 = v17;
          do
          {
            ++v46;
            *v48++ = v47;
            v47 = *v46;
          }
          while ( *v46 );
        }
        goto LABEL_147;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        v17 -= v19;
        v40 = *(__int16 **)(a4 + 40);
        v41 = *v40;
        if ( *v40 )
        {
          v42 = v17;
          do
          {
            ++v40;
            *v42++ = v41;
            v41 = *v40;
          }
          while ( *v40 );
        }
        while ( *v9 )
          *v18++ = *v9++;
        goto LABEL_147;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          v17 -= v24;
          v37 = *v9;
          if ( *v9 )
          {
            v38 = v17;
            do
            {
              ++v9;
              *v38++ = v37;
              v37 = *v9;
            }
            while ( *v9 );
          }
          for ( m = *(__int16 **)(a4 + 40); *m; ++m )
            *v18++ = *m;
          goto LABEL_147;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v34 = *v9;
          if ( *v9 )
          {
            v35 = (char *)v9 - (char *)v18;
            do
            {
              *v18++ = v34;
              v34 = *(__int16 *)((char *)v18 + v35);
            }
            while ( v34 );
          }
          for ( n = *(__int16 **)(a4 + 40); *n; ++n )
            *v18++ = *n;
          goto LABEL_147;
        }
        if ( v30 == 1 )
        {
          for ( ii = *(__int16 **)(a4 + 40); *ii; ++ii )
            *v18++ = *ii;
          v32 = *v9;
          if ( *v9 )
          {
            v33 = (char *)v9 - (char *)v18;
            do
            {
              *v18++ = v32;
              v32 = *(__int16 *)((char *)v18 + v33);
            }
            while ( v32 );
          }
          goto LABEL_147;
        }
LABEL_79:
        v58 = &v17[-v19];
        v59 = *(__int16 **)(a4 + 40);
        v60 = *v59;
        if ( *v59 )
        {
          v61 = v58;
          do
          {
            ++v59;
            *v61++ = v60;
            v60 = *v59;
          }
          while ( *v59 );
        }
        v17 = &v58[-v24];
        v62 = *v9;
        if ( *v9 )
        {
          v63 = v17;
          do
          {
            ++v9;
            *v63++ = v62;
            v62 = *v9;
          }
          while ( *v9 );
        }
        goto LABEL_147;
      }
      goto LABEL_129;
    }
    v52 = v20 - 9;
    if ( !v52 )
    {
      v85 = v17 - 1;
      *v85 = 32;
      v86 = &v85[-v19];
      v87 = *(__int16 **)(a4 + 40);
      v88 = *v87;
      if ( *v87 )
      {
        v89 = v86;
        do
        {
          ++v87;
          *v89++ = v88;
          v88 = *v87;
        }
        while ( *v87 );
      }
      v17 = &v86[-v24];
      v90 = *v9;
      if ( *v9 )
      {
        v91 = v17;
        do
        {
          ++v9;
          *v91++ = v90;
          v90 = *v9;
        }
        while ( *v9 );
      }
      goto LABEL_147;
    }
    v53 = v52 - 1;
    if ( !v53 )
    {
      *v18++ = 32;
      for ( jj = *(__int16 **)(a4 + 40); *jj; ++jj )
        *v18++ = *jj;
      while ( *v9 )
        *v18++ = *v9++;
      goto LABEL_147;
    }
    v54 = v53 - 1;
    if ( !v54 )
    {
      v80 = v17 - 1;
      *v80 = 32;
      v17 = &v80[-v19];
      v81 = *(__int16 **)(a4 + 40);
      v82 = *v81;
      if ( *v81 )
      {
        v83 = v17;
        do
        {
          ++v81;
          *v83++ = v82;
          v82 = *v81;
        }
        while ( *v81 );
      }
      while ( *v9 )
        *v18++ = *v9++;
      goto LABEL_147;
    }
    v55 = v54 - 1;
    if ( !v55 )
    {
      v73 = &v17[-v24];
      v74 = *v9;
      if ( *v9 )
      {
        v75 = v73;
        do
        {
          ++v9;
          *v75++ = v74;
          v74 = *v9;
        }
        while ( *v9 );
      }
      v76 = v73 - 1;
      *v76 = 32;
      v17 = &v76[-v19];
      v77 = *(__int16 **)(a4 + 40);
      v78 = *v77;
      if ( *v77 )
      {
        v79 = v17;
        do
        {
          ++v77;
          *v79++ = v78;
          v78 = *v77;
        }
        while ( *v77 );
      }
      goto LABEL_147;
    }
    v56 = v55 - 1;
    if ( !v56 )
    {
      v70 = *v9;
      if ( *v9 )
      {
        v71 = (char *)v9 - (char *)v18;
        do
        {
          *v18++ = v70;
          v70 = *(__int16 *)((char *)v18 + v71);
        }
        while ( v70 );
      }
      *v18++ = 32;
      for ( kk = *(__int16 **)(a4 + 40); *kk; ++kk )
        *v18++ = *kk;
      goto LABEL_147;
    }
    v57 = v56 - 1;
    if ( v57 )
    {
      if ( v57 != 1 )
        goto LABEL_79;
      *--v17 = 40;
      *v18++ = 32;
      for ( mm = *(__int16 **)(a4 + 40); *mm; ++mm )
        *v18++ = *mm;
      goto LABEL_89;
    }
    v65 = v17 - 1;
    *v65 = 32;
    v66 = &v65[-v19];
    v67 = *(__int16 **)(a4 + 40);
    v68 = *v67;
    if ( *v67 )
    {
      v69 = v66;
      do
      {
        ++v67;
        *v69++ = v68;
        v68 = *v67;
      }
      while ( *v67 );
    }
  }
  else
  {
    v66 = &v17[-v19];
    v93 = *(__int16 **)(a4 + 40);
    v94 = *v93;
    if ( *v93 )
    {
      v95 = v66;
      do
      {
        ++v93;
        *v95++ = v94;
        v94 = *v93;
      }
      while ( *v93 );
    }
  }
  v17 = v66 - 1;
  *v17 = 40;
LABEL_89:
  *v18++ = 41;
LABEL_147:
  v103 = (_QWORD *)v109;
  *v18 = 0;
  *v103 = v17;
  return (unsigned int)(v18 - v17) + 1;
}
