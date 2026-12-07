/*
 * XREFs of ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 *a3, int *a4, int *a5)
{
  unsigned __int16 **v6; // rdi
  signed int v7; // r10d
  int v8; // esi
  const unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  int v11; // edx
  unsigned __int16 v12; // ax
  unsigned __int16 v14; // ax
  int v15; // r11d
  unsigned __int16 j; // r9
  unsigned __int16 v17; // ax
  const unsigned __int16 *v18; // rax
  unsigned __int16 i; // cx
  bool v20; // zf

  v6 = a2;
  v7 = 0;
  v8 = 1;
  if ( !a3 || (unsigned int)*a5 >= 2 )
  {
    if ( a2 && *a4 >= 1 )
    {
      *a2 = a3;
      v6 = a2 + 1;
    }
    if ( *a1 == 34 )
    {
      v18 = a1 + 1;
      for ( i = a1[1]; i != 34; ++v18 )
      {
        if ( !i )
        {
          break;
        }
        v7 += 2;
        if ( a3 && v7 <= *a5 )
        {
          *a3++ = i;
        }
        i = v18[1];
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
      {
        *a3++ = 0;
      }
      a1 = (unsigned __int16 *)(v18 + 1);
      if ( *v18 != 34 )
      {
        a1 = (unsigned __int16 *)v18;
      }
    }
    else
    {
      do
      {
        v7 += 2;
        v9 = a1;
        if ( a3 && v7 <= *a5 )
        {
          *a3++ = *a1;
        }
        v10 = *a1++;
      }
      while ( v10 > 0x20u );
      if ( v10 )
      {
        if ( a3 && (unsigned int)v7 >= 2 )
        {
          *(a3 - 1) = 0;
        }
      }
      else
      {
        a1 = (unsigned __int16 *)v9;
      }
    }
    v11 = 0;
    while ( 1 )
    {
      v12 = *a1;
      if ( !*a1 )
      {
        break;
      }
      while ( v12 == 32 || v12 == 9 )
      {
        v12 = a1[1];
        ++a1;
      }
      if ( !v12 )
      {
        break;
      }
      ++v8;
      if ( v6 && v8 <= *a4 )
      {
        *v6++ = a3;
      }
      while ( 1 )
      {
        v14 = *a1;
        v15 = 1;
        for ( j = 0; v14 == 92; ++j )
        {
          v14 = a1[1];
          ++a1;
        }
        if ( v14 == 34 )
        {
          if ( (j & 1) == 0 )
          {
            v15 = 0;
            if ( v11 )
            {
              v20 = a1[1] == 34;
              v11 = 0;
              if ( a1[1] == 34 )
              {
                ++a1;
              }
              LOBYTE(v15) = v20;
            }
            else
            {
              v11 = 1;
            }
          }
          j >>= 1;
        }
        while ( j )
        {
          --j;
          v7 += 2;
          if ( a3 && v7 <= *a5 )
          {
            *a3++ = 92;
          }
        }
        v17 = *a1;
        if ( !*a1 || !v11 && (v17 == 32 || v17 == 9) )
        {
          break;
        }
        if ( v15 )
        {
          v7 += 2;
          if ( a3 )
          {
            if ( v7 <= *a5 )
            {
              *a3++ = v17;
            }
          }
        }
        ++a1;
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
      {
        *a3++ = 0;
      }
    }
    if ( v6 && a3 && *a4 == v8 && *a5 == v7 )
    {
      return 1LL;
    }
    *a4 = v8;
    *a5 = v7;
  }
  return 0LL;
}
