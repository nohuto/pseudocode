/*
 * XREFs of ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x1804FE6E0
 * Callers:
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180031638 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSyncRootPath@DefaultLocationUtilsImpl@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804E3870 (-GetDefaultSyncRootPath@DefaultLocationUtilsImpl@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FEA08 (-GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@@Z @ 0x1804FEB48 (-GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV-$unique_any_array_ptr@PEAGU-$function_deleter@P.c)
 *     ?reset@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QEAAXXZ @ 0x1804FECCC (-reset@-$unique_any_array_ptr@PEAGU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@U-.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenDefaultLocationCommand::GetNavTargetToSyncRoot(struct IShellItem **a1)
{
  HRESULT v2; // eax
  unsigned int SyncRootShellItem; // ebx
  LPVOID v4; // rbx
  int (__fastcall *v5)(LPVOID, _BYTE *, struct IStorageProviderInfo **); // rdi
  const struct _GUID *v6; // r8
  HRESULT Instance; // eax
  int UserSyncRoots; // eax
  struct ISyncRootManager *v9; // rbx
  __int64 (__fastcall *v10)(struct ISyncRootManager *, _QWORD, struct IStorageProviderInfo **, _QWORD, LPVOID *); // rdi
  int v11; // eax
  const struct _GUID *v12; // r8
  struct IStorageProviderInfo *v14; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  struct ISyncRootManager *v16; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[528]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  *a1 = 0LL;
  pcbData = 520;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchToSyncRoot",
         2,
         0LL,
         pvData,
         &pcbData) )
  {
    goto LABEL_8;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  SyncRootShellItem = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v4 = ppv;
    v5 = *(int (__fastcall **)(LPVOID, _BYTE *, struct IStorageProviderInfo **))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    if ( v5(v4, pvData, &v14) >= 0 )
    {
      SyncRootShellItem = GetSyncRootShellItem((struct ISyncRootManager *)ppv, v14, v6, (void **)a1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_8:
    v16 = 0LL;
    Instance = CoCreateInstance(
                 &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
                 0LL,
                 1u,
                 &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
                 (LPVOID *)&v16);
    SyncRootShellItem = Instance;
    if ( Instance >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      UserSyncRoots = GetUserSyncRoots(v16, &v17);
      SyncRootShellItem = UserSyncRoots;
      if ( UserSyncRoots >= 0 )
      {
        if ( !v18 )
        {
          wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset(&v17);
          SyncRootShellItem = -2147467259;
          goto LABEL_19;
        }
        v14 = 0LL;
        LODWORD(ppv) = 0;
        v9 = v16;
        v10 = *(__int64 (__fastcall **)(struct ISyncRootManager *, _QWORD, struct IStorageProviderInfo **, _QWORD, LPVOID *))(*(_QWORD *)v16 + 32LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        v11 = v10(v9, *v17, &v14, 0LL, &ppv);
        SyncRootShellItem = v11;
        if ( v11 >= 0 )
          SyncRootShellItem = GetSyncRootShellItem(v16, v14, v12, (void **)a1);
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6,
            (int)"shell\\shell32\\navtodefaultlocation.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"shell\\shell32\\navtodefaultlocation.cpp",
          (const char *)(unsigned int)UserSyncRoots);
      }
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (int)"shell\\shell32\\navtodefaultlocation.cpp",
        (const char *)(unsigned int)Instance);
    }
LABEL_19:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
    return SyncRootShellItem;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC,
    (int)"shell\\shell32\\navtodefaultlocation.cpp",
    (const char *)(unsigned int)v2);
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return SyncRootShellItem;
}
