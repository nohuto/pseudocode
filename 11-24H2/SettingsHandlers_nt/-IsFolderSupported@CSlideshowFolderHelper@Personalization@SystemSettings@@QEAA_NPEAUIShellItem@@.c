/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801DFB70
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801872D0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x1801DE060 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006CCA8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801DE644 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1801DF824 (-GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x1801DFA98 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        IUnknown *a2,
        char a3)
{
  bool v5; // di
  int v6; // esi
  char *v7; // rcx
  HRESULT (__stdcall *Release)(IShellItem *, SIGDN, LPWSTR *); // rbx
  HRESULT v9; // eax
  int TopLevelNamespaceItem; // eax
  HRESULT (__stdcall *v11)(IShellItem *, SIGDN, LPWSTR *); // rbx
  __int64 v12; // r8
  unsigned __int16 *v13; // rdx
  char *v14; // rcx
  char *v15; // rcx
  char *v16; // rax
  BOOL IsNetworkPathW; // esi
  int v18; // ebx
  int v20; // [rsp+20h] [rbp-50h]
  const char *v21; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  PCWSTR pszPath; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem2 *v25; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v26[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = 0;
  *(_OWORD *)v26 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  if ( (int)GetTopLevelNamespaceItem(a2, &v25) >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned __int16 **))v25->lpVtbl->GetCLSID)(
           v25,
           &PKEY_NamespaceCLSID,
           v26);
    pszPath = 0LL;
    if ( v6 < 0 )
    {
      v7 = (char *)v26[0] - *(_QWORD *)&GUID_NULL.Data1;
      if ( v26[0] == *(unsigned __int16 **)&GUID_NULL.Data1 )
        v7 = (char *)v26[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v7 )
      {
        Release = (HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *))a2->__vftable[1].Release;
        CoTaskMemFree(0LL);
        if ( ((int (__fastcall *)(IUnknown *, __int64, PCWSTR *))Release)(a2, 2147844096LL, &pszPath) >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v9 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
          if ( v9 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1000LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
              (const char *)(unsigned int)v9,
              v20);
          pv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
          TopLevelNamespaceItem = GetTopLevelNamespaceItem((IUnknown *)ppv, (struct IShellItem2 **)&pv);
          if ( TopLevelNamespaceItem < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1003LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
              (const char *)(unsigned int)TopLevelNamespaceItem,
              v20);
          v6 = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)pv + 112LL))(
                 pv,
                 &PKEY_NamespaceCLSID,
                 v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
    }
    CoTaskMemFree((LPVOID)pszPath);
    if ( v6 >= 0 )
    {
      pv = 0LL;
      v11 = (HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *))a2->__vftable[1].Release;
      CoTaskMemFree(0LL);
      v12 = ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))v11)(a2, 2147844096LL, &pv) >> 31;
      if ( a3 )
        goto LABEL_17;
      v13 = v26[1];
      v14 = (char *)v26[0] - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1;
      if ( v26[0] == *(unsigned __int16 **)&CLSID_UsersLibrariesFolder.Data1 )
        v14 = (char *)v26[1] - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
      if ( v14 )
      {
        v15 = (char *)v26[0] - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1;
        if ( v26[0] == *(unsigned __int16 **)&CLSID_NetworkExplorerFolder.Data1 )
          v15 = (char *)v26[1] - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
        if ( v15 )
        {
          if ( (_BYTE)v12 )
            goto LABEL_30;
          v16 = (char *)v26[0] - *(_QWORD *)&CLSID_MyComputer.Data1;
          if ( v26[0] == *(unsigned __int16 **)&CLSID_MyComputer.Data1 )
            v16 = (char *)v26[1] - *(_QWORD *)CLSID_MyComputer.Data4;
          if ( v16 && !SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, v26[1]) )
          {
LABEL_30:
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x423,
              (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
              (const char *)0x80004001LL,
              (int)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
              v21);
          }
          else
          {
            IsNetworkPathW = 0;
            ppv = 0LL;
            pszPath = 0LL;
            if ( (int)GetRelatedItem<IIdentityName>((__int64)a2, (__int64)v13, v12) >= 0 )
            {
              v18 = (*(__int64 (__fastcall **)(PCWSTR, __int64, void **))(*(_QWORD *)pszPath + 40LL))(
                      pszPath,
                      2147647488LL,
                      &ppv);
              (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
              if ( v18 >= 0 )
              {
                IsNetworkPathW = PathIsNetworkPathW((LPCWSTR)ppv);
                CoTaskMemFree(ppv);
              }
            }
            v5 = !IsNetworkPathW;
          }
        }
      }
      else
      {
LABEL_17:
        v5 = 1;
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v5;
}
