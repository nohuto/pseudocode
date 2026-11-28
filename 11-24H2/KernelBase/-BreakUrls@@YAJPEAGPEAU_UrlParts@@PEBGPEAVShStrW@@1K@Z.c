/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310
 * Callers:
 *     UrlIsW @ 0x18002D4A0 (UrlIsW.c)
 *     UrlGetPartW @ 0x18002E9D0 (UrlGetPartW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308DC (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E0C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     StrChrW @ 0x180005940 (StrChrW.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?CompareExtW@@YAHPEBG_K@Z @ 0x18002D00C (-CompareExtW@@YAHPEBG_K@Z.c)
 *     StrCmpNICW @ 0x18002DA90 (StrCmpNICW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002DAF0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18002E208 (-IsDotDot@@YAHPEBG@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002E22C (-IsSeparator@@YAHPEBG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002E798 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002E968 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     CharLowerW @ 0x18002FA80 (CharLowerW.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180030140 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180030180 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003088C (-IsDrive@@YAHPEBG@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A30 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E14F8 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012EAF8 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        LPWSTR *a2,
        WCHAR *a3,
        unsigned __int16 **a4,
        struct _UrlParts *a5,
        signed int a6)
{
  struct _UrlParts *v6; // r12
  unsigned __int16 *v9; // rsi
  unsigned __int16 **v10; // rbp
  wint_t v11; // ax
  unsigned __int16 *v12; // rdx
  unsigned int i; // ebp
  unsigned __int16 v14; // ax
  PWSTR k; // rbx
  unsigned __int16 *m; // rax
  unsigned __int16 *n; // rcx
  unsigned int v19; // r14d
  unsigned __int16 v20; // cx
  unsigned __int16 *v21; // rax
  int v22; // ebx
  unsigned __int16 *jj; // rcx
  LPWSTR v24; // rdx
  const wchar_t *v25; // r9
  int v26; // ecx
  int v27; // r8d
  bool v28; // zf
  unsigned __int16 *v29; // rcx
  unsigned int v30; // ecx
  __int64 v31; // rbx
  const WCHAR *v32; // r15
  __int64 j; // rbx
  wchar_t *v34; // rax
  const WCHAR *v35; // rcx
  unsigned int v36; // r8d
  int v37; // eax
  unsigned __int16 *v38; // r8
  unsigned int ii; // r9d
  unsigned __int16 v40; // cx
  __int64 v41; // r8
  int v42; // r9d
  int v44; // eax
  unsigned __int16 *DosPath; // rax
  unsigned int v46; // r8d
  int v47; // edx
  const unsigned __int16 *v48; // rsi
  unsigned __int16 *v50; // [rsp+48h] [rbp-60h] BYREF

  v6 = a5;
  v50 = a1;
  v9 = a1;
  v10 = a4;
  memset_0(a2, 0, 0x50uLL);
  if ( !*v9 )
    *(_DWORD *)a2 = 1024;
  v11 = *v9;
  if ( !*v9 && !a3 )
    return 1;
  if ( v11 )
  {
    if ( (!iswalpha(v11) || v9[1] != 58) && (!*v9 || v9[1] != 124) )
    {
      v12 = v9;
      for ( i = 0; ; ++i )
      {
        v14 = *v12;
        if ( !*v12 )
          goto LABEL_19;
        if ( v14 == 58 )
          break;
        if ( (v14 & 0xFF80) != 0 )
          goto LABEL_19;
        if ( (unsigned __int16)((char)v14 - 32) > 0x5Fu || (asc_1802A5A70[(unsigned __int16)(char)v14] & 5) == 0 )
          goto LABEL_19;
        ++v12;
      }
      if ( i <= 1 )
      {
LABEL_19:
        a2[1] = 0LL;
        goto LABEL_20;
      }
      a2[1] = v9;
      if ( v9 )
      {
        v31 = i;
        v9[v31] = 0;
        CharLowerW(a2[1]);
        v32 = a2[1];
        v9 = (unsigned __int16 *)&v32[v31 + 1];
        j = (unsigned int)g_iScheme;
        v50 = v9;
        if ( i != dword_1801AD9EC[6 * g_iScheme] )
          goto LABEL_125;
        v34 = (&off_1801AD9E0)[3 * (unsigned int)g_iScheme];
        v35 = v32;
        v36 = i - 1;
        do
        {
          if ( !*v35 )
            break;
          if ( *v35 != *v34 )
            break;
          ++v35;
          ++v34;
          --v36;
        }
        while ( v36 );
        if ( *v35 == *v34 )
        {
LABEL_100:
          g_iScheme = j;
          *(_DWORD *)a2 = dword_1801AD9F0[6 * j];
          v37 = dword_1801AD9E8[6 * j];
        }
        else
        {
LABEL_125:
          for ( j = 0LL; (unsigned int)j < 0x18; j = (unsigned int)(j + 1) )
          {
            if ( i == dword_1801AD9EC[6 * j] && !StrCmpNICW(v32, (&off_1801AD9E0)[3 * j], i) )
              goto LABEL_100;
          }
          *(_DWORD *)a2 = 0;
          v37 = 0;
        }
        *((_DWORD *)a2 + 4) = v37;
      }
      else
      {
        v9 = (unsigned __int16 *)(2LL * (i + 1));
        v50 = v9;
      }
LABEL_20:
      v10 = a4;
    }
    if ( *v9 )
    {
      if ( (*(_BYTE *)a2 & 1) == 0 )
      {
        for ( k = v9; ; ++k )
        {
          if ( !*k )
          {
            k = 0LL;
            goto LABEL_34;
          }
          if ( *k == 35 )
            break;
        }
        if ( *((_DWORD *)a2 + 4) == 9 )
        {
          for ( m = v9; *m; ++m )
          {
            if ( *m == 63 )
            {
              if ( m < k )
                goto LABEL_32;
              goto LABEL_149;
            }
          }
          do
          {
LABEL_149:
            if ( (unsigned int)CompareExtW(k, k - v9) )
              break;
            k = StrChrW(k + 1, 0x23u);
          }
          while ( k );
        }
LABEL_34:
        if ( k )
        {
LABEL_32:
          *k = 0;
          a2[9] = k + 1;
        }
      }
      if ( *v9 && (*(_BYTE *)a2 & 1) == 0 )
      {
        for ( n = v9; *n; ++n )
        {
          if ( *n == 63 )
          {
LABEL_41:
            *n = 0;
            a2[8] = n + 1;
            goto LABEL_42;
          }
        }
        n = a2[9];
        if ( n )
        {
          while ( *n )
          {
            if ( *n == 63 )
              goto LABEL_41;
            ++n;
          }
        }
      }
    }
  }
LABEL_42:
  if ( !a3 )
    goto LABEL_43;
  if ( a2[1] )
  {
    v38 = a3;
    for ( ii = 0; ; ii = v42 + 1 )
    {
      v40 = *v38;
      if ( !*v38 )
        break;
      if ( v40 == 58 )
      {
        if ( ii <= 1 || *((_DWORD *)a2 + 4) != (unsigned int)GetSchemeTypeAndFlagsW(a3, ii, 0LL) )
          break;
        goto LABEL_117;
      }
      if ( !(unsigned int)IsValidSchemeCharW(v40) )
        break;
      v38 = (unsigned __int16 *)(v41 + 2);
    }
LABEL_43:
    v19 = 1;
    v6 = (struct _UrlParts *)a2;
    goto LABEL_44;
  }
LABEL_117:
  if ( a6 >= 0 )
  {
    DosPath = FindDosPath(a3);
    if ( DosPath )
      v44 = SHUrlCreateFromPath(DosPath, v10, a6);
    else
      v44 = ShStrW::SetStr((ShStrW *)v10, a3, v46);
  }
  else
  {
    v44 = WininetCopyUrlForParse((struct ShStrW *)v10, a3);
  }
  v19 = v44;
  if ( v44 < 0 )
    return v19;
  TrimAndStripInsignificantWhite(v10[17]);
  BreakUrls(v10[17], a5, 0LL, 0LL, 0LL, 0);
LABEL_44:
  if ( *v9 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      if ( (*(_BYTE *)v6 & 8) != 0 )
      {
        v20 = *v9;
        v21 = v9;
        do
        {
          if ( v20 == 92 )
            *v21 = 47;
          v20 = v21[1];
          ++v21;
        }
        while ( v20 );
      }
      if ( *((_DWORD *)a2 + 4) == 9 )
      {
        v22 = 0;
        for ( jj = v9; *jj == 47 || *jj == 92; ++jj )
        {
          v9 = jj;
          ++v22;
        }
        if ( v22 || (unsigned int)IsDrive(v9) )
        {
          *(_DWORD *)a2 |= 0x100u;
          if ( v22 )
          {
            switch ( v22 )
            {
              case 2:
                goto LABEL_144;
              case 4:
                *(_DWORD *)a2 |= 0x10000000u;
LABEL_144:
                if ( !(unsigned int)IsDrive(v9 + 1) )
                  goto LABEL_138;
                *v9 = 0;
                a2[3] = v9++;
                *(_DWORD *)a2 |= 0x10000000u;
                break;
              case 5:
              case 6:
LABEL_138:
                v48 = v9 + 1;
                a2[3] = (LPWSTR)v48;
                if ( !*v48 )
                  goto LABEL_154;
                do
                {
                  if ( IsSeparator(v48) )
                    break;
                  ++v48;
                }
                while ( *v48 );
                if ( *v48 )
                {
                  *v48 = 0;
                  v9 = (unsigned __int16 *)(v48 + 1);
                }
                else
                {
LABEL_154:
                  v9 = (unsigned __int16 *)&v48[lstrlenW(v48)];
                }
                break;
              default:
                *v9 = 0;
                a2[3] = v9++;
                break;
            }
          }
        }
        v24 = a2[3];
        if ( v24 )
        {
          v25 = L"localhost";
          do
          {
            v26 = *v24++;
            if ( (unsigned __int16)(v26 - 65) <= 0x19u )
              v26 += 32;
            v27 = *v25++;
            if ( (unsigned __int16)(v27 - 65) <= 0x19u )
              v27 += 32;
          }
          while ( v26 && v26 == v27 );
          if ( v26 == v27 )
            a2[3] = 0LL;
        }
      }
      else
      {
        if ( *((_DWORD *)a2 + 4) == 10 )
          MkBreakServer(&v50, (struct _UrlParts *)a2);
        else
          DefaultBreakServer(&v50, (struct _UrlParts *)a2);
        v9 = v50;
      }
    }
    if ( *v9 )
    {
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        a2[4] = v9;
        *((_DWORD *)a2 + 10) = 1;
        return v19;
      }
      if ( !a2[3] && IsSeparator(v9) )
      {
        *(_DWORD *)a2 = v47 | 0x100;
        ++v9;
      }
      if ( *v9 )
      {
        if ( iswalpha(*v9) && v9[1] == 58 || *v9 && v9[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v28 = (*(_BYTE *)a2 & 1) == 0;
        a2[4] = v9;
        *((_DWORD *)a2 + 10) = 1;
        if ( v28 )
        {
LABEL_80:
          v29 = v9;
          if ( v9 )
          {
            while ( *v29 )
            {
              if ( *v29 == 47 )
              {
                ++*((_DWORD *)a2 + 10);
                v9 = v29 + 1;
                *v29 = 0;
                goto LABEL_80;
              }
              ++v29;
            }
          }
          if ( !*v9 )
          {
            v30 = *((_DWORD *)a2 + 10);
            if ( v30 > 1 )
              *((_DWORD *)a2 + 10) = v30 - 1;
LABEL_88:
            *(_DWORD *)a2 |= 0x1000u;
            return v19;
          }
          if ( *v9 == 46 && !v9[1] || (unsigned int)IsDotDot(v9) )
            goto LABEL_88;
        }
      }
    }
  }
  return v19;
}
