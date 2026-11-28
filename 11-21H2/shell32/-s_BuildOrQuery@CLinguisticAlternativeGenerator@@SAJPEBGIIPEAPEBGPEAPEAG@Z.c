/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18046F5D4
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x18046D570 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800734C0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLinguisticAlternativeGenerator::s_BuildOrQuery(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned int v7; // r14d
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  const unsigned __int16 **v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  unsigned int v15; // edi
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-30h]
  LPVOID v19[4]; // [rsp+30h] [rbp-20h] BYREF

  v7 = a2;
  v8 = a1;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( (*v12)[v13] );
        v10 += v13 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < a3 );
    memset(v19, 0, 24);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            v19,
            v10 + 1);
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              v19,
              L"(",
              1uLL);
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)v19,
                (__int64)v8);
        if ( v14 >= 0 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  v19,
                  L")",
                  1uLL);
          if ( v14 >= 0 )
          {
            v15 = 0;
            while ( v15 < a3 )
            {
              if ( !v7 || v15 < v7 )
              {
                if ( a4[v15] )
                {
                  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          v19,
                          L" OR (",
                          5uLL);
                  if ( v14 >= 0 )
                  {
                    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (__int64)v19,
                            (__int64)a4[v15]);
                    if ( v14 >= 0 )
                      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              v19,
                              L")",
                              1uLL);
                  }
                }
                ++v15;
                if ( v14 >= 0 )
                  continue;
              }
              if ( v14 < 0 )
                goto LABEL_29;
              break;
            }
            v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                    (__int64 *)v19,
                    a5);
          }
        }
      }
    }
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  else
  {
    if ( !a1 )
      v8 = &pszStart;
    v16 = -1LL;
    do
      ++v16;
    while ( v8[v16] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, v8, v16, v18, (char **)a5);
  }
  return (unsigned int)v14;
}
