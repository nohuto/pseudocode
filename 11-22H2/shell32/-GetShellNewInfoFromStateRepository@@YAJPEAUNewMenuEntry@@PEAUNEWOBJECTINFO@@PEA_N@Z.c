/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1805E5270
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E495C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800A1AFC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FD84C (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180192370 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x1805E4E50 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1805E7BF4 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1805EACB8 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetShellNewInfoFromStateRepository(struct NewMenuEntry *a1, struct NEWOBJECTINFO *a2, bool *a3)
{
  int v6; // esi
  __int64 v7; // rdx
  int v9; // r14d
  __int64 v10; // rdx
  const WCHAR *v11; // r14
  const unsigned __int16 **v12; // r15
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // r15d
  __int64 v17; // rdx
  int ItemTypeTextForNewFile; // eax
  __int64 v19; // rdx
  _BYTE Src[3536]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v21; // [rsp+DF0h] [rbp+CF0h] BYREF
  __int64 v22; // [rsp+DF8h] [rbp+CF8h]
  __int64 v23; // [rsp+E00h] [rbp+D00h]
  PCWSTR pszPath; // [rsp+E08h] [rbp+D08h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E58h] [rbp+D58h]

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  *a3 = 0;
  if ( !(unsigned int)_IsPermittedNewMenuExtension(*(LPCWSTR *)a1) )
    return 0LL;
  v6 = StringCchCopyW((char *)a2 + 3016, 255LL, *(char **)a1);
  if ( v6 < 0 )
  {
    v7 = 368LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((_QWORD *)a1 + 4) )
  {
    v11 = (const WCHAR *)((char *)a2 + 2496);
    v16 = StringCchCopyW((char *)a2 + 2496, 260LL, *((char **)a1 + 2));
    if ( v16 >= 0 )
    {
      v16 = StringCchCopyW((char *)a2 + 1188, 130LL, *((char **)a1 + 8));
      if ( v16 >= 0 )
      {
        v6 = StringCchCopyW((char *)a2 + 1448, 260LL, *((char **)a1 + 3));
        if ( v6 < 0 )
        {
          v7 = 388LL;
          goto LABEL_4;
        }
        goto LABEL_14;
      }
      v17 = 387LL;
    }
    else
    {
      v17 = 386LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v16);
    return (unsigned int)v16;
  }
  v9 = StringCchCopyW((char *)a2 + 1976, 260LL, *((char **)a1 + 4));
  if ( v9 < 0 )
  {
    v10 = 373LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = StringCchCopyW((char *)a2 + 1188, 130LL, *((char **)a1 + 5));
  if ( v9 < 0 )
  {
    v10 = 374LL;
    goto LABEL_8;
  }
  v6 = StringCchCopyW((char *)a2 + 1448, 260LL, *((char **)a1 + 6));
  if ( v6 < 0 )
  {
    v7 = 375LL;
    goto LABEL_4;
  }
  *((_DWORD *)a2 + 492) = *((_DWORD *)a1 + 14);
  *((_DWORD *)a2 + 493) = *((_DWORD *)a1 + 15);
  v11 = (const WCHAR *)((char *)a2 + 2496);
LABEL_14:
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v12 = (const unsigned __int16 **)((char *)a1 + 8);
  if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((_QWORD *)a1 + 1) && **v12 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v13 = TryDisplayNameAsResource(a1, &v21);
    if ( v13 >= 0 )
    {
      if ( !v21 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v21,
                *v12,
                0xFFFFFFFFFFFFFFFFuLL);
        v13 = v14;
        if ( v14 < 0 )
        {
          v15 = 403LL;
LABEL_36:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_37;
        }
      }
      goto LABEL_34;
    }
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v21);
    return (unsigned int)v13;
  }
  if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((_QWORD *)a1 + 4) )
  {
    pszPath = 0LL;
    ItemTypeTextForNewFile = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                               (size_t *)&pszPath,
                               L"foo%s",
                               *(_QWORD *)a1);
    v13 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v19 = 416LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ItemTypeTextForNewFile);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
      goto LABEL_37;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    ItemTypeTextForNewFile = GetItemTypeTextForNewFile(pszPath, &v21);
    v13 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v19 = 417LL;
      goto LABEL_30;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  }
  else if ( v11 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v14 = GetItemTypeTextForNewFile(v11, &v21);
    v13 = v14;
    if ( v14 < 0 )
    {
      v15 = 421LL;
      goto LABEL_36;
    }
  }
LABEL_34:
  v14 = StringCchCopyW((char *)a2 + 20, 64LL, (char *)v21);
  v13 = v14;
  if ( v14 < 0 )
  {
    v15 = 424LL;
    goto LABEL_36;
  }
  *a3 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v21);
  return 0LL;
}
