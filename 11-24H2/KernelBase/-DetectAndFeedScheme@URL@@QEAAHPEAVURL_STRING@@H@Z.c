/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180033E80
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180035540 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180035F28 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036200 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2, int a3)
{
  const unsigned __int16 *v3; // rdi
  const unsigned __int16 *i; // rbx
  unsigned __int16 v8; // r9
  int v9; // ebp
  unsigned __int16 v11; // dx
  const wchar_t *v13; // rbx
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // ax
  int v16; // eax
  __int16 v17; // cx
  __int16 *v18; // r11
  __int16 v19; // cx
  __int64 v20; // r8
  __int16 v21; // r10
  _WORD *j; // r8
  __int16 v23; // cx
  _WORD *v24; // rdx
  __int16 v25; // dx
  __int16 *k; // rcx
  enum URL_SCHEME SchemeTypeAndFlagsSpecialW; // eax
  int v28; // ecx
  unsigned __int16 *v29; // r9
  int v30; // edx
  URL *v31; // rcx
  const unsigned __int16 *Char; // rax
  __int64 v33; // r9
  const unsigned __int16 *v34; // rcx

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  for ( i = v3; ; ++i )
  {
    v8 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v8 == 14 )
      break;
  }
  for ( j = (_WORD *)*((_QWORD *)this + 1); ; ++j )
  {
    v21 = *j;
    if ( ((*j - 9) & 0xFFFA) != 0 || v21 == 14 )
      break;
  }
  v24 = j;
  v23 = *j;
  while ( ((v23 - 9) & 0xFFFA) == 0 && v23 != 14 )
  {
    v23 = v24[1];
    ++v24;
  }
  if ( (unsigned __int16)(v23 - 97) > 0x19u && (unsigned __int16)(v23 - 65) > 0x19u )
    goto LABEL_33;
  v18 = v24 + 1;
  for ( k = v24 + 1; ; ++k )
  {
    v25 = *k;
    if ( ((*k - 9) & 0xFFFA) != 0 || v25 == 14 )
      break;
  }
  if ( v25 != 58 )
  {
    while ( 1 )
    {
      v17 = *v18;
      if ( ((*v18 - 9) & 0xFFFA) != 0 || v17 == 14 )
        break;
      ++v18;
    }
    if ( v17 != 124 )
    {
LABEL_33:
      v9 = 0;
      if ( v21 != 92 )
        goto LABEL_13;
      if ( (unsigned int)IsInsignificantWhite(j[1]) )
      {
        while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v20 + 2)) )
          ;
      }
      if ( v19 != 92 )
      {
LABEL_13:
        while ( (v8 & 0xFF80) == 0 && v8 )
        {
          if ( (unsigned __int16)((char)v8 - 32) > 0x5Fu
            || (byte_1802A5AB0[2 * (unsigned __int16)(char)v8 - 64] & 5) == 0 )
          {
            break;
          }
          do
          {
            v8 = i[1];
            ++i;
          }
          while ( ((v8 - 9) & 0xFFFA) == 0 && v8 != 14 );
        }
        if ( v8 != 58 )
          return 0LL;
        while ( 1 )
        {
          v11 = *v3;
          if ( ((*v3 - 9) & 0xFFFA) != 0 || v11 == 14 )
            break;
          ++v3;
        }
        if ( !a3 )
        {
          while ( v3 <= i )
          {
            if ( (unsigned __int16)(v11 - 65) <= 0x19u )
              v11 += 32;
            URL_STRING::Accept((URL_STRING *)a2, v11);
            ++v9;
            do
            {
              v11 = v3[1];
              ++v3;
            }
            while ( ((v11 - 9) & 0xFFFA) == 0 && v11 != 14 );
          }
          *((_QWORD *)this + 1) = v3;
          SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v9 - 1, (unsigned int *)this + 5);
          v28 = *((_DWORD *)this + 5);
          *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
          *((_DWORD *)a2 + 7) = v28;
          *((_DWORD *)a2 + 11) = v28 & 8;
          *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
          return 1LL;
        }
        v29 = a2[72];
        if ( v3 <= i )
        {
          do
          {
            v30 = *v3;
            v31 = (URL *)(unsigned int)(v30 - 65);
            if ( (unsigned __int16)(v30 - 65) <= 0x19u )
              LOWORD(v30) = v30 + 32;
            if ( (_WORD)v30 != *v29 )
              break;
            Char = URL::NextChar(v31, v3 + 1);
            v29 = (unsigned __int16 *)(v33 + 2);
            v3 = Char;
          }
          while ( Char <= i );
        }
        v34 = &word_1802A5A8C;
        if ( v3 > i )
          v34 = v3;
        goto LABEL_61;
      }
    }
  }
  *((_DWORD *)this + 4) = 9;
  if ( !a3 )
  {
    v13 = L"file";
    v14 = 102;
    do
    {
      URL_STRING::Accept((URL_STRING *)a2, v14);
      v15 = v13[1];
      ++v13;
      v14 = v15;
    }
    while ( v15 );
    URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
    v16 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 5) = 8;
    *((_DWORD *)a2 + 9) |= 0x20001000u;
    *(_DWORD *)a2 = v16;
    *((_DWORD *)a2 + 7) = 8;
    *((_DWORD *)a2 + 11) = 8;
    return 1LL;
  }
  if ( *(_DWORD *)a2 != 9 )
  {
    v34 = &word_1802A5A8C;
LABEL_61:
    *((_QWORD *)this + 1) = v34;
  }
  return 1LL;
}
