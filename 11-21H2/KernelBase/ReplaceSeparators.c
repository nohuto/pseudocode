/*
 * XREFs of ReplaceSeparators @ 0x180104ED4
 * Callers:
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

_WORD *__fastcall ReplaceSeparators(_WORD *a1, _WORD *a2, const wchar_t *a3, int a4)
{
  __int64 v8; // rsi
  _WORD *v9; // r9
  _WORD *v10; // r11
  __int16 v11; // r8
  int v12; // ecx
  _WORD *v13; // rdx
  _WORD *v14; // r10
  unsigned __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // r15
  wchar_t v18; // ax
  wchar_t *v19; // rcx
  __int16 v20; // ax

  if ( a4 && wcspbrk(a3, L"dMyg'") || (v8 = 0LL, !a4) && wcspbrk(a3, L"hHmst'") )
    v8 = 1LL;
  v9 = a2 + 80;
  v10 = a1 + 80;
  if ( *a1 )
  {
    do
    {
      if ( a1 >= v10 )
        break;
      if ( a2 >= v9 )
        goto LABEL_57;
      v11 = *a1;
      if ( a4 )
      {
        if ( v11 != 100 && v11 != 77 && v11 != 121 )
          goto LABEL_13;
      }
      else if ( v11 != 104 && v11 != 72 && v11 != 109 && v11 != 115 )
      {
        goto LABEL_13;
      }
      if ( a1[1] != v11 && a1[1] )
      {
        v12 = 0;
        v13 = a1;
        while ( v13 < v10 )
        {
          if ( *v13 == 39 )
          {
            v12 = 1;
            while ( *++v13 )
            {
              if ( *v13 == 39 )
                goto LABEL_29;
              if ( v13 >= v10 )
                goto LABEL_57;
            }
            --v13;
          }
LABEL_29:
          v14 = v13++;
          v15 = (unsigned __int16)*v13;
          if ( !(_WORD)v15 )
            goto LABEL_13;
          if ( a4 )
          {
            LOWORD(v15) = v15 - 77;
            if ( (unsigned __int16)v15 <= 0x2Cu )
            {
              v16 = 0x100000800001LL;
              if ( _bittest64(&v16, v15) )
                goto LABEL_36;
            }
          }
          else
          {
            LOWORD(v15) = v15 - 72;
            if ( (unsigned __int16)v15 <= 0x2Bu )
            {
              v17 = 0x82100000001LL;
              if ( _bittest64(&v17, v15) )
              {
LABEL_36:
                if ( v13 - a1 > v12 + 5 )
                  goto LABEL_57;
                *a2++ = v11;
                if ( v8 )
                {
                  if ( a2 >= v9 )
                    goto LABEL_57;
                  *a2++ = 39;
                }
                v18 = *a3;
                v19 = (wchar_t *)a3;
                while ( v18 )
                {
                  if ( v18 == 39 )
                  {
                    if ( a2 >= v9 )
                      goto LABEL_57;
                    *a2++ = 39;
                  }
                  if ( a2 >= v9 )
                    goto LABEL_57;
                  v20 = *v19++;
                  *a2++ = v20;
                  v18 = *v19;
                }
                if ( !v8 )
                  goto LABEL_55;
                if ( a2 >= v9 )
                  goto LABEL_57;
                *a2 = 39;
                goto LABEL_54;
              }
            }
          }
        }
        goto LABEL_57;
      }
LABEL_13:
      *a2 = v11;
      if ( *a1 == 39 )
      {
        do
        {
          ++a1;
          ++a2;
          if ( !*a1 )
            break;
          if ( a2 >= v9 )
            goto LABEL_57;
          *a2 = *a1;
        }
        while ( *a1 != 39 );
      }
      v14 = a1;
LABEL_54:
      ++a2;
LABEL_55:
      a1 = v14 + 1;
    }
    while ( v14[1] );
  }
  if ( a2 < v9 )
  {
    *a2 = 0;
    return a2;
  }
  else
  {
LABEL_57:
    SetLastError_0(0x57u);
    return 0LL;
  }
}
