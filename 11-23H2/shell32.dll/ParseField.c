/*
 * XREFs of ParseField
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ParseField(unsigned __int16 *a1, int a2, _WORD *a3, int a4)
{
  unsigned __int16 *v5; // r10
  BOOL v6; // r11d
  int v7; // edi
  unsigned __int16 v8; // ax
  __int64 v9; // r11
  unsigned __int64 v10; // rdx
  BOOL v11; // r8d
  __int16 v12; // ax
  __int16 v13; // cx
  int v15; // r8d
  _WORD *v16; // rcx
  _WORD *v17; // rdx

  v5 = a1;
  v6 = 0;
  v7 = 1;
  if ( !a1 || !a3 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v8 = *a1;
    if ( !*a1 || v8 == 61 || v8 == 44 )
    {
      break;
    }
    if ( v8 == 34 )
    {
      v6 = !v6;
    }
    ++a1;
  }
  if ( a2 )
  {
    if ( a2 > 0 && *a1 == 61 && !v6 )
    {
      v5 = a1 + 1;
    }
    v11 = 0;
    while ( 1 )
    {
      if ( a2 <= 1 )
      {
        goto LABEL_12;
      }
      if ( !*v5 )
      {
        break;
      }
      v12 = *v5;
      do
      {
        if ( !v11 )
        {
          v13 = v12;
          if ( v12 == 61 || v12 == 44 )
          {
            break;
          }
        }
        if ( v12 == 34 )
        {
          v11 = !v11;
        }
        v12 = *++v5;
        v13 = *v5;
      }
      while ( *v5 );
      if ( !v13 )
      {
        break;
      }
      ++v5;
      --a2;
    }
    *a3 = 0;
    return 0LL;
  }
  if ( *a1 != 61 )
  {
    return 0LL;
  }
LABEL_12:
  v9 = 0x100002600LL;
  while ( 1 )
  {
    v10 = *v5;
    if ( (unsigned int)v10 > 0x20 || !_bittest64(&v9, v10) )
    {
      break;
    }
    ++v5;
  }
  v15 = 0;
  v16 = a3;
  if ( !(_WORD)v10 )
  {
    goto LABEL_56;
  }
  while ( (_WORD)v10 == 34 )
  {
    if ( v15 )
    {
      if ( v5[1] == 34 )
      {
        if ( v7 < a4 )
        {
          *v16++ = 34;
          ++v7;
        }
        ++v5;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = 1;
    }
LABEL_49:
    LOWORD(v10) = *++v5;
    if ( !*v5 )
    {
      goto LABEL_53;
    }
  }
  if ( v15 || (_WORD)v10 != 61 && (_WORD)v10 != 44 )
  {
    if ( v7 < a4 )
    {
      *v16++ = v10;
      ++v7;
    }
    goto LABEL_49;
  }
LABEL_53:
  while ( v16 > a3 )
  {
    v17 = v16--;
    if ( *v16 > 0x20u || !_bittest64(&v9, (unsigned __int16)*v16) )
    {
      v16 = v17;
      break;
    }
  }
LABEL_56:
  *v16 = 0;
  return 1LL;
}
