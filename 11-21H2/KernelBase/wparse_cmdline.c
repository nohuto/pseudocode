/*
 * XREFs of wparse_cmdline @ 0x1800B75DC
 * Callers:
 *     _wsetargv @ 0x1800B74EC (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  __int64 v5; // rdi
  int *v6; // r15
  __int16 **v7; // rbp
  __int64 v8; // rsi
  __int16 *v9; // r14
  BOOL v10; // r11d
  __int16 v11; // r9
  unsigned __int16 *v12; // r10
  unsigned __int16 *v13; // rax
  int v14; // eax
  BOOL v15; // r11d
  __int64 result; // rax
  int v17; // r9d
  int v18; // r10d
  unsigned int v19; // r9d
  bool v20; // zf
  int v21; // eax
  int v22; // eax
  int v23; // eax

  v5 = *a4;
  v6 = a4;
  v7 = &a2[v5];
  v8 = *a5;
  *a5 = 0;
  *a4 = 1;
  v9 = &a3[v8];
  if ( a2 && (int)v5 >= 1 && a2 < v7 )
    *a2++ = a3;
  v10 = 0;
  while ( 1 )
  {
    if ( *a1 == 34 )
    {
      v11 = 34;
      v12 = (unsigned __int16 *)(a1 + 1);
      v10 = !v10;
      v13 = (unsigned __int16 *)(a1 + 1);
    }
    else
    {
      v14 = *a5 + 1;
      *a5 = v14;
      if ( a3 && v14 <= (int)v8 && a3 < v9 )
        *a3++ = *a1;
      v11 = *a1;
      v12 = (unsigned __int16 *)(a1 + 1);
      v13 = (unsigned __int16 *)(a1 + 1);
      if ( !*a1 )
        goto LABEL_18;
    }
    a1 = (__int16 *)v12;
    if ( !v10 )
    {
      if ( v11 == 32 )
        break;
      a1 = (__int16 *)v13;
      if ( v11 == 9 )
        break;
    }
  }
  a1 = (__int16 *)v13;
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_18:
  v15 = 0;
  while ( 1 )
  {
    result = (unsigned __int16)*a1;
    if ( (_WORD)result )
    {
      while ( (_WORD)result == 32 || (_WORD)result == 9 )
        result = (unsigned __int16)*++a1;
    }
    v17 = *v6 + 1;
    *v6 = v17;
    if ( !(_WORD)result )
      break;
    if ( a2 && v17 <= (int)v5 && a2 < v7 )
      *a2++ = a3;
    while ( 1 )
    {
      v18 = 1;
      v19 = 0;
      while ( *a1 == 92 )
      {
        ++a1;
        ++v19;
      }
      if ( *a1 == 34 )
      {
        if ( (v19 & 1) == 0 )
        {
          v18 = 0;
          if ( v15 )
          {
            v20 = a1[1] == 34;
            if ( a1[1] == 34 )
              ++a1;
            LOBYTE(v18) = v20;
          }
          v15 = !v15;
        }
        v19 >>= 1;
      }
      while ( v19 )
      {
        --v19;
        v21 = *a5 + 1;
        *a5 = v21;
        if ( a3 && v21 <= (int)v8 && a3 < v9 )
          *a3++ = 92;
      }
      if ( !*a1 || !v15 && (*a1 == 32 || *a1 == 9) )
        break;
      if ( v18 )
      {
        v22 = *a5 + 1;
        *a5 = v22;
        if ( a3 )
        {
          if ( v22 <= (int)v8 && a3 < v9 )
            *a3++ = *a1;
        }
      }
      ++a1;
    }
    v6 = a4;
    v23 = *a5 + 1;
    *a5 = v23;
    if ( a3 && v23 <= (int)v8 && a3 < v9 )
      *a3++ = 0;
  }
  if ( a2 && v17 <= (int)v5 && a2 < v7 )
    *a2 = 0LL;
  return result;
}
