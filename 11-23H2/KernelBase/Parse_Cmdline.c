/*
 * XREFs of Parse_Cmdline @ 0x18005A148
 * Callers:
 *     CommandLineToArgvW @ 0x18005A020 (CommandLineToArgvW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(
        unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3,
        int *a4,
        _DWORD *a5)
{
  int v5; // r14d
  unsigned __int16 **v6; // rbx
  int v7; // r10d
  unsigned int v8; // r11d
  unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  int v11; // ebp
  unsigned __int16 v12; // ax
  int v13; // edi
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // ax
  bool v17; // zf
  unsigned __int16 *i; // rax
  unsigned __int16 v19; // cx

  v5 = *a4;
  v6 = a2;
  v7 = 0;
  v8 = 1;
  *a4 = 1;
  if ( a2 )
  {
    *a2 = a3;
    v6 = a2 + 1;
  }
  if ( *a1 == 34 )
  {
    for ( i = a1 + 1; ; ++i )
    {
      v19 = *i;
      if ( *i == 34 || !v19 )
        break;
      v7 += 2;
      if ( a3 && v7 <= *a5 )
        *a3++ = v19;
    }
    v7 += 2;
    if ( a3 && v7 <= *a5 )
      *a3++ = 0;
    a1 = i + 1;
    if ( *i != 34 )
      a1 = i;
  }
  else
  {
    do
    {
      v7 += 2;
      v9 = a1;
      if ( a3 && v7 <= *a5 )
        *a3++ = *a1;
      v10 = *a1++;
    }
    while ( v10 > 0x20u );
    if ( v10 )
    {
      if ( a3 && v7 <= *a5 )
        *(a3 - 1) = 0;
    }
    else
    {
      a1 = v9;
    }
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *a1;
    if ( !*a1 )
      break;
    while ( v12 == 32 || v12 == 9 )
      v12 = *++a1;
    if ( !v12 )
      break;
    if ( v6 && *a4 < v5 )
      *v6++ = a3;
    ++*a4;
    while ( 1 )
    {
      v13 = 1;
      v14 = 0;
      while ( *a1 == 92 )
      {
        ++a1;
        ++v14;
      }
      if ( *a1 == 34 )
      {
        if ( (v14 & 1) == 0 )
        {
          v13 = 0;
          if ( v11 )
          {
            v11 = 0;
            v17 = a1[1] == 34;
            if ( a1[1] == 34 )
              ++a1;
            LOBYTE(v13) = v17;
          }
          else
          {
            v11 = 1;
          }
        }
        v14 >>= 1;
      }
      while ( v14 )
      {
        v7 += 2;
        --v14;
        if ( a3 && v7 <= *a5 )
          *a3++ = 92;
      }
      v15 = *a1;
      if ( !*a1 || !v11 && (v15 == 32 || v15 == 9) )
        break;
      if ( v13 )
      {
        v7 += 2;
        if ( a3 )
        {
          if ( v7 <= *a5 )
            *a3++ = v15;
        }
      }
      ++a1;
    }
    v7 += 2;
    if ( a3 && v7 <= *a5 )
      *a3++ = 0;
  }
  if ( a3 )
  {
    if ( v7 > *a5 || *a4 > v5 )
      return 0;
  }
  else
  {
    *a5 = v7;
  }
  return v8;
}
