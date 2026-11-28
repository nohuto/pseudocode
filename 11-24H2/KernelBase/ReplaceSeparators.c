/*
 * XREFs of ReplaceSeparators @ 0x1801339A8
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

wchar_t *__fastcall ReplaceSeparators(wchar_t *a1, wchar_t *a2, const wchar_t *a3, int a4)
{
  __int64 v8; // rsi
  wchar_t *v9; // r10
  __int64 v10; // rdx
  wchar_t *v11; // r11
  __int64 v12; // rcx
  wchar_t v13; // r9
  int v14; // ecx
  wchar_t *v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int8 v18; // cf
  __int64 v19; // r13
  const wchar_t *i; // rcx
  wchar_t v21; // ax

  if ( a4 && wcspbrk(a3, L"dMyg'") || (v8 = 0LL, !a4) && wcspbrk(a3, L"hHmst'") )
    v8 = 1LL;
  v9 = a2 + 80;
  v10 = 0x100000800001LL;
  v11 = a1 + 80;
  v12 = 0x82100000001LL;
LABEL_7:
  while ( 1 )
  {
    v13 = *a1;
    if ( !*a1 || a1 >= v11 )
      break;
    if ( a2 >= v9 )
      goto LABEL_56;
    if ( a4 )
    {
      if ( (unsigned __int16)(v13 - 77) > 0x2Cu || !_bittest64(&v10, (unsigned __int16)(v13 - 77)) )
        goto LABEL_50;
    }
    else if ( (unsigned __int16)(v13 - 72) > 0x2Bu || !_bittest64(&v12, (unsigned __int16)(v13 - 72)) )
    {
      goto LABEL_50;
    }
    if ( a1[1] != v13 && a1[1] )
    {
      v14 = 0;
      v15 = a1;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v15 >= v11 )
            goto LABEL_56;
          if ( *v15 == 39 )
          {
            v14 = 1;
            while ( *++v15 )
            {
              if ( *v15 == 39 )
                goto LABEL_27;
              if ( v15 >= v11 )
                goto LABEL_56;
            }
            --v15;
          }
LABEL_27:
          v16 = *++v15;
          if ( !(_WORD)v16 )
          {
            v12 = 0x82100000001LL;
            goto LABEL_50;
          }
          if ( !a4 )
            break;
          v17 = v16 - 77;
          if ( v17 <= 0x2Cu )
          {
            v18 = _bittest64(&v10, v17);
LABEL_33:
            if ( v18 )
            {
              if ( v15 - a1 > v14 + 5 )
                goto LABEL_56;
              *a2 = v13;
              a1 = v15;
              ++a2;
              if ( v8 )
              {
                if ( a2 >= v9 )
                  goto LABEL_56;
                *a2++ = 39;
              }
              for ( i = a3; ; ++i )
              {
                v21 = *i;
                if ( !*i )
                  break;
                if ( v21 == 39 )
                {
                  if ( a2 >= v9 )
                    goto LABEL_56;
                  *a2++ = 39;
                  v21 = *i;
                }
                if ( a2 >= v9 )
                  goto LABEL_56;
                *a2++ = v21;
              }
              v10 = 0x100000800001LL;
              v12 = 0x82100000001LL;
              if ( !v8 )
                goto LABEL_7;
              if ( a2 >= v9 )
                goto LABEL_56;
              *a2 = 39;
              goto LABEL_48;
            }
          }
        }
        LOWORD(v16) = v16 - 72;
        if ( (unsigned __int16)v16 <= 0x2Bu )
        {
          v19 = 0x82100000001LL;
          v18 = _bittest64(&v19, v16);
          goto LABEL_33;
        }
      }
    }
LABEL_50:
    *a2 = v13;
    if ( *a1 == 39 )
    {
      do
      {
        ++a1;
        ++a2;
        if ( !*a1 )
          break;
        if ( a2 >= v9 )
          goto LABEL_56;
        *a2 = *a1;
      }
      while ( *a1 != 39 );
    }
    ++a1;
LABEL_48:
    ++a2;
  }
  if ( a2 < v9 )
  {
    *a2 = 0;
    return a2;
  }
  else
  {
LABEL_56:
    SetLastError_0(0x57u);
    return 0LL;
  }
}
