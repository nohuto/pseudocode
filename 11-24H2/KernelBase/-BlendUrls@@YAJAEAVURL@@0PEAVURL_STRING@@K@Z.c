/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032120 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037124 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033390 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180033E80 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034220 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B74 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034BEC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180035540 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035570 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180035F28 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036200 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800362A0 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180036430 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180036564 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x1800DF350 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800E1130 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x1800E2054 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800E2730 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800E85BC (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180102B04 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180116018 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180123570 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall BlendUrls(struct URL *a1, struct URL *a2, unsigned __int16 **a3, int a4)
{
  unsigned __int16 *v4; // rsi
  int v5; // ebx
  int v6; // r12d
  unsigned __int16 *v7; // rdi
  struct URL *v11; // rbp
  __int16 v12; // r11
  unsigned __int16 v13; // r9
  unsigned __int64 v14; // rcx
  int v16; // ebp
  unsigned __int16 v17; // cx
  URL *v18; // rcx
  int v19; // r8d
  unsigned __int16 v20; // r9
  int v21; // eax
  int v22; // r9d
  int v23; // r8d
  _DWORD *v24; // rax
  int v25; // esi
  __int16 *m; // rcx
  __int16 v27; // dx
  URL *v28; // rcx
  int v29; // ecx
  int v31; // edx
  __int16 *nn; // rcx
  __int16 v33; // dx
  __int64 v34; // rcx
  __int16 v35; // dx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int16 *k; // rcx
  __int16 v40; // dx
  bool v41; // zf
  int v42; // r8d
  __int16 *i5; // rcx
  __int16 v44; // dx
  int v45; // edx
  const unsigned __int16 *Char; // rax
  URL *v47; // rcx
  URL *v48; // rcx
  const unsigned __int16 *v49; // r9
  const unsigned __int16 *v50; // rax
  URL *v51; // rcx
  const wchar_t *v52; // rdi
  unsigned __int16 v53; // dx
  unsigned __int16 v54; // ax
  int v55; // eax
  __int16 *i; // r8
  unsigned __int16 v57; // r10
  __int64 v58; // r11
  int v59; // edx
  unsigned int v60; // ecx
  unsigned __int16 *v61; // rax
  unsigned __int16 *v62; // rbx
  unsigned int v63; // ecx
  int v64; // eax
  __int16 *v65; // rdx
  __int16 *i6; // rcx
  __int16 v67; // dx
  __int16 *i2; // rcx
  __int16 v69; // dx
  __int16 v70; // dx
  __int16 *j; // rcx
  enum URL_SCHEME SchemeTypeAndFlagsSpecialW; // eax
  int v73; // ecx
  unsigned __int16 *ii; // r8
  URL *v75; // rcx
  __int64 v76; // rcx
  int v77; // edi
  __int16 v78; // dx
  __int16 *n; // rcx
  __int16 v80; // dx
  unsigned __int16 *kk; // rcx
  unsigned __int16 v82; // dx
  unsigned __int16 v83; // cx
  unsigned __int16 *v84; // rdx
  __int64 v85; // rcx
  __int16 v86; // dx
  __int16 *mm; // rcx
  __int16 v88; // dx
  __int16 *i1; // rcx
  __int16 v90; // dx
  __int16 *i3; // rcx
  __int16 v92; // dx
  __int16 v93; // dx
  __int16 *jj; // rcx
  __int16 *i4; // rcx
  __int16 v96; // dx
  unsigned __int16 v97; // r9
  unsigned __int16 v98; // r9
  __int64 v99; // r11
  URL *v100; // rcx
  __int64 v101; // r8
  unsigned __int16 *v102; // r11
  __int64 v103; // r9
  unsigned __int16 v104; // dx
  URL *v105; // rcx
  const unsigned __int16 *v106; // r11
  URL *v107; // rcx
  unsigned __int16 v108; // r9

  v4 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
  v5 = 0;
  v6 = 0;
  v7 = v4;
  v11 = a1;
  v12 = -6;
  while ( 1 )
  {
    v13 = *v7;
    if ( ((*v7 - 9) & 0xFFFA) != 0 || v13 == 14 )
      break;
    ++v7;
  }
  for ( i = (__int16 *)*((_QWORD *)a2 + 1); ; ++i )
  {
    v57 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v57 == 14 )
      break;
  }
  v65 = i;
  v14 = v57;
  while ( (((_WORD)v14 - 9) & 0xFFFA) == 0 && (_WORD)v14 != 14 )
  {
    v14 = (unsigned __int16)v65[1];
    ++v65;
  }
  if ( (unsigned __int16)(v14 - 97) <= 0x19u || (LOWORD(v14) = v14 - 65, (unsigned __int16)v14 <= 0x19u) )
  {
    v102 = (unsigned __int16 *)(v65 + 1);
    for ( j = v65 + 1; ; ++j )
    {
      v70 = *j;
      if ( ((*j - 9) & 0xFFFA) != 0 || v70 == 14 )
        break;
    }
    if ( v70 == 58 )
      goto LABEL_119;
    if ( (unsigned int)IsInsignificantWhite(*v102) )
    {
      while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v58 + 2)) )
        ;
    }
    if ( (_WORD)v14 == 124 )
      goto LABEL_119;
    v5 = 0;
    v12 = -6;
  }
  if ( v57 == 92 && *URL::NextChar((URL *)v14, (const unsigned __int16 *)i + 1) == 92 )
  {
LABEL_119:
    v5 = 1;
    *((_DWORD *)a2 + 4) = 9;
    v52 = L"file";
    v53 = 102;
    do
    {
      URL_STRING::Accept((URL_STRING *)a3, v53);
      v54 = v52[1];
      ++v52;
      v53 = v54;
    }
    while ( v54 );
    URL_STRING::Accept((URL_STRING *)a3, 0x3Au);
    v55 = *((_DWORD *)a2 + 4);
    *((_DWORD *)a2 + 5) = 8;
    *((_DWORD *)a3 + 9) |= 0x20001000u;
    *((_DWORD *)a3 + 7) = 8;
    v19 = 0;
    *((_DWORD *)a3 + 11) = 8;
    *(_DWORD *)a3 = v55;
    goto LABEL_43;
  }
  while ( (v13 & 0xFF80) == 0 && v13 )
  {
    if ( (unsigned __int16)((char)v13 - 32) > 0x5Fu || (byte_1802A5AB0[2 * (unsigned __int16)(char)v13 - 64] & 5) == 0 )
      break;
    do
    {
      v13 = v7[1];
      ++v7;
    }
    while ( ((unsigned __int16)(v13 - 9) & (unsigned __int16)v12) == 0 && v13 != 14 );
  }
  if ( v13 != 58 )
    goto LABEL_22;
  v16 = 0;
  while ( 1 )
  {
    v17 = *v4;
    if ( ((unsigned __int16)(*v4 - 9) & (unsigned __int16)v12) != 0 || v17 == 14 )
      break;
    ++v4;
  }
  while ( v4 <= v7 )
  {
    if ( (unsigned __int16)(v17 - 65) <= 0x19u )
      v17 += 32;
    URL_STRING::Accept((URL_STRING *)a3, v17);
    ++v16;
    do
    {
      v17 = v4[1];
      ++v4;
    }
    while ( ((v17 - 9) & 0xFFFA) == 0 && v17 != 14 );
  }
  *((_QWORD *)a2 + 1) = v4;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a3[72], v16 - 1, (unsigned int *)a2 + 5);
  v73 = *((_DWORD *)a2 + 5);
  v5 = 1;
  v11 = a1;
  *((_DWORD *)a2 + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a3 + 7) = v73;
  v18 = (URL *)(v73 & 8);
  *((_DWORD *)a3 + 11) = (_DWORD)v18;
  v19 = 0;
  *(_DWORD *)a3 = SchemeTypeAndFlagsSpecialW;
