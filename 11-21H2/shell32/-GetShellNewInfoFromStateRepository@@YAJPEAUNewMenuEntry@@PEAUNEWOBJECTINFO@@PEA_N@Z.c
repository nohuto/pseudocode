/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18000E570
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x180013EB4 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z @ 0x18000E6F0 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x18000E984 (-ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x180015BF4 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18009753C (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x18054785C (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetShellNewInfoFromStateRepository(LPCWSTR *a1, struct NEWOBJECTINFO *a2, bool *a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  _WORD *v8; // rax
  int ItemTypeTextForNewFile; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int Src[884]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v16; // [rsp+DF0h] [rbp+CF0h] BYREF
  __int64 v17; // [rsp+DF8h] [rbp+CF8h]
  __int64 v18; // [rsp+E00h] [rbp+D00h]
  PCWSTR pszPath; // [rsp+E08h] [rbp+D08h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E58h] [rbp+D58h]

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  *a3 = 0;
  if ( !(unsigned int)_IsPermittedNewMenuExtension(*a1) )
    return 0LL;
  v6 = StringCchCopyW((unsigned __int16 *)a2 + 1508, 0xFFuLL, *a1);
  if ( v6 < 0 )
  {
    v11 = 375LL;
  }
  else
  {
    v7 = a1[4];
    if ( v7 )
    {
      v6 = StringCchCopyW((unsigned __int16 *)a2 + 988, 0x104uLL, v7);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW((unsigned __int16 *)a2 + 594, 0x82uLL, a1[5]);
        if ( v6 >= 0 )
        {
          v6 = StringCchCopyW((unsigned __int16 *)a2 + 724, 0x104uLL, a1[6]);
          if ( v6 >= 0 )
          {
            *((_DWORD *)a2 + 492) = *((_DWORD *)a1 + 14);
            *((_DWORD *)a2 + 493) = *((_DWORD *)a1 + 15);
            goto LABEL_5;
          }
          v11 = 382LL;
        }
        else
        {
          v11 = 381LL;
        }
      }
      else
      {
        v11 = 380LL;
      }
    }
    else
    {
      v6 = ConstructPathToTemplateFile((struct NewMenuEntry *)a1, (unsigned __int16 *)a2 + 1248, 0LL);
      if ( v6 >= 0 )
      {
LABEL_5:
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v8 = a1[1];
        if ( v8 && *v8 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
          v17 = -1LL;
          v18 = -1LL;
          ItemTypeTextForNewFile = TryDisplayNameAsResource((struct NewMenuEntry *)a1, a1[1], &v16);
          v6 = ItemTypeTextForNewFile;
          if ( ItemTypeTextForNewFile < 0 )
          {
            v12 = 399LL;
            goto LABEL_16;
          }
          if ( !v16 )
          {
            ItemTypeTextForNewFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       &v16,
                                       a1[1],
                                       -1LL);
            v6 = ItemTypeTextForNewFile;
            if ( ItemTypeTextForNewFile < 0 )
            {
              v12 = 404LL;
              goto LABEL_16;
            }
          }
LABEL_9:
          ItemTypeTextForNewFile = StringCchCopyW((unsigned __int16 *)a2 + 10, 0x40uLL, v16);
          v6 = ItemTypeTextForNewFile;
          if ( ItemTypeTextForNewFile >= 0 )
          {
            *a3 = 1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
            return 0LL;
          }
          v12 = 426LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)ItemTypeTextForNewFile,
            Src[0]);
LABEL_17:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
          return (unsigned int)v6;
        }
        if ( !a1[4] )
        {
          if ( a2 != (struct NEWOBJECTINFO *)-2496LL )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
            v17 = -1LL;
            v18 = -1LL;
            ItemTypeTextForNewFile = GetItemTypeTextForNewFile((PCWSTR)a2 + 1248, &v16);
            v6 = ItemTypeTextForNewFile;
            if ( ItemTypeTextForNewFile < 0 )
            {
              v12 = 422LL;
              goto LABEL_16;
            }
          }
          goto LABEL_9;
        }
        pszPath = 0LL;
        v13 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &pszPath,
                L"foo%s",
                *a1);
        v6 = v13;
        if ( v13 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
          v17 = -1LL;
          v18 = -1LL;
          v13 = GetItemTypeTextForNewFile(pszPath, &v16);
          v6 = v13;
          if ( v13 >= 0 )
          {
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
            goto LABEL_9;
          }
          v14 = 418LL;
        }
        else
        {
          v14 = 417LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v13,
          Src[0]);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
        goto LABEL_17;
      }
      v11 = 389LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6,
    Src[0]);
  return (unsigned int)v6;
}
