/*
 * XREFs of ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x1803000EC
 * Callers:
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ @ 0x1802FD538 (-GetOneDriveRedirectedKnownFolders@@YA-AW4RedirectedKnownFolders@@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1802FD6FC (-GetOneDriveSyncRootCount@@YAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003CE48 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801465F8 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
bool __fastcall IsOneDriveProvider(struct IStorageProviderInfo *a1)
{
  __int64 v1; // rax
  int v2; // eax
  HRESULT v3; // eax
  __int64 v4; // rax
  int v5; // eax
  int SyncRootInfoByPath; // eax
  int ppv; // [rsp+20h] [rbp-498h]
  int ppva; // [rsp+20h] [rbp-498h]
  bool v10; // [rsp+30h] [rbp-488h]
  LPVOID v11; // [rsp+38h] [rbp-480h] BYREF
  void *v12; // [rsp+40h] [rbp-478h] BYREF
  void *v13; // [rsp+48h] [rbp-470h] BYREF
  void **v14; // [rsp+50h] [rbp-468h]
  void *v15; // [rsp+58h] [rbp-460h] BYREF
  char v16; // [rsp+60h] [rbp-458h]
  int v17; // [rsp+68h] [rbp-450h] BYREF
  __int64 v18; // [rsp+70h] [rbp-448h] BYREF
  int v19; // [rsp+78h] [rbp-440h]
  __int16 v20; // [rsp+7Ch] [rbp-43Ch]
  _BYTE v21[14]; // [rsp+7Eh] [rbp-43Ah] BYREF
  WCHAR String1[522]; // [rsp+8Ch] [rbp-42Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v13 = 0LL;
  v1 = *(_QWORD *)a1;
  v14 = &v13;
  v15 = 0LL;
  v16 = 1;
  v2 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, void **))(v1 + 24))(a1, &v15);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x27,
      (int)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v2,
      ppv);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v14,
      v15);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v3 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v11);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (int)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v3,
      ppva);
  v12 = 0LL;
  v4 = *(_QWORD *)v11;
  v14 = &v12;
  v15 = 0LL;
  v16 = 1;
  v5 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, void **))(v4 + 136))(v11, v13, 0LL, &v15);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D,
      (int)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v5,
      ppva);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v14,
      v15);
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  memset_0(v21, 0, 0x413uLL);
  v17 = 0;
  SyncRootInfoByPath = CfGetSyncRootInfoByPath(v12, 1LL, &v18, 1064LL, &v17);
  if ( (int)(SyncRootInfoByPath + 0x80000000) < 0 || SyncRootInfoByPath == -2147024662 )
  {
    v10 = CompareStringOrdinal(String1, 8, L"onedrive", -1, 1) == 2;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v12);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
    return v10;
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v12);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
    return 0;
  }
}