LABEL_43:
  if ( *(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0 )
  {
    *((_QWORD *)v11 + 1) = &word_1802A5A8C;
    goto LABEL_23;
  }
LABEL_22:
  v19 = URL::DetectAndFeedScheme(v11, (struct URL_STRING *)a3, v5);
  if ( v19 && !v5 )
  {
    v45 = *((_DWORD *)v11 + 5);
    v18 = (URL *)*((unsigned int *)v11 + 4);
    *((_DWORD *)a2 + 4) = (_DWORD)v18;
    *((_DWORD *)a2 + 5) = v45;
  }
LABEL_23:
  v21 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 == 9 || !v5 && !v19) && (a4 & 0x80010000) != 0 )
    return 2147500037LL;
  if ( !v21 )
  {
    if ( (a4 & 0x40000000) == 0 )
      return 2147500037LL;
    *((_DWORD *)a2 + 7) = 0;
    for ( k = (__int16 *)*((_QWORD *)v11 + 1); ; ++k )
    {
      v40 = *k;
      if ( ((*k - 9) & 0xFFFA) != 0 || v40 == 14 )
        break;
    }
    if ( !v40 || *((const unsigned __int16 **)v11 + 1) == &word_1802A5A8C )
    {
      if ( (unsigned int)URL::DetectSymbols(a2, 0x2Fu, 0x5Cu, v20) )
        goto LABEL_28;
    }
    else
    {
      if ( (unsigned int)URL::DetectSymbols(v11, 0x2Fu, 0x5Cu, v20) )
        goto LABEL_28;
      if ( !(unsigned int)URL::DetectSymbols(a2, 0x3Fu, 0x23u, v98) )
        *((_QWORD *)v11 + 1) = v99;
      *((_DWORD *)v11 + 5) |= 1u;
    }
    *((_DWORD *)a2 + 5) |= 1u;
    *((_DWORD *)a3 + 7) |= 1u;
    *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
    goto LABEL_28;
  }
  if ( v21 == 1 )
    *((_DWORD *)a3 + 11) = 0;
