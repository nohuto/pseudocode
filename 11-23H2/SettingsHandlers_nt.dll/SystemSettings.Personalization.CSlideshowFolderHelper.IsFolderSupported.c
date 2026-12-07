/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z
 * Callers:
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // di
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  __int64 v7; // r8
  unsigned __int16 *v8; // rdx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rax
  const char *v13; // [rsp+28h] [rbp-38h]
  struct IShellItem2 *v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( (int)GetTopLevelNamespaceItem((IUnknown *)a2, &v14) >= 0
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64 *))v14->lpVtbl->GetCLSID)(
         v14,
         &PKEY_NamespaceCLSID,
         &v16) >= 0 )
  {
    pv = 0LL;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    CoTaskMemFree(0LL);
    LOBYTE(v7) = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2147844096LL, &pv) >= 0;
    if ( a3 )
    {
      goto LABEL_7;
    }
    v8 = v17;
    v9 = (char *)(v16 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1);
    if ( v16 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
    {
      v9 = (char *)v17 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
    }
    if ( v9 )
    {
      v10 = (char *)(v16 - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1);
      if ( v16 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 )
      {
        v10 = (char *)v17 - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
      }
      if ( v10 )
      {
        if ( !(_BYTE)v7 )
        {
          goto LABEL_17;
        }
        v11 = (char *)(v16 - *(_QWORD *)&CLSID_MyComputer.Data1);
        if ( v16 == *(_QWORD *)&CLSID_MyComputer.Data1 )
        {
          v11 = (char *)v17 - *(_QWORD *)CLSID_MyComputer.Data4;
        }
        if ( !v11 || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, v17) )
        {
          v5 = (unsigned int)IsNetworkItem(a2, (__int64)v8, v7) == 0;
        }
        else
        {
LABEL_17:
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x418,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
            (const char *)0x80004001LL,
            (int)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
            v13);
        }
      }
    }
    else
    {
LABEL_7:
      v5 = 1;
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v5;
}
