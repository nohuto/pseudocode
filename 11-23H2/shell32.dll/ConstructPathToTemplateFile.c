/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z
 * Callers:
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 * Callees:
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBGPEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG1@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?IsResourceString@@YA_NPEBG@Z
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  const char *v13; // r9
  unsigned __int16 *v14; // rbx
  int v15; // eax
  unsigned __int16 *v16; // rax
  const unsigned __int16 *v18; // [rsp+20h] [rbp-79h] BYREF
  const unsigned __int16 *v19; // [rsp+28h] [rbp-71h] BYREF
  unsigned __int16 *v20; // [rsp+30h] [rbp-69h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v22[4]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v23; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+70h] [rbp-29h]
  __int128 v25; // [rsp+78h] [rbp-21h]
  int v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+8Ch] [rbp-Dh]
  _OWORD v28[3]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v19 = a2;
  v18 = a3;
  *a4 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v27 = 256;
  memset(v28, 0, sizeof(v28));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v28,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    HIBYTE(v27) = 1;
    memset(v22, 0, 24);
    v8 = IsResourceString(a3);
    v9 = &pszStart;
    if ( !v8 )
    {
      v9 = L"ms-resource://";
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v22,
            v9,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v22, a3);
      v7 = v11;
      if ( v11 >= 0 )
      {
        lpString2 = 0LL;
        if ( (int)ShellMRTHelper::MRTHelperBase::ResolvePath(
                    (ShellMRTHelper::MRTHelperBase *)&v23,
                    v22[0],
                    (unsigned __int16 **)&lpString2,
                    v12) < 0
          || (v14 = (unsigned __int16 *)lpString2, IsResourceString(lpString2)) )
        {
          v20 = 0LL;
          v15 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *,unsigned short const *>(
                  (void **)&v20,
                  &v19,
                  &v18,
                  v13);
          v7 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              777LL,
              (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)(unsigned int)v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
            goto LABEL_16;
          }
          v16 = v20;
          v20 = 0LL;
          *a4 = v16;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
        }
        else
        {
          lpString2 = 0LL;
          *a4 = v14;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        v7 = 0;
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        764LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        763LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      48LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(retaddr, 759LL, (__int64)"shell\\shell32\\unicpp\\newmenu.cpp", (const char *)v7);
  }
LABEL_16:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v23);
  return v7;
}