LABEL_28:
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)v11 + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  v22 = *((_DWORD *)a3 + 7);
  v23 = *((_DWORD *)a3 + 9);
  LOBYTE(v18) = (v22 & 1) != 0;
  *((_DWORD *)a3 + 10) = 0;
  if ( ((unsigned __int8)v18 & ((v23 & 0x4000000) != 0)) == 0 )
  {
    v24 = a3 + 5;
    if ( !*((_DWORD *)a3 + 4) )
    {
      v24 = a3 + 5;
      if ( !*((_DWORD *)a3 + 5) )
      {
LABEL_33:
        if ( (v23 & 0x10000000) != 0 )
        {
          *((_DWORD *)a3 + 10) = 1;
        }
        else if ( (v23 & 0x20000000) != 0 )
        {
          *((_DWORD *)a3 + 10) = 2;
        }
        else if ( (v23 & 0x4000000) != 0 )
        {
          *v24 = 3;
        }
        goto LABEL_36;
      }
      v24 = a3 + 5;
    }
    if ( (v23 & 0x22000000) != 0 )
      goto LABEL_36;
    goto LABEL_33;
  }
LABEL_36:
  if ( (v22 & 1) != 0 )
  {
LABEL_37:
    v25 = 0;
    goto LABEL_38;
  }
  if ( (unsigned int)URL::DetectServer(a2)
    && (!(unsigned int)URL::DetectServer(v11)
     || (Char = URL::NextChar(v28, *((const unsigned __int16 **)a2 + 1)), *URL::NextChar(v47, Char + 1) == 47)
     || (v50 = URL::NextChar(v48, v49), *URL::NextChar(v51, v50 + 1) == 92)) )
  {
    v29 = *((_DWORD *)a2 + 4);
    v25 = 1;
    if ( v29 == 9 )
    {
      URL::FeedFileServer(a2, (struct URL_STRING *)a3);
      *((_QWORD *)v11 + 1) = &word_1802A5A8C;
      goto LABEL_38;
    }
    v36 = v29 - 1;
    if ( v36 )
    {
      v37 = v36 - 1;
      if ( v37 )
      {
        v38 = v37 - 8;
        if ( !v38 )
        {
          URL::FeedMkServer(a2, (struct URL_STRING *)a3);
          *((_QWORD *)v11 + 1) = &word_1802A5A8C;
          goto LABEL_38;
        }
        if ( v38 != 1 )
        {
          URL::FeedDefaultServer(a2, (struct URL_STRING *)a3);
          *((_QWORD *)v11 + 1) = &word_1802A5A8C;
          goto LABEL_38;
        }
      }
      URL::FeedHttpServer(a2, (struct URL_STRING *)a3);
      *((_QWORD *)v11 + 1) = &word_1802A5A8C;
      goto LABEL_38;
    }
    URL::FeedFtpServer(a2, (struct URL_STRING *)a3);
    *((_QWORD *)v11 + 1) = &word_1802A5A8C;
  }
  else
  {
    if ( !(unsigned int)URL::DetectServer(v11) )
      goto LABEL_37;
    v6 = 1;
    URL::FeedServer(v11, (struct URL_STRING *)a3);
    v25 = 0;
  }
