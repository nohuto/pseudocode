/*
 * XREFs of ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x1800B911C
 * Callers:
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ @ 0x1800B8CF8 (-GetOneDriveRedirectedKnownFolders@@YA-AW4RedirectedKnownFolders@@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1800B8EBC (-GetOneDriveSyncRootCount@@YAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801195D8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180122A68 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall IsOneDriveProvider(struct IStorageProviderInfo *a1)
{
  __int64 v1; // rax
  int v2; // eax
  HRESULT v3; // eax
  __int64 v4; // rax
  int v5; // eax
  unsigned int SyncRootInfoByPath; // eax
  bool v7; // bl
  const char *v8; // r9
  const char *v10; // r9
  int ppv; // [rsp+20h] [rbp-498h]
  int ppva; // [rsp+20h] [rbp-498h]
  bool v13; // [rsp+30h] [rbp-488h]
  LPVOID v15; // [rsp+38h] [rbp-480h] BYREF
  int v16; // [rsp+40h] [rbp-478h] BYREF
  void *v17; // [rsp+48h] [rbp-470h] BYREF
  void *v18; // [rsp+50h] [rbp-468h] BYREF
  void **v19; // [rsp+58h] [rbp-460h] BYREF
  __int64 v20; // [rsp+60h] [rbp-458h] BYREF
  char v21; // [rsp+68h] [rbp-450h]
  __int64 v22; // [rsp+70h] [rbp-448h] BYREF
  int v23; // [rsp+78h] [rbp-440h]
  __int16 v24; // [rsp+7Ch] [rbp-43Ch]
  _BYTE v25[14]; // [rsp+7Eh] [rbp-43Ah] BYREF
  WCHAR String1[522]; // [rsp+8Ch] [rbp-42Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  try
  {
    v18 = 0LL;
    v1 = *(_QWORD *)a1;
    v19 = &v18;
    v20 = 0LL;
    v21 = 1;
    v2 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v1 + 24))(a1, &v20);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27,
        (unsigned int)"Shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v2,
        ppv);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v19);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v3 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v15);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A,
        (unsigned int)"Shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v3,
        ppva);
    v17 = 0LL;
    v4 = *(_QWORD *)v15;
    v19 = &v17;
    v20 = 0LL;
    v21 = 1;
    v5 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, __int64 *))(v4 + 136))(v15, v18, 0LL, &v20);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D,
        (unsigned int)"Shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v5,
        ppva);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v19);
    v22 = 0LL;
    v23 = 0;
    v24 = 0;
    memset_0(v25, 0, 0x413uLL);
    v16 = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(v17, 1LL, &v22, 1064LL);
    if ( (int)(SyncRootInfoByPath + 0x80000000) >= 0 && SyncRootInfoByPath != -2147024662 )
    {
      v10 = (const char *)(unsigned int)wil::verify_hresult<long>(SyncRootInfoByPath);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x37,
        (unsigned int)"Shell\\inc\\SyncRootUtils.h",
        v10,
        (int)&v16);
    }
    v7 = CompareStringOrdinal(String1, 8, L"onedrive", -1, 1) == 2;
    v13 = v7;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x3B, (unsigned int)"Shell\\inc\\SyncRootUtils.h", v8);
    return v13;
  }
  return v7;
}
