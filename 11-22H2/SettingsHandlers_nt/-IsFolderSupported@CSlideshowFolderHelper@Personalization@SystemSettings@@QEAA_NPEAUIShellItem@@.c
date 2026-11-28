/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18018753C
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801325B0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x180181D30 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026DCC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x180187098 (-GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180187464 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1801876E4 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // di
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  bool v7; // r8
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rax
  const char *v12; // [rsp+28h] [rbp-38h]
  struct IShellItem2 *v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( (int)GetTopLevelNamespaceItem((IUnknown *)a2, &v13) >= 0
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64 *))v13->lpVtbl->GetCLSID)(
         v13,
         &PKEY_NamespaceCLSID,
         &v15) >= 0 )
  {
    pv = 0LL;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    CoTaskMemFree(0LL);
    v7 = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2147844096LL, &pv) >= 0;
    if ( a3 )
      goto LABEL_7;
    v8 = (char *)(v15 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1);
    if ( v15 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
      v8 = (char *)v16 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
    if ( v8 )
    {
      v9 = (char *)(v15 - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1);
      if ( v15 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 )
        v9 = (char *)v16 - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
      if ( v9 )
      {
        if ( !v7 )
          goto LABEL_17;
        v10 = (char *)(v15 - *(_QWORD *)&CLSID_MyComputer.Data1);
        if ( v15 == *(_QWORD *)&CLSID_MyComputer.Data1 )
          v10 = (char *)v16 - *(_QWORD *)CLSID_MyComputer.Data4;
        if ( !v10 || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, v16) )
          v5 = (unsigned int)IsNetworkItem(a2) == 0;
        else
LABEL_17:
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x418,
            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
            (const char *)0x80004001LL,
            (int)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
            v12);
      }
    }
    else
    {
LABEL_7:
      v5 = 1;
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
