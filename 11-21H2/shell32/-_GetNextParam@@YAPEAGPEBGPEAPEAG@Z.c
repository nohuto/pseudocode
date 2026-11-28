/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1803C7CA4
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1803C74C4 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
PWSTR __fastcall _GetNextParam(const WCHAR *pszStart, unsigned __int16 **a2)
{
  PWSTR v3; // r14
  WCHAR v4; // si
  const WCHAR *v5; // rbx
  PWSTR v6; // rax
  PWSTR v7; // rdi
  PWSTR v8; // rax
  PWSTR v9; // rbp
  unsigned __int64 v10; // r8
  int v11; // ebp
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = *pszStart;
    if ( *pszStart != 32 )
      break;
    ++pszStart;
  }
  if ( v4 )
  {
    v5 = pszStart + 1;
    if ( v4 != 34 )
      v5 = pszStart;
    while ( 1 )
    {
      v6 = StrChrW(v5, 0x22u);
      v7 = v6;
      if ( v4 == 34 )
      {
        if ( !v6 )
          break;
      }
      else
      {
        v8 = StrChrW(v5, 0x20u);
        v9 = v8;
        if ( v8 )
        {
          if ( !v7 || v8 < v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v14,
              v5,
              (unsigned int)(v8 - v5));
            v3 = v9;
            break;
          }
        }
        else if ( !v7 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v5[v10] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v14, v5, v10);
          break;
        }
      }
      if ( v7[1] == 34 )
      {
        v11 = 1;
        ++v7;
      }
      else
      {
        v11 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &v14,
        v5,
        (unsigned int)(v7 - v5));
      v5 = v7 + 1;
      if ( !v11 )
      {
        v3 = v7 + 1;
        break;
      }
    }
  }
  if ( a2 )
  {
    v12 = v14;
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    *a2 = v12;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
