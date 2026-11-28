/*
 * XREFs of sub_1800B246C @ 0x1800B246C
 * Callers:
 *     sub_1800B237C @ 0x1800B237C (sub_1800B237C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B246C(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  __int64 v5; // rsi
  int *v6; // r12
  __int16 **v8; // r14
  __int64 v9; // rbp
  __int16 *v10; // r15
  BOOL v11; // r9d
  __int16 *v12; // r11
  __int16 *v13; // rcx
  __int16 v14; // ax
  int v15; // eax
  BOOL v16; // edi
  __int64 result; // rax
  int v18; // r9d
  int v19; // r11d
  unsigned int v20; // r9d
  bool v21; // zf
  int v22; // r10d
  int v23; // eax
  int v24; // eax

  v5 = *a4;
  v6 = a4;
  v8 = &a2[v5];
  v9 = *a5;
  *a5 = 0;
  *a4 = 1;
  v10 = &a3[v9];
  if ( a2 && (int)v5 >= 1 && a2 < v8 )
    *a2++ = a3;
  v11 = 0;
  while ( 1 )
  {
    v12 = a1;
    if ( *a1 == 34 )
    {
      ++a1;
      v11 = !v11;
      v13 = a1;
      v14 = 34;
    }
    else
    {
      v15 = *a5 + 1;
      *a5 = v15;
      if ( a3 && v15 <= (int)v9 && a3 < v10 )
        *a3++ = *a1;
      v14 = *a1++;
      v13 = a1;
      if ( !v14 )
      {
        v13 = v12;
        goto LABEL_19;
      }
    }
    if ( !v11 )
    {
      if ( v14 == 32 )
        break;
      a1 = v13;
      if ( v14 == 9 )
        break;
    }
  }
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_19:
  v16 = 0;
  while ( 1 )
  {
    result = (unsigned __int16)*v13;
    if ( (_WORD)result )
    {
      while ( (_WORD)result == 32 || (_WORD)result == 9 )
        result = (unsigned __int16)*++v13;
    }
    v18 = *v6 + 1;
    *v6 = v18;
    if ( !(_WORD)result )
      break;
    if ( a2 && v18 <= (int)v5 && a2 < v8 )
      *a2++ = a3;
    while ( 1 )
    {
      v19 = 1;
      v20 = 0;
      while ( *v13 == 92 )
      {
        ++v13;
        ++v20;
      }
      if ( *v13 == 34 )
      {
        if ( (v20 & 1) == 0 )
        {
          v19 = 0;
          if ( v16 )
          {
            v21 = v13[1] == 34;
            if ( v13[1] == 34 )
              ++v13;
            LOBYTE(v19) = v21;
          }
          v16 = !v16;
        }
        v20 >>= 1;
      }
      while ( v20 )
      {
        v22 = *a5;
        --v20;
        ++*a5;
        if ( a3 && v22 < (int)v9 && a3 < v10 )
          *a3++ = 92;
      }
      if ( !*v13 || !v16 && (*v13 == 32 || *v13 == 9) )
        break;
      if ( v19 )
      {
        v23 = *a5 + 1;
        *a5 = v23;
        if ( a3 )
        {
          if ( v23 <= (int)v9 && a3 < v10 )
            *a3++ = *v13;
        }
      }
      ++v13;
    }
    v6 = a4;
    v24 = *a5 + 1;
    *a5 = v24;
    if ( a3 && v24 <= (int)v9 && a3 < v10 )
      *a3++ = 0;
  }
  if ( a2 && v18 <= (int)v5 && a2 < v8 )
    *a2 = 0LL;
  return result;
}
