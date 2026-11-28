/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x1802DED48
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x1802DE6E0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ @ 0x1802DEA44 (-IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  unsigned int v6; // esi
  bool IsInfoTipAPropertyList; // r15
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  __int64 v15; // rdx
  WCHAR *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  WCHAR *v19; // rcx
  __int64 v20; // rax
  char *v21; // r9
  WCHAR v22; // r8
  WCHAR *v23; // rax
  int v24; // eax
  HRESULT v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  void *v28; // rbx
  __int64 (__fastcall *v29)(void *, __int64, GUID *, struct IPropertyStore **); // rdi
  int v30; // eax
  HRESULT v31; // eax
  struct IPropertyStore *v32; // rax
  struct IPropertyDescriptionList *v33; // rax
  struct IPropertyStore *v35; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPropList[1024]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  v6 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) )
  {
    v10 = -2147467259;
    v11 = 300LL;
    goto LABEL_46;
  }
  IsInfoTipAPropertyList = CInfoTip::IsInfoTipAPropertyList((const WCHAR *)this);
  v8 = pszPropList;
  v9 = 1024LL;
  if ( IsInfoTipAPropertyList )
  {
    v10 = StringCchCopyW((char *)pszPropList, 1024LL, (char *)this + 220);
    if ( (v10 & 0x80000000) != 0 )
    {
      v11 = 307LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)v10);
      return v10;
    }
  }
  else
  {
    do
    {
      if ( v9 == -2147482622 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (char *)L"prop:" - (char *)pszPropList);
      if ( !v12 )
        break;
      *v8++ = v12;
      --v9;
    }
    while ( v9 );
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
    v10 = v9 == 0 ? 0x8007007A : 0;
    if ( !v9 )
    {
      v11 = 312LL;
      goto LABEL_46;
    }
  }
  if ( *((_DWORD *)this + 54) )
  {
    while ( 1 )
    {
      ppszCanonicalName = 0LL;
      v14 = PSGetNameFromPropertyKey(
              (const PROPERTYKEY *const)((char *)this + 16 * v6 + 4 * v6 + 56),
              &ppszCanonicalName);
      v10 = v14;
      if ( v14 < 0 )
        break;
      if ( IsInfoTipAPropertyList || v6 )
      {
        v15 = 1024LL;
        v16 = pszPropList;
        do
        {
          if ( !*v16 )
            break;
          ++v16;
          --v15;
        }
        while ( v15 );
        v17 = (1024 - v15) & -(__int64)(v15 != 0);
        v10 = v15 == 0 ? 0x80070057 : 0;
        if ( v15 )
        {
          v18 = 1024 - v17;
          v19 = &pszPropList[v17];
          if ( v17 != 1024 )
          {
            v20 = 2147483646LL;
            v21 = (char *)((char *)L";" - (char *)v19);
            do
            {
              if ( !v20 )
                break;
              v22 = *(WCHAR *)((char *)v19 + (_QWORD)v21);
              if ( !v22 )
                break;
              *v19++ = v22;
              --v20;
              --v18;
            }
            while ( v18 );
          }
          v23 = v19 - 1;
          if ( v18 )
            v23 = v19;
          *v23 = 0;
          v10 = v18 == 0 ? 0x8007007A : 0;
        }
        if ( (v10 & 0x80000000) != 0 )
        {
          v26 = v10;
          v27 = 322LL;
          goto LABEL_37;
        }
      }
      v24 = StringCchCatW(pszPropList, 1024LL, (char *)ppszCanonicalName);
      v10 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          (const char *)(unsigned int)v24);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszCanonicalName);
        return v10;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszCanonicalName);
      if ( ++v6 >= *((_DWORD *)this + 54) )
        goto LABEL_32;
    }
    v26 = (unsigned int)v14;
    v27 = 319LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (const char *)v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszCanonicalName);
  }
  else
  {
LABEL_32:
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
    v25 = SHCreateItemWithParent(
            0LL,
            *((IShellFolder **)this + 4),
            *((LPCITEMIDLIST *)this + 5),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &ppvItem);
    v10 = v25;
    if ( v25 >= 0 )
    {
      v35 = 0LL;
      v28 = ppvItem;
      v29 = *(__int64 (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppvItem + 64LL);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v35);
      v30 = v29(v28, 64LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v35);
      v10 = v30;
      if ( v30 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v31 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
        v10 = v31;
        if ( v31 >= 0 )
        {
          v32 = v35;
          v35 = 0LL;
          *a3 = v32;
          v33 = (struct IPropertyDescriptionList *)ppv;
          ppv = 0LL;
          *a2 = v33;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v35);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14E,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14B,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          (const char *)(unsigned int)v30);
      }
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v35);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)v25);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  }
  return v10;
}
