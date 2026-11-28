/*
 * XREFs of ?GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FE378
 * Callers:
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x1804FE050 (-GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetSyncRootShellItem(
        struct ISyncRootManager *a1,
        struct IStorageProviderInfo *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  HRESULT v10; // eax
  __int64 v11; // rdx
  PCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  void *v14; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = *(_QWORD *)a2;
  v14 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, void **))(v6 + 24))(a2, &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
      (const char *)(unsigned int)v7);
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
    return v8;
  }
  v9 = *(_QWORD *)a1;
  pszPath = 0LL;
  v10 = (*(__int64 (__fastcall **)(struct ISyncRootManager *, void *, _QWORD, PCWSTR *))(v9 + 136))(
          a1,
          v14,
          0LL,
          &pszPath);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 228LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
      (const char *)(unsigned int)v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    goto LABEL_8;
  }
  v10 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 229LL;
    goto LABEL_7;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  return 0LL;
}
