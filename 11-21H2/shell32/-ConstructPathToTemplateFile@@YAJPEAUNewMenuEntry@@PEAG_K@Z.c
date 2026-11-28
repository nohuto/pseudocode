/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x18000E984
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18000E570 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x18000EAFC (-IsResourceString@@YA_NPEBG@Z.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x18000EB38 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18000EB7C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ConstructPathToTemplateFile(struct NewMenuEntry *a1, unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  bool v6; // al
  const WCHAR *v7; // rdx
  int v8; // eax
  HRESULT v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  LPCWCH lpString2; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int16 *v14[3]; // [rsp+28h] [rbp-41h] BYREF
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int128 v17; // [rsp+58h] [rbp-11h]
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  _OWORD v20[3]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v19 = 256;
  memset(v20, 0, sizeof(v20));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v20,
         *((_QWORD *)a1 + 8),
         -1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v4,
      (int)lpString2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)v5,
      (int)lpString2);
    goto LABEL_12;
  }
  HIBYTE(v19) = 1;
  memset(v14, 0, sizeof(v14));
  v6 = IsResourceString(*((LPCWCH *)a1 + 2));
  v7 = &pszStart;
  if ( !v6 )
    v7 = L"ms-resource:///";
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(v14, v7, -1LL);
  v5 = v8;
  if ( v8 < 0 )
  {
    v11 = 284LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v8,
      (int)lpString2);
    goto LABEL_11;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
         (__int64)v14,
         *((_QWORD *)a1 + 2));
  v5 = v8;
  if ( v8 < 0 )
  {
    v11 = 285LL;
    goto LABEL_16;
  }
  lpString2 = 0LL;
  if ( (int)ShellMRTHelper::MRTHelperBase::ResolvePath(
              (ShellMRTHelper::MRTHelperBase *)&v15,
              v14[0],
              (unsigned __int16 **)&lpString2) >= 0
    && !IsResourceString(lpString2) )
  {
    v9 = StringCchCopyW(a2, 0x104uLL, lpString2);
    v5 = v9;
    if ( v9 >= 0 )
      goto LABEL_9;
    v12 = 291LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v9,
      (int)lpString2);
    goto LABEL_10;
  }
  v9 = PathCchCombine(a2, 0x104uLL, *((PCWSTR *)a1 + 3), *((PCWSTR *)a1 + 2));
  v5 = v9;
  if ( v9 < 0 )
  {
    v12 = 297LL;
    goto LABEL_20;
  }
LABEL_9:
  v5 = 0;
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString2);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
LABEL_12:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v15);
  return v5;
}
