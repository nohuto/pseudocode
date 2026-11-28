/*
 * XREFs of ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@Z @ 0x1801625D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F3E78 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopStoreRemediationHandler::CoCreateInstanceFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        const struct _GUID *a3,
        struct IServiceProvider *a4)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v22; // [rsp+78h] [rbp+28h] BYREF

  v22 = 0;
  v20 = 0LL;
  QueryInterface = a4->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, __int64 *))QueryInterface)(
         a4,
         &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
         &v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    v9 = v20;
    v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v20 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v11 = v10(v9, &IID_IShellItemArray, &v17);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v18 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v17 + 64LL))(v17, 0LL, &v18);
      v8 = v12;
      if ( v12 >= 0 )
      {
        pv = 0LL;
        v13 = *v18;
        pv = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v13 + 40))(v18, 2147844096LL, &pv);
        v8 = v14;
        if ( v14 >= 0 )
        {
          v8 = MaybeShowActivationErrorPopupIfCritical(a2, 0LL, pv, 0LL, &v22);
          if ( pv )
            CoTaskMemFree(pv);
          v15 = (__int64)v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x218,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v14);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x215,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v11);
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20F,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v7);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v8;
}
