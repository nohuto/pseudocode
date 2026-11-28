/*
 * XREFs of Parse_Cmdline @ 0x1800B71D0
 * Callers:
 *     CommandLineToArgvW @ 0x1800B7020 (CommandLineToArgvW.c)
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
  int v5; // ebp
  unsigned int v6; // ebx
  unsigned __int16 **v8; // rsi
  unsigned __int16 *v9; // r10
  int v10; // r11d
  unsigned __int16 v11; // ax
  unsigned __int16 *i; // rcx
  int v13; // ecx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  int v16; // r9d
  unsigned __int16 j; // dx
  unsigned __int16 v18; // ax
  bool v20; // zf
  unsigned __int16 *v21; // rcx
  unsigned __int16 v22; // ax

  v5 = *a4;
  v6 = 1;
  *a4 = 1;
  v8 = a2;
  v9 = a1;
  v10 = 0;
  if ( a2 )
  {
    *a2 = a3;
    v8 = a2 + 1;
  }
  if ( *a1 == 34 )
  {
    v11 = a1[1];
    for ( i = a1 + 1; v11 != 34; ++i )
    {
      if ( !v11 )
        break;
      v10 += 2;
      if ( a3 && v10 <= *a5 )
        *a3++ = v11;
      v11 = i[1];
    }
    v10 += 2;
    if ( a3 && v10 <= *a5 )
      *a3++ = 0;
    v9 = i + 1;
    if ( *i != 34 )
      v9 = i;
  }
  else
  {
    do
    {
      v10 += 2;
      v21 = v9;
      if ( a3 && v10 <= *a5 )
        *a3++ = *v9;
      v22 = *v9++;
    }
    while ( v22 > 0x20u );
    if ( v22 )
    {
      if ( a3 && v10 <= *a5 )
        *(a3 - 1) = 0;
    }
    else
    {
      v9 = v21;
    }
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = *v9;
    if ( !*v9 )
      break;
    while ( v14 == 9 || v14 == 32 )
    {
      v14 = v9[1];
      ++v9;
    }
    if ( !v14 )
      break;
    if ( v8 && *a4 < v5 )
      *v8++ = a3;
    ++*a4;
    while ( 1 )
    {
      v15 = *v9;
      v16 = 1;
      for ( j = 0; v15 == 92; ++j )
      {
        v15 = v9[1];
        ++v9;
      }
      if ( v15 == 34 )
      {
        if ( (j & 1) == 0 )
        {
          v16 = 0;
          if ( v13 )
          {
            v20 = v9[1] == 34;
            v13 = 0;
            if ( v9[1] == 34 )
              ++v9;
            LOBYTE(v16) = v20;
          }
          else
          {
            v13 = 1;
          }
        }
        j >>= 1;
      }
      while ( j )
      {
        --j;
        v10 += 2;
        if ( a3 && v10 <= *a5 )
          *a3++ = 92;
      }
      v18 = *v9;
      if ( !*v9 || !v13 && (v18 == 32 || v18 == 9) )
        break;
      if ( v16 )
      {
        v10 += 2;
        if ( a3 )
        {
          if ( v10 <= *a5 )
            *a3++ = v18;
        }
      }
      ++v9;
    }
    v10 += 2;
    if ( a3 && v10 <= *a5 )
      *a3++ = 0;
  }
  if ( a3 )
  {
    if ( v10 > *a5 || *a4 > v5 )
      return 0;
  }
  else
  {
    *a5 = v10;
  }
  return v6;
}