LABEL_38:
  if ( *(_DWORD *)a3 == 9 )
  {
    for ( m = (__int16 *)*((_QWORD *)a2 + 1); ; ++m )
    {
      v27 = *m;
      if ( ((*m - 9) & 0xFFFA) != 0 || v27 == 14 )
        break;
    }
    if ( v27 == 63 )
    {
      *((_DWORD *)v11 + 8) = 1;
      goto LABEL_59;
    }
    v77 = 0;
    if ( (*((_BYTE *)a2 + 20) & 1) != 0 )
    {
      v77 = 1;
    }
    else
    {
      for ( n = (__int16 *)*((_QWORD *)a2 + 1); ; ++n )
      {
        v80 = *n;
        if ( ((*n - 9) & 0xFFFA) != 0 || v80 == 14 )
          break;
      }
      if ( v80 == 92 || v80 == 47 )
      {
        v76 = *((_QWORD *)a2 + 1);
        v77 = 1;
        do
        {
          v78 = *(_WORD *)(v76 + 2);
          v76 += 2LL;
        }
        while ( ((v78 - 9) & 0xFFFA) == 0 && v78 != 14 );
        *((_QWORD *)a2 + 1) = v76;
      }
    }
    for ( ii = (unsigned __int16 *)*((_QWORD *)a2 + 1); ; ++ii )
    {
      v75 = (URL *)*ii;
      if ( (((_WORD)v75 - 9) & 0xFFFA) != 0 || (_WORD)v75 == 14 )
        break;
    }
    if ( (unsigned __int16)((_WORD)v75 - 97) <= 0x19u || (LOWORD(v75) = (_WORD)v75 - 65, (unsigned __int16)v75 <= 0x19u) )
    {
      for ( jj = (__int16 *)(ii + 1); ; ++jj )
      {
        v93 = *jj;
        if ( ((*jj - 9) & 0xFFFA) != 0 || v93 == 14 )
          break;
      }
      if ( v93 == 58 )
        goto LABEL_184;
      do
      {
        v75 = (URL *)ii[1];
        ++ii;
      }
      while ( (((_WORD)v75 - 9) & 0xFFFA) == 0 && (_WORD)v75 != 14 );
      if ( (_WORD)v75 == 124 )
      {
LABEL_184:
        *((_QWORD *)v11 + 1) = &word_1802A5A8C;
        for ( kk = (unsigned __int16 *)*((_QWORD *)a2 + 1); ; ++kk )
        {
          v82 = *kk;
          if ( ((*kk - 9) & 0xFFFA) != 0 || v82 == 14 )
            break;
        }
        URL_STRING::Accept((URL_STRING *)a3, v82);
        v84 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
        do
        {
          v83 = v84[1];
          ++v84;
        }
        while ( ((v83 - 9) & 0xFFFA) == 0 && v83 != 14 );
        *((_QWORD *)a2 + 1) = v84;
        URL_STRING::Accept((URL_STRING *)a3, *v84);
        v85 = *((_QWORD *)a2 + 1);
        do
        {
          v86 = *(_WORD *)(v85 + 2);
          v85 += 2LL;
        }
        while ( ((v86 - 9) & 0xFFFA) == 0 && v86 != 14 );
        *((_QWORD *)a2 + 1) = v85;
        *((_DWORD *)a3 + 10) = 0;
        if ( (*((_BYTE *)a2 + 20) & 1) == 0 )
        {
          for ( mm = (__int16 *)*((_QWORD *)a2 + 1); ; ++mm )
          {
            v88 = *mm;
            if ( ((*mm - 9) & 0xFFFA) != 0 || v88 == 14 )
              break;
          }
          if ( v88 != 92 && v88 != 47 )
            goto LABEL_59;
          v34 = *((_QWORD *)a2 + 1);
          do
          {
            v35 = *(_WORD *)(v34 + 2);
            v34 += 2LL;
          }
          while ( ((v35 - 9) & 0xFFFA) == 0 && v35 != 14 );
          *((_QWORD *)a2 + 1) = v34;
        }
LABEL_232:
        URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
        goto LABEL_59;
      }
    }
    if ( (unsigned int)URL::IsLocalDrive(v75, *((const unsigned __int16 **)v11 + 1)) )
    {
      URL::FeedLocalDrive(v11, (struct URL_STRING *)a3);
      if ( v77 )
      {
        URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
        *((_QWORD *)v11 + 1) = &word_1802A5A8C;
        goto LABEL_59;
      }
      if ( !(unsigned int)URL::DetectAbsolutePath(v11) )
        goto LABEL_59;
      goto LABEL_232;
    }
    if ( v77 )
    {
      if ( v25 )
        URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
      *((_QWORD *)v11 + 1) = &word_1802A5A8C;
    }
  }
  else
  {
    if ( *(_DWORD *)a3 )
      goto LABEL_59;
    if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
    {
      if ( *((const unsigned __int16 **)v11 + 1) == &word_1802A5A8C )
      {
        if ( !(unsigned int)URL::DetectSymbols(a2, 0x2Fu, 0x5Cu, (unsigned __int16)&word_1802A5A8C) || v5 )
          goto LABEL_59;
      }
      else
      {
        if ( !(unsigned int)URL::DetectSymbols(a2, 0x2Fu, 0x5Cu, (unsigned __int16)&word_1802A5A8C)
          && (*URL::NextChar(v105, v106)
           || !*URL::NextChar(v107, *((const unsigned __int16 **)a2 + 1))
           || (unsigned int)URL::DetectSymbols(a2, 0x3Fu, 0, v108))
          || v5 )
        {
          goto LABEL_59;
        }
        v104 = 47;
      }
      URL_STRING::Accept((URL_STRING *)a3, v104);
      goto LABEL_59;
    }
    if ( !*URL::NextChar(v18, *((const unsigned __int16 **)a2 + 1)) )
      *((_QWORD *)a2 + 1) = v103;
  }
