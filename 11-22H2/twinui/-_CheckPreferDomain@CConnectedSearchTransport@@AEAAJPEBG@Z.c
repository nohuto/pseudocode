/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801CEC18
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801CEA34 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  const WCHAR **v6; // r9
  const WCHAR *v7; // r10
  const WCHAR *v8; // r11
  const WCHAR *v9; // r8
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  const WCHAR *v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v12,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v12);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
    v7 = v6[1];
    if ( v13 == v7 )
      goto LABEL_13;
    v8 = &pszDefault;
    v9 = &pszDefault;
    v10 = v12 + 2 * ((char *)v13 - (char *)v7);
    if ( v10 )
      v9 = (const WCHAR *)(v12 + 2 * ((char *)v13 - (char *)v7));
    if ( v7 == (const WCHAR *)-1LL )
    {
      if ( *v6 )
      {
        do
          v7 = (const WCHAR *)((char *)v7 + 1);
        while ( (*v6)[(_QWORD)v7] );
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    if ( *v6 )
      v8 = *v6;
    if ( CompareStringOrdinal(v8, (int)v7, v9, -(v10 != 0), 0) != 2 )
LABEL_13:
      v5 = -2147024809;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v5;
}
