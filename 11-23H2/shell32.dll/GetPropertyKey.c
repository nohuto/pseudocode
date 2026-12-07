/*
 * XREFs of GetPropertyKey
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetPropertyKey(unsigned int a1, IPropertyBag *a2, __int64 a3)
{
  int v5; // eax
  HRESULT v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  LPCWSTR *p_pszPropList; // [rsp+30h] [rbp-40h] BYREF
  PWSTR value; // [rsp+38h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  LPCWSTR pszPropList; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR propName; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  propName = 0LL;
  v5 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (void **)&propName,
         L"LeafCondition_%d_PKEY",
         a1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pszPropList = 0LL;
    p_pszPropList = &pszPropList;
    value = 0LL;
    v14 = 1;
    v6 = PSPropertyBag_ReadStrAlloc(a2, propName, &value);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pszPropList);
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      v7 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v16 = 0LL;
        v8 = *(_QWORD *)ppv;
        v16 = 0LL;
        v9 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(v8 + 32))(
               ppv,
               0LL,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v16);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, a3);
          v6 = v9;
          if ( v9 >= 0 )
          {
            ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v16);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPropList);
            v6 = 0;
            goto LABEL_15;
          }
          v10 = 386LL;
        }
        else
        {
          v10 = 385LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v9);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          382LL,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v7);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        379LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v6);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPropList);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      376LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_15:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&propName);
  return (unsigned int)v6;
}
