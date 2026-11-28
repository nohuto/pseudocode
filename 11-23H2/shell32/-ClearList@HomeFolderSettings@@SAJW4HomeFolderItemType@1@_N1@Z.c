/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805C5F54
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180144324 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805C5D1C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C69A4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805C6AAC (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C6BB4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465D0 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z @ 0x1805C61E8 (-GetDestListFileName@@YAJPEBGPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // edi
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // ebx
  const unsigned __int16 *v9; // rbx
  int DestListFileName; // eax
  int v11; // eax
  int v12; // eax
  LPVOID v13; // rbx
  int (__fastcall *v14)(LPVOID, GUID *, __int64 *); // rdi
  int v15; // eax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 3u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &ppv);
  v4 = v2;
  if ( v2 < 0 )
  {
    v5 = (unsigned int)v2;
    v6 = 225LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)v5);
    goto LABEL_23;
  }
  if ( a1 )
  {
    v7 = a1 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          v4 = -2147024809;
          v5 = 2147942487LL;
          v6 = 248LL;
          goto LABEL_8;
        }
        v9 = L"Microsoft.Windows.Explorer_RecommendationsFiles";
      }
      else
      {
        v9 = L"Microsoft.Windows.Explorer_MSGraph_RecentFiles";
      }
    }
    else
    {
      v9 = L"Microsoft.Windows.Explorer_RecentFiles";
    }
  }
  else
  {
    v9 = L"Microsoft.Windows.Explorer";
  }
  DestListFileName = GetDestListFileName(v9, pszPath, v3);
  v4 = DestListFileName;
  if ( DestListFileName < 0 )
  {
    v5 = (unsigned int)DestListFileName;
    v6 = 249LL;
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, WCHAR *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          v9,
          0LL,
          pszPath);
  v4 = v11;
  if ( v11 < 0 )
  {
    v5 = (unsigned int)v11;
    v6 = 250LL;
    goto LABEL_8;
  }
  v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
  v4 = v12;
  if ( v12 < 0 )
  {
    v5 = (unsigned int)v12;
    v6 = 263LL;
    goto LABEL_8;
  }
  v18 = 0LL;
  v13 = ppv;
  v14 = **(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  if ( v14(v13, &GUID_8dc24a1a_6314_4769_9d68_179786f4ced6, &v18) < 0
    || (v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 128LL))(v18), v4 = v15, v15 >= 0) )
  {
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v18);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v18);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&ppv);
  return v4;
}
