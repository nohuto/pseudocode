/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801B2D8C
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801B2BA8 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  int v3; // ebx
  const WCHAR **v4; // r9
  const WCHAR *v5; // r10
  const WCHAR *v6; // r11
  const WCHAR *v7; // r8
  __int64 v8; // rcx
  const WCHAR *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  const WCHAR *v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v11,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v11);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
    v5 = v4[1];
    if ( v12 == v5 )
      goto LABEL_13;
    v6 = &pszDefault;
    v7 = &pszDefault;
    v8 = v11 + 2 * ((char *)v12 - (char *)v5);
    v9 = *v4;
    if ( v8 )
      v7 = (const WCHAR *)(v11 + 2 * ((char *)v12 - (char *)v5));
    if ( v5 == (const WCHAR *)-1LL )
    {
      if ( v9 )
      {
        do
          v5 = (const WCHAR *)((char *)v5 + 1);
        while ( v9[(_QWORD)v5] );
      }
      else
      {
        LODWORD(v5) = 0;
      }
    }
    if ( v9 )
      v6 = *v4;
    if ( CompareStringOrdinal(v6, (int)v5, v7, -(v8 != 0), 0) != 2 )
LABEL_13:
      v3 = -2147024809;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v3;
}
