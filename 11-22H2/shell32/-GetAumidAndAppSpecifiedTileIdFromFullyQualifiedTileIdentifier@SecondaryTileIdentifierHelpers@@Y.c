/*
 * XREFs of ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1805937E8
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x180594228 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059501C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019E5D8 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  wchar_t *v7; // rdi
  wchar_t *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rdi
  __int64 v15; // r14
  int v16; // eax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbx
  unsigned __int16 *v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-38h]
  __int64 v23; // [rsp+30h] [rbp-30h]
  void *v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-20h]
  __int64 v26; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v7 = wcschr(Str, 0x21u);
  v8 = wcschr(Str, 0x3Au);
  if ( !v7 || !v8 || v7 > v8 )
  {
    v20 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80070057LL);
    return v20;
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v21,
         Str,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    return v10;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v21);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v21);
  v14 = v22;
  if ( v13 >= v22 )
  {
    v20 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80004005LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    return v20;
  }
  if ( v12 >= v22 - v13 )
    v12 = v22 - v13;
  v15 = v21;
  if ( v12 )
  {
    v14 = v22 - v12;
    memmove_0((void *)(v21 + 2 * v13), (const void *)(v21 + 2 * (v12 + v13)), 2 * (v22 - v12 - v13));
    v22 = v14;
  }
  *(_WORD *)(v15 + 2 * v14) = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v24,
          Str,
          0xFFFFFFFFFFFFFFFFuLL);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)(unsigned int)v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    return v10;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v24);
  v18 = v25;
  if ( !v25 )
  {
    v20 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80004005LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    return v20;
  }
  if ( v17 >= v25 )
    v17 = v25;
  v19 = (unsigned __int16 *)v24;
  if ( v17 )
  {
    v18 = v25 - v17;
    memmove_0(v24, (char *)v24 + 2 * v17, 2 * (v25 - v17));
  }
  v19[v18] = 0;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  *(_QWORD *)a2 = v15;
  v24 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  *a3 = v19;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return 0LL;
}
