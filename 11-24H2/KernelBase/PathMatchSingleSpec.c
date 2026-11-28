/*
 * XREFs of PathMatchSingleSpec @ 0x1800A4050
 * Callers:
 *     PathMatchSpecExW @ 0x1800A3DB0 (PathMatchSpecExW.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3DE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x1800A3F20 (PathMatchSpecW.c)
 *     PathMatchSingleSpec @ 0x1800A4050 (PathMatchSingleSpec.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     PathMatchSingleSpec @ 0x1800A4050 (PathMatchSingleSpec.c)
 */

__int64 __fastcall PathMatchSingleSpec(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // rdi
  unsigned __int16 *v4; // rbx
  unsigned __int16 v5; // ax
  int v6; // ecx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  __int64 DestStr; // [rsp+78h] [rbp+10h] BYREF
  __int64 SrcStr; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  v4 = a1;
  if ( !a2 || !a1 )
    return 0LL;
  if ( (a3 & 0x10000) == 0 && *a2 == 32 )
  {
    do
      ++v3;
    while ( *v3 == 32 );
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *v4;
      v6 = *v3;
      if ( !*v4 )
      {
        if ( !(_WORD)v6 )
          return 1LL;
        if ( v6 == 42 || v6 == 63 )
        {
          v7 = v3[1];
          if ( !v7 )
            return 1LL;
          if ( v7 == 46 )
          {
            v8 = v3[2];
            if ( (v8 == 42 || v8 == 63) && !v3[3] )
              return 1LL;
          }
        }
        return 0LL;
      }
      if ( !(_WORD)v6 )
        return 0LL;
      if ( v6 != 63 )
        break;
LABEL_22:
      ++v3;
      ++v4;
    }
    if ( v6 == 42 )
      break;
    DestStr = *v3;
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&DestStr, 1, (LPWSTR)&DestStr, 1, 0LL, 0LL, 0LL);
    v10 = DestStr;
    SrcStr = *v4;
    if ( SrcStr )
    {
      LCMapStringEx(0LL, 0x200u, (LPCWSTR)&SrcStr, 1, (LPWSTR)&SrcStr, 1, 0LL, 0LL, 0LL);
      v11 = SrcStr;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v10 != v11 )
      return 0LL;
    if ( gAnsiCodePage == 65001 )
      goto LABEL_22;
    if ( gpACPHashN )
    {
      v12 = *(_QWORD *)(gpACPHashN + 48);
      if ( v12 )
      {
        if ( *(_WORD *)(v12 + 2LL * *(unsigned __int8 *)v3) )
        {
          if ( *v4 != *v3 )
            return 0LL;
          v13 = v3[1];
          ++v3;
          if ( *++v4 != v13 )
            return 0LL;
        }
      }
      goto LABEL_22;
    }
    SetLastError_0(2u);
    ++v3;
    ++v4;
  }
  v14 = v3[1];
  if ( !v14 )
    return 1LL;
  if ( v14 == 46 )
  {
    if ( v3[2] == 42 && !v3[3] )
      return 1LL;
    while ( v5 )
    {
      ++v4;
      if ( v5 == 46 && (unsigned int)PathMatchSingleSpec(v4, v3 + 2) )
        return 1LL;
      v5 = *v4;
    }
  }
  else
  {
    while ( v5 )
    {
      if ( (unsigned int)PathMatchSingleSpec(v4, v3 + 1) )
        return 1LL;
      v5 = v4[1];
      ++v4;
    }
  }
  return 0LL;
}
