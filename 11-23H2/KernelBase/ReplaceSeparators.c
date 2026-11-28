/*
 * XREFs of ReplaceSeparators @ 0x1801379C4
 * Callers:
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

wchar_t *__fastcall ReplaceSeparators(wchar_t *a1, wchar_t *a2, const wchar_t *a3, int a4)
{
  __int64 v8; // rsi
  wchar_t *v9; // r8
  wchar_t *v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rdx
  wchar_t v13; // r9
  int v14; // ecx
  wchar_t *v15; // rdx
  wchar_t *v16; // r10
  unsigned __int64 v17; // rax
  __int64 v18; // r13
  unsigned __int8 v19; // cf
  __int64 v20; // r12
  wchar_t v21; // ax
  wchar_t *v22; // rcx

  if ( a4 && wcspbrk(a3, L"dMyg'") || (v8 = 0LL, !a4) && wcspbrk(a3, L"hHmst'") )
    v8 = 1LL;
  v9 = a2 + 80;
  v10 = a1 + 80;
  if ( *a1 )
  {
    v11 = 0x100000800001LL;
    v12 = 0x82100000001LL;
    do
    {
      if ( a1 >= v10 )
        break;
      if ( a2 >= v9 )
        goto LABEL_55;
      v13 = *a1;
      if ( a4 )
      {
        if ( (unsigned __int16)(v13 - 77) <= 0x2Cu && _bittest64(&v11, (unsigned __int16)(v13 - 77)) )
          goto LABEL_17;
      }
      else if ( (unsigned __int16)(v13 - 72) <= 0x2Bu && _bittest64(&v12, (unsigned __int16)(v13 - 72)) )
      {
LABEL_17:
        if ( a1[1] == v13 || !a1[1] )
          goto LABEL_13;
        v14 = 0;
        v15 = a1;
        while ( 1 )
        {
          if ( v15 >= v10 )
            goto LABEL_55;
          if ( *v15 == 39 )
          {
            v14 = 1;
            while ( *++v15 )
            {
              if ( *v15 == 39 )
                goto LABEL_27;
              if ( v15 >= v10 )
                goto LABEL_55;
            }
            --v15;
          }
LABEL_27:
          v16 = v15++;
          v17 = *v15;
          if ( !(_WORD)v17 )
            break;
          if ( a4 )
          {
            LOWORD(v17) = v17 - 77;
            if ( (unsigned __int16)v17 > 0x2Cu )
              continue;
            v18 = 0x100000800001LL;
            v19 = _bittest64(&v18, v17);
          }
          else
          {
            LOWORD(v17) = v17 - 72;
            if ( (unsigned __int16)v17 > 0x2Bu )
              continue;
            v20 = 0x82100000001LL;
            v19 = _bittest64(&v20, v17);
          }
          if ( v19 )
          {
            if ( v15 - a1 > v14 + 5 )
              goto LABEL_55;
            *a2++ = v13;
            if ( v8 )
            {
              if ( a2 >= v9 )
                goto LABEL_55;
              *a2++ = 39;
            }
            v21 = *a3;
            v22 = (wchar_t *)a3;
            while ( v21 )
            {
              if ( v21 == 39 )
              {
                if ( a2 >= v9 )
                  goto LABEL_55;
                *a2++ = 39;
                v21 = *v22;
              }
              if ( a2 >= v9 )
                goto LABEL_55;
              ++v22;
              *a2++ = v21;
              v21 = *v22;
            }
            if ( !v8 )
              goto LABEL_53;
            if ( a2 >= v9 )
              goto LABEL_55;
            *a2 = 39;
            goto LABEL_52;
          }
        }
      }
LABEL_13:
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
            goto LABEL_55;
          *a2 = *a1;
        }
        while ( *a1 != 39 );
      }
      v16 = a1;
LABEL_52:
      ++a2;
LABEL_53:
      a1 = v16 + 1;
      v11 = 0x100000800001LL;
      v12 = 0x82100000001LL;
    }
    while ( v16[1] );
  }
  if ( a2 < v9 )
  {
    *a2 = 0;
    return a2;
  }
  else
  {
LABEL_55:
    SetLastError_0(0x57u);
    return 0LL;
  }
}