LABEL_59:
  v31 = *((_DWORD *)a3 + 9);
  v41 = (*((_BYTE *)a3 + 28) & 1) == 0;
  *((_DWORD *)a3 + 10) = 0;
  if ( (v41 || (v31 & 0x4000000) == 0) && (!*((_DWORD *)a3 + 4) && !*((_DWORD *)a3 + 5) || (v31 & 0x22000000) == 0) )
  {
    if ( (v31 & 0x10000000) != 0 )
    {
      *((_DWORD *)a3 + 10) = 1;
    }
    else if ( (v31 & 0x20000000) != 0 )
    {
      *((_DWORD *)a3 + 10) = 2;
    }
    else if ( (v31 & 0x4000000) != 0 )
    {
      *((_DWORD *)a3 + 10) = 3;
    }
  }
  if ( v6 && (unsigned int)URL::DetectAbsolutePath(a2) )
  {
    if ( !v25 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
    }
    v41 = URL::DetectDots(a2, 0LL) == 0;
    goto LABEL_99;
  }
  for ( nn = (__int16 *)*((_QWORD *)v11 + 1); ; ++nn )
  {
    v33 = *nn;
    if ( ((*nn - 9) & 0xFFFA) != 0 || v33 == 14 )
      break;
  }
  if ( !v33 )
    goto LABEL_154;
  for ( i1 = (__int16 *)*((_QWORD *)v11 + 1); ; ++i1 )
  {
    v90 = *i1;
    if ( ((*i1 - 9) & 0xFFFA) != 0 || v90 == 14 )
      break;
  }
  if ( v90 == 35 || v90 == 63 )
  {
LABEL_154:
    for ( i2 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i2 )
    {
      v69 = *i2;
      if ( ((*i2 - 9) & 0xFFFA) != 0 || v69 == 14 )
        break;
    }
    if ( !v69 )
      goto LABEL_104;
    for ( i3 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i3 )
    {
      v92 = *i3;
      if ( ((*i3 - 9) & 0xFFFA) != 0 || v92 == 14 )
        break;
    }
    if ( v92 == 35 || v92 == 63 )
      goto LABEL_104;
    if ( !v25 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
      goto LABEL_102;
    }
    for ( i4 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i4 )
    {
      v96 = *i4;
      if ( ((*i4 - 9) & 0xFFFA) != 0 || v96 == 14 )
        break;
    }
    if ( v96 != 46 )
      goto LABEL_102;
    if ( (unsigned int)IsInsignificantWhite(i4[1]) )
    {
      while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v101 + 2)) )
        ;
    }
    if ( (_WORD)v100 == 46 )
      LOWORD(v100) = *URL::NextChar(v100, (const unsigned __int16 *)(v101 + 2));
    if ( !(_WORD)v100 || (_WORD)v100 == 35 || (_WORD)v100 == 47 || (_WORD)v100 == 63 )
      goto LABEL_100;
    if ( (_WORD)v100 != 92 )
      goto LABEL_102;
    v41 = *((_DWORD *)a2 + 4) == 10;
