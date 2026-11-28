/*
 * XREFs of RemoveHitHighlighting @ 0x180406C70
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180409788 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180409DC4 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall RemoveHitHighlighting(const unsigned __int16 *a1, _QWORD *a2)
{
  int v3; // r12d
  int v4; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r14
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v11,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v11);
    v4 = v12 - 1;
    v5 = v11;
    if ( (int)v12 - 1 >= 0 )
    {
      v6 = v4;
      v7 = 2LL * v4;
      do
      {
        if ( wcschr(&word_1804ED7E0, *(_WORD *)(v7 + v5)) )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v11);
          v9 = v12;
          v5 = v11;
          if ( v6 < v12 )
          {
            if ( v12 - v6 > v8 || (v8 = v12 - v6, v12 != v6) )
            {
              v9 = v12 - v8;
              memmove_0((void *)(v11 + 2 * v6), (const void *)(v11 + 2 * (v6 + v8)), 2 * (v12 - v8 - v6));
              v12 = v9;
            }
            *(_WORD *)(v5 + 2 * v9) = 0;
          }
        }
        --v6;
        v7 -= 2LL;
        --v4;
      }
      while ( v4 >= 0 );
    }
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v3;
}
