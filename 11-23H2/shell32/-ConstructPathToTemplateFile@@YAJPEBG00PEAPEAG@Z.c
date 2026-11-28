/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1805E3550
 * Callers:
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E45A8 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801A1584 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBGPEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG1@Z @ 0x1805E2E88 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX_ea_1805E2E88.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1805E3068 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x1805E583C (-IsResourceString@@YA_NPEBG@Z.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1805E649C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConstructPathToTemplateFile(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  bool v8; // al
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  unsigned __int16 *v13; // rbx
  int v14; // eax
  unsigned __int16 *v15; // rax
  const unsigned __int16 *v17; // [rsp+20h] [rbp-79h] BYREF
  const unsigned __int16 *v18; // [rsp+28h] [rbp-71h] BYREF
  unsigned __int16 *v19; // [rsp+30h] [rbp-69h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v21[4]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v22; // [rsp+60h] [rbp-39h] BYREF
  __int64 v23; // [rsp+70h] [rbp-29h]
  __int128 v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+88h] [rbp-11h]
  int v26; // [rsp+8Ch] [rbp-Dh]
  _OWORD v27[3]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v18 = a2;
  v17 = a3;
  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v26 = 256;
  memset(v27, 0, sizeof(v27));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v27,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    HIBYTE(v26) = 1;
    memset(v21, 0, 24);
    v8 = IsResourceString(a3);
    v9 = &pszStart;
    if ( !v8 )
      v9 = L"ms-resource://";
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v21,
            v9,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v21, a3);
      v7 = v11;
      if ( v11 >= 0 )
      {
        lpString2 = 0LL;
        if ( (int)ShellMRTHelper::MRTHelperBase::ResolvePath(
                    (ShellMRTHelper::MRTHelperBase *)&v22,
                    v21[0],
                    (unsigned __int16 **)&lpString2) < 0
          || (v13 = (unsigned __int16 *)lpString2, IsResourceString(lpString2)) )
        {
          v19 = 0LL;
          v14 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *,unsigned short const *>(
                  (void **)&v19,
                  &v18,
                  &v17,
                  v12);
          v7 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x309,
              (int)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)(unsigned int)v14);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
            goto LABEL_16;
          }
          v15 = v19;
          v19 = 0LL;
          *a4 = v15;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
        }
        else
        {
          lpString2 = 0LL;
          *a4 = v13;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
        v7 = 0;
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FC,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FB,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F7,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)v7);
  }
LABEL_16:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v22);
  return v7;
}
