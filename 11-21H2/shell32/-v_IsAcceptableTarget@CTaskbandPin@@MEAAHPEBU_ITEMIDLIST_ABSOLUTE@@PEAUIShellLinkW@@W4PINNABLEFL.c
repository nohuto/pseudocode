/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800042F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180003AF4 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x180004258 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x180004AEC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005284 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18007CF58 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     SHCreateItemInKnownFolder @ 0x18008B960 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180419628 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180419894 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180419C0C (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  char v8; // si
  unsigned int v11; // r14d
  int v12; // r15d
  unsigned int v13; // eax
  CPinnedList *v14; // rcx
  HRESULT Instance; // r15d
  void *v16; // rbx
  int (__fastcall *v17)(void *, GUID *, struct IShellItem2 **); // rsi
  struct IShellItem2 *v18; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rsi
  CTaskbandPin *v20; // rcx
  struct IShellItem **v21; // r8
  const ITEMIDLIST *v22; // rcx
  ITEMIDLIST *v23; // rsi
  void *v24; // rbx
  int (__fastcall *v25)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rdi
  char v26; // bl
  char v27; // di
  unsigned __int16 *v28; // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v30; // eax
  CPinnedList *v31; // rcx
  CTaskbandPin *v32; // rcx
  const WCHAR *v33; // rcx
  struct IShellLinkW v35; // rax
  void *v36; // rcx
  bool v37; // bl
  void *v38; // rcx
  ITEMIDLIST *v39; // rcx
  CPinnedList *v40; // rcx
  char v41; // bl
  ITEMIDLIST *v42; // rcx
  void *v43; // rcx
  unsigned int v44; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v45; // rbx
  void **v46; // rdi
  int v47; // eax
  int v48; // eax
  unsigned __int16 *v49; // rax
  struct IShellItem *v50; // rax
  char v51; // [rsp+40h] [rbp-C0h]
  char v52; // [rsp+41h] [rbp-BFh]
  unsigned int v53; // [rsp+44h] [rbp-BCh] BYREF
  int v54; // [rsp+48h] [rbp-B8h]
  int v55; // [rsp+4Ch] [rbp-B4h]
  int v56; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v57; // [rsp+58h] [rbp-A8h]
  const ITEMIDLIST *v58; // [rsp+60h] [rbp-A0h]
  void **v59; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v60; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v62; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszStr2[12]; // [rsp+90h] [rbp-70h] BYREF
  struct IShellLinkW *v65; // [rsp+A8h] [rbp-58h] BYREF
  void *v66; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+B8h] [rbp-48h] BYREF
  void *v68; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST v69; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v70[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v71[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = a4;
  v54 = a4;
  v58 = a2;
  v57 = a1;
  v60 = a7;
  v59 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = a4 & 4;
  v55 = v12;
  v13 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v13 = 1614807040;
  v53 = v13;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v71, 0x104u, &v53) >= 0 )
  {
    v56 = v8 & 2;
    if ( (v8 & 2) == 0 || v12 || CPinnedList::_IsLocalHardDisk(v14, v71) || (v53 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_54;
      v62 = 0LL;
      v16 = ppv;
      v17 = **(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
      if ( v17(v16, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v62) < 0 )
        goto LABEL_21;
      memset(pszStr2, 0, sizeof(pszStr2));
      v18 = v62;
      GetString = v62->lpVtbl->GetString;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      *(_QWORD *)&pszStr2[4] = -1LL;
      *(_QWORD *)&pszStr2[8] = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem2 *, void *, WCHAR *))GetString)(
             v18,
             &PKEY_AppUserModel_ParentID,
             pszStr2) >= 0
        && *(_QWORD *)pszStr2
        && **(_WORD **)pszStr2 )
      {
        Instance = -2147467259;
      }
      if ( (v54 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v20, v62) )
        Instance = -2147467259;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      if ( Instance >= 0 )
      {
LABEL_21:
        pidl = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&pidl);
        if ( TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v21) >= 0 )
        {
          v22 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v22;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&pidl);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
      if ( Instance < 0 )
        goto LABEL_54;
      v62 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v62);
      if ( Instance < 0 )
      {
LABEL_53:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
LABEL_54:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
        return Instance >= 0;
      }
      v52 = 0;
      v51 = 0;
      memset_0(v70, 0, 0x208uLL);
      v65 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v65;
      }
      v23 = 0LL;
      v69 = 0LL;
      if ( !a3 )
      {
        v24 = ppv;
        v25 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v65);
        if ( v25(v24, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v65) < 0 )
        {
          v26 = 0;
          v27 = 0;
LABEL_31:
          wcscpy(pszStr2, L"search-ms:");
          v28 = v71;
          if ( v27 )
            v28 = pszStr1;
          if ( !StrCmpNICW(v28, pszStr2, 10) )
            goto LABEL_106;
LABEL_34:
          lpVtbl = v62->lpVtbl;
          if ( v65 )
            v30 = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
                    v62,
                    v65,
                    ppv);
          else
            v30 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v62, ppv);
          Instance = v30;
          if ( !v55 && (v54 & 8) == 0 )
          {
LABEL_50:
            if ( v23 )
              CoTaskMemFree(v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v65);
            goto LABEL_53;
          }
          if ( v30 < 0 )
          {
            if ( (v54 & 8) != 0 )
              goto LABEL_50;
            if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
            {
              v45 = (const struct _ITEMIDLIST_ABSOLUTE *)v58;
              if ( v23 )
                v45 = (const struct _ITEMIDLIST_ABSOLUTE *)v23;
              if ( !v27 || v70[0] )
              {
                v46 = v59;
                if ( v59 )
                {
                  if ( (v53 & 0x20000000) == 0 || (v53 & 0x400000) != 0 )
                    v47 = CTaskbandPin::_ProcessDestinationFile(
                            v57,
                            (struct IApplicationResolver *)v62,
                            v45,
                            v53,
                            a5,
                            a6,
                            v60);
                  else
                    v47 = CTaskbandPin::_ProcessDestinationFolder(
                            v57,
                            (struct IApplicationResolver *)v62,
                            v45,
                            v44,
                            a5,
                            a6);
                  Instance = v47;
                  if ( v47 >= 0 )
                    Instance = SHCreateItemFromIDList(
                                 (LPCITEMIDLIST)v45,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 v46);
                }
                else
                {
                  Instance = -2147418113;
                }
              }
              goto LABEL_50;
            }
          }
          else if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
          {
            if ( !v27 )
            {
              memset(pszStr2, 0, sizeof(pszStr2));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
              *(_QWORD *)&pszStr2[4] = -1LL;
              *(_QWORD *)&pszStr2[8] = -1LL;
              Instance = IShellItem_GetString(
                           (struct IShellItem *)ppv,
                           &PKEY_AppUserModel_ID,
                           (unsigned __int16 **)pszStr2);
              if ( Instance < 0 )
              {
                Instance = CTaskbandPin::_GetApplication(v32, (struct IApplicationResolver *)v62, v71, a5, a6, 0LL);
                if ( Instance >= 0 )
                  goto LABEL_47;
              }
              else
              {
                if ( CompareStringOrdinal(
                       *(LPCWCH *)pszStr2,
                       -1,
                       L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI",
                       -1,
                       1) == 2 )
                  goto LABEL_129;
                v33 = &pszStart;
                if ( *(_QWORD *)pszStr2 )
                  v33 = *(const WCHAR **)pszStr2;
                if ( CompareStringOrdinal(v33, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
                  && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
                {
LABEL_129:
                  Instance = -2147467259;
                }
                else
                {
                  if ( !a6 )
                    goto LABEL_47;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                  Instance = SHCreateItemInKnownFolder(
                               &FOLDERID_AppsFolder,
                               0x4000u,
                               *(PCWSTR *)pszStr2,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &ppv);
                  if ( Instance >= 0 )
                  {
                    v49 = *(unsigned __int16 **)pszStr2;
                    memset(pszStr2, 0, sizeof(pszStr2));
                    *a6 = v49;
LABEL_47:
                    if ( a5 )
                    {
                      v50 = (struct IShellItem *)ppv;
                      ppv = 0LL;
                      *a5 = v50;
                    }
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
              goto LABEL_50;
            }
            if ( !a5 && !a6 )
              goto LABEL_50;
            if ( ((v53 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v31, v71))
              && (CPinnedList::_IsLocalHardDisk(v31, v70) || v26) )
            {
              Instance = 0;
              if ( !a5
                || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                                 ppv,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 a5),
                    Instance >= 0) )
              {
                if ( a6 )
                {
                  v48 = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v62->lpVtbl->GetParent)(
                          v62,
                          v65,
                          ppv,
                          a6);
                  Instance = v48;
                  if ( v48 < 0 )
                  {
                    if ( a5 )
                      SafeRelease<IShellItem>(a5);
                  }
                }
              }
              goto LABEL_50;
            }
LABEL_106:
            Instance = -2147467259;
            goto LABEL_50;
          }
          Instance = -2147024891;
          goto LABEL_50;
        }
        a3 = v65;
      }
      pidl = 0LL;
      v35.lpVtbl = a3->lpVtbl;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(pszStr2[8]) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))v35.lpVtbl->GetIDList)(a3, &pszStr2[4]);
      if ( LOBYTE(pszStr2[8]) )
      {
        v36 = **(void ***)pszStr2;
        **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
        if ( v36 )
          CoTaskMemFree(v36);
      }
      if ( Instance >= 0 )
      {
        v68 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v68, &pidl2) >= 0 )
        {
          pidl2 = 0LL;
          *(_QWORD *)pszStr2 = &pidl2;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(pszStr2[8]) = 1;
          v37 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          if ( LOBYTE(pszStr2[8]) )
          {
            v38 = **(void ***)pszStr2;
            **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
            if ( v38 )
              CoTaskMemFree(v38);
          }
          if ( v37 && ILIsParent(pidl2, (void *)pidl) )
          {
            v66 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v66) >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v65);
              v43 = ppv;
              ppv = v66;
              v66 = v43;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
          }
          v39 = (ITEMIDLIST *)pidl2;
          pidl2 = 0LL;
          if ( v39 )
            CoTaskMemFree(v39);
        }
        if ( v65 )
        {
          v52 = 1;
          if ( GetAppPathFromShortcut(v65, (struct IShellItem *)ppv, 0x8000u, v70, 260) >= 0 )
          {
            if ( v56 )
            {
              if ( v70[0] != 58 || v70[1] != 58 || v70[2] != 123 || (v41 = 1, !v70[3]) )
                v41 = 0;
              v51 = v41;
              if ( v55 || CPinnedList::_IsLocalHardDisk(v40, v70) || v41 )
              {
                v23 = (ITEMIDLIST *)pidl;
                v69 = pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
      }
      v26 = v51;
      v27 = v52;
      v42 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v42 )
        CoTaskMemFree(v42);
      if ( Instance < 0 )
        goto LABEL_50;
      if ( v52 && GetAppPathFromShortcut(v65, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) < 0 )
        goto LABEL_34;
      goto LABEL_31;
    }
  }
  return v11;
}
