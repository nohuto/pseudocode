/*
 * XREFs of ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18033C69C
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180345F18 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::GetDriveLetterForFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  const char *v9; // r9
  unsigned __int16 *v10; // rax
  void *v12; // [rsp+28h] [rbp-18h] BYREF
  char v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPCWSTR pszPath; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 *v16; // [rsp+68h] [rbp+28h] BYREF

  *a3 = 0LL;
  pszPath = 0LL;
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  v13 = 1;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(a2, 2147844096LL, &v12);
  if ( v13 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      v12);
  if ( v5 >= 0 )
  {
    if ( PathIsUNCW(pszPath) )
    {
      v6 = -2147467259;
    }
    else
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszPath[v7] );
      v8 = PathCchStripToRoot((PWSTR)pszPath, v7 + 1);
      v6 = v8;
      if ( v8 >= 0 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v16,
          (char *)pszPath,
          1uLL,
          v9);
        v10 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          *a3 = v10;
          v6 = 0;
        }
        else
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38F,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)0x8007000ELL);
        }
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38B,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          (const char *)(unsigned int)v8);
      }
    }
  }
  else
  {
    v6 = -2147024809;
    if ( v5 != -2147024809 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x384,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v5);
      v6 = v5;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
  return v6;
}
