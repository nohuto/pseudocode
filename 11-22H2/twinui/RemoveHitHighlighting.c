/*
 * XREFs of RemoveHitHighlighting @ 0x180409B10
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040C648 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18040CC84 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall RemoveHitHighlighting(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // r12d
  int v6; // esi
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r15
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r14
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         a1,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
    v6 = v14 - 1;
    v7 = v13;
    if ( (int)v14 - 1 >= 0 )
    {
      v8 = v6;
      v9 = 2LL * v6;
      do
      {
        if ( wcschr(&word_1804E7B40, *(_WORD *)(v9 + v7)) )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
          v11 = v14;
          v7 = v13;
          if ( v8 < v14 )
          {
            if ( v14 - v8 > v10 || (v10 = v14 - v8, v14 != v8) )
            {
              v11 = v14 - v10;
              memmove_0((void *)(v13 + 2 * v8), (const void *)(v13 + 2 * (v8 + v10)), 2 * (v14 - v10 - v8));
              v14 = v11;
            }
            *(_WORD *)(v7 + 2 * v11) = 0;
          }
        }
        --v8;
        v9 -= 2LL;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a2 = v7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v5;
}