LABEL_99:
    if ( v41 )
    {
LABEL_102:
      v42 = 1;
LABEL_103:
      URL::FeedPath(a2, (struct URL_STRING *)a3, v42);
      *((_QWORD *)v11 + 1) = &word_1802A5A8C;
      goto LABEL_104;
    }
LABEL_100:
    *((_DWORD *)a2 + 7) = 0;
    goto LABEL_102;
  }
  URL::FeedPath(v11, (struct URL_STRING *)a3, 1);
  if ( (*((_BYTE *)v11 + 20) & 1) != 0 )
  {
    *((_DWORD *)a2 + 7) = 0;
    URL::FeedPath(a2, (struct URL_STRING *)a3, 0);
  }
  else
  {
    *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
    URL_STRING::EnableMunging((URL_STRING *)a3);
    if ( (unsigned int)URL::DetectPath(a2) || !(unsigned int)URL::DetectSymbols(a2, 0x3Fu, 0x23u, v97) )
    {
      if ( !(unsigned int)URL::DetectPath(a2) && v5 || (URL_STRING::Contract((URL_STRING *)a3, 0), v5) )
        *((_DWORD *)a2 + 7) = 0;
      v42 = 0;
      goto LABEL_103;
    }
    URL::FeedPath(a2, (struct URL_STRING *)a3, 0);
  }
LABEL_104:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  for ( i5 = (__int16 *)*((_QWORD *)v11 + 1); ; ++i5 )
  {
    v44 = *i5;
    if ( ((*i5 - 9) & 0xFFFA) != 0 || v44 == 14 )
      break;
  }
  if ( v44 == 35 || v44 == 63 )
    URL::FeedQueryAndFragment(v11, (struct URL_STRING *)a3);
  for ( i6 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i6 )
  {
    v67 = *i6;
    if ( ((*i6 - 9) & 0xFFFA) != 0 || v67 == 14 )
      break;
  }
  if ( v67 == 35 || v67 == 63 )
    URL::FeedQueryAndFragment(a2, (struct URL_STRING *)a3);
  a3[72][*((_DWORD *)a3 + 1) - 1] = 0;
  v59 = *((_DWORD *)a3 + 1);
  v60 = *((_DWORD *)a3 + 6);
  *((_DWORD *)a3 + 1) = v59 + 1;
  if ( v59 + 1 > v60 )
  {
    if ( *((_DWORD *)a3 + 13) )
    {
      *((_DWORD *)a3 + 1) = v59;
    }
    else
    {
      v61 = (unsigned __int16 *)LocalAlloc(0x40u, 4LL * v60);
      v62 = v61;
      v63 = *((_DWORD *)a3 + 1) - 1;
      if ( v61 )
      {
        memcpy_0(v61, a3[72], 2LL * v63);
        if ( *((_DWORD *)a3 + 6) > 0x100u )
          LocalFree(a3[72]);
        v64 = *((_DWORD *)a3 + 6);
        a3[72] = v62;
        *((_DWORD *)a3 + 6) = 2 * v64;
      }
      else
      {
        *((_DWORD *)a3 + 1) = v63;
        *((_DWORD *)a3 + 13) = 1;
      }
    }
  }
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
