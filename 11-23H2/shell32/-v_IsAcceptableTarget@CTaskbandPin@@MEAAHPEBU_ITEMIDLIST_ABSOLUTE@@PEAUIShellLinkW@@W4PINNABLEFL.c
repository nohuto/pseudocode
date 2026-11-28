/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18000EEA0 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x18000F0E8 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18000F644 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x180010314 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18002743C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18008964C (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18049EA98 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x18049EE10 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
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
  char v8; // r13
  unsigned int v11; // r14d
  unsigned int v12; // eax
  CPinnedList *v13; // rcx
  HRESULT Instance; // r15d
  void *v15; // rbx
  int (__fastcall *v16)(void *, GUID *, struct IShellLinkW **); // rsi
  struct IShellLinkW *v17; // rbx
  HRESULT (__stdcall *SetIconLocation)(IShellLinkW *, LPCWSTR, int); // rsi
  CTaskbandPin *v19; // rcx
  struct IShellItem **v20; // r8
  struct IShellItemVtbl *v21; // rcx
  char v22; // bl
  char v23; // r13
  ITEMIDLIST *v24; // rsi
  void *v25; // rbx
  __int64 (__fastcall *v26)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rdi
  int v27; // eax
  int v28; // edi
  unsigned __int16 *v29; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  HRESULT v31; // eax
  int v32; // eax
  CPinnedList *v33; // rcx
  CTaskbandPin *v34; // rcx
  const WCHAR *v35; // rcx
  unsigned __int16 **v36; // rbx
  struct IShellItem *v38; // rax
  struct IShellLinkW v39; // rax
  void *v40; // rcx
  bool v41; // di
  void *v42; // rcx
  ITEMIDLIST *v43; // rcx
  CPinnedList *v44; // rcx
  ITEMIDLIST *v45; // rcx
  unsigned __int16 **v46; // rbx
  void *v47; // rcx
  unsigned int v48; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v49; // rdi
  void **v50; // r13
  int v51; // eax
  unsigned __int16 *v52; // rax
  int v53; // [rsp+44h] [rbp-BCh]
  unsigned int v54; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 **v55; // [rsp+50h] [rbp-B0h]
  int v56; // [rsp+58h] [rbp-A8h]
  int v57; // [rsp+5Ch] [rbp-A4h]
  CTaskbandPin *v58; // [rsp+60h] [rbp-A0h]
  const ITEMIDLIST *v59; // [rsp+68h] [rbp-98h]
  void **v60; // [rsp+70h] [rbp-90h]
  unsigned __int16 **v61; // [rsp+78h] [rbp-88h]
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  struct IShellLinkW *v63; // [rsp+88h] [rbp-78h] BYREF
  struct IShellItem v64; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszStr2[12]; // [rsp+98h] [rbp-68h] BYREF
  LPCITEMIDLIST pidl; // [rsp+B0h] [rbp-50h] BYREF
  void *v67; // [rsp+B8h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+C0h] [rbp-40h] BYREF
  void *v69; // [rsp+C8h] [rbp-38h] BYREF
  LPCITEMIDLIST v70; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v71[264]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v72[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR pszStr1[264]; // [rsp+500h] [rbp+400h] BYREF

  v8 = a4;
  v56 = a4;
  v59 = a2;
  v58 = a1;
  v55 = a6;
  v61 = a7;
  v60 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v53 = a4 & 4;
  v12 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v54 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v72, 0x104u, &v54) >= 0 )
  {
    v57 = v8 & 2;
    if ( (v8 & 2) == 0 || (v8 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v72) || (v54 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_56;
      v63 = 0LL;
      v15 = ppv;
      v16 = **(int (__fastcall ***)(void *, GUID *, struct IShellLinkW **))ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v63);
      if ( v16(v15, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v63) < 0 )
        goto LABEL_21;
      memset(pszStr2, 0, sizeof(pszStr2));
      v17 = v63;
      SetIconLocation = v63->lpVtbl->SetIconLocation;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      *(_QWORD *)&pszStr2[4] = -1LL;
      *(_QWORD *)&pszStr2[8] = -1LL;
      if ( ((int (__fastcall *)(struct IShellLinkW *, void *, WCHAR *))SetIconLocation)(
             v17,
             &PKEY_AppUserModel_ParentID,
             pszStr2) >= 0
        && *(_QWORD *)pszStr2
        && **(_WORD **)pszStr2 )
      {
        Instance = -2147467259;
      }
      if ( (v8 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v19, (struct IShellItem2 *)v63) )
        Instance = -2147467259;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      if ( Instance >= 0 )
      {
LABEL_21:
        v64.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v64, v20) >= 0 )
        {
          v21 = (struct IShellItemVtbl *)ppv;
          ppv = v64.lpVtbl;
          v64.lpVtbl = v21;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v63);
      if ( Instance < 0 )
        goto LABEL_56;
      v64.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v64.lpVtbl);
      if ( Instance < 0 )
      {
LABEL_55:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
LABEL_56:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
        return Instance >= 0;
      }
      v22 = 0;
      v23 = 0;
      memset_0(v71, 0, 0x208uLL);
      v63 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v63;
      }
      v24 = 0LL;
      v70 = 0LL;
      if ( !a3 )
      {
        v25 = ppv;
        v26 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v63);
        v27 = v26(v25, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v63);
        v22 = 0;
        if ( v27 < 0 )
        {
          v28 = v53;
LABEL_31:
          wcscpy(pszStr2, L"search-ms:");
          v29 = v72;
          if ( v22 )
            v29 = pszStr1;
          if ( !StrCmpNICW(v29, pszStr2, 10) )
            goto LABEL_103;
LABEL_34:
          QueryInterface = v64.lpVtbl->QueryInterface;
          if ( v63 )
            v31 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *))QueryInterface + 11))(
                    v64.lpVtbl,
                    v63,
                    ppv);
          else
            v31 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, void *))QueryInterface + 10))(v64.lpVtbl, ppv);
          Instance = v31;
          if ( v28 )
          {
            v32 = v56 & 8;
          }
          else
          {
            v32 = v56 & 8;
            if ( (v56 & 8) == 0 )
            {
LABEL_52:
              if ( v24 )
                CoTaskMemFree(v24);
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v63);
              goto LABEL_55;
            }
          }
          if ( Instance < 0 )
          {
            if ( v32 )
              goto LABEL_52;
            if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
            {
              v49 = (const struct _ITEMIDLIST_ABSOLUTE *)v59;
              if ( v24 )
                v49 = (const struct _ITEMIDLIST_ABSOLUTE *)v24;
              if ( !v22 || v71[0] )
              {
                v50 = v60;
                if ( v60 )
                {
                  if ( (v54 & 0x20000000) == 0 || (v54 & 0x400000) != 0 )
                    v51 = CTaskbandPin::_ProcessDestinationFile(
                            v58,
                            (struct IApplicationResolver *)v64.lpVtbl,
                            v49,
                            v54,
                            a5,
                            v55,
                            v61);
                  else
                    v51 = CTaskbandPin::_ProcessDestinationFolder(
                            v58,
                            (struct IApplicationResolver *)v64.lpVtbl,
                            v49,
                            v48,
                            a5,
                            v55);
                  Instance = v51;
                  if ( v51 >= 0 )
                    Instance = SHCreateItemFromIDList(
                                 (LPCITEMIDLIST)v49,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 v50);
                }
                else
                {
                  Instance = -2147418113;
                }
              }
              goto LABEL_52;
            }
          }
          else if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
          {
            if ( !v22 )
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
                Instance = CTaskbandPin::_GetApplication(
                             v34,
                             (struct IApplicationResolver *)v64.lpVtbl,
                             v72,
                             a5,
                             v55,
                             0LL);
                if ( Instance >= 0 )
                  goto LABEL_49;
              }
              else
              {
                if ( CompareStringOrdinal(
                       *(LPCWCH *)pszStr2,
                       -1,
                       L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI",
                       -1,
                       1) == 2 )
                  goto LABEL_130;
                v35 = &pszStart;
                if ( *(_QWORD *)pszStr2 )
                  v35 = *(const WCHAR **)pszStr2;
                if ( CompareStringOrdinal(v35, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
                  && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
                {
LABEL_130:
                  Instance = -2147467259;
                }
                else
                {
                  v36 = v55;
                  if ( !v55 )
                  {
LABEL_49:
                    if ( a5 )
                    {
                      v38 = (struct IShellItem *)ppv;
                      ppv = 0LL;
                      *a5 = v38;
                    }
                    goto LABEL_51;
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                  Instance = SHCreateItemInKnownFolder(
                               &FOLDERID_AppsFolder,
                               0x4000u,
                               *(PCWSTR *)pszStr2,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &ppv);
                  if ( Instance >= 0 )
                  {
                    v52 = *(unsigned __int16 **)pszStr2;
                    memset(pszStr2, 0, sizeof(pszStr2));
                    *v36 = v52;
                    goto LABEL_49;
                  }
                }
              }
LABEL_51:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
              goto LABEL_52;
            }
            v46 = v55;
            if ( !a5 && !v55 )
              goto LABEL_52;
            if ( ((v54 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v33, v72))
              && (CPinnedList::_IsLocalHardDisk(v33, v71) || v23) )
            {
              Instance = 0;
              if ( !a5
                || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                                 ppv,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 a5),
                    Instance >= 0) )
              {
                if ( v46 )
                {
                  Instance = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *, unsigned __int16 **))v64.lpVtbl->QueryInterface
                              + 4))(
                               v64.lpVtbl,
                               v63,
                               ppv,
                               v46);
                  if ( Instance < 0 )
                  {
                    if ( a5 )
                      SafeRelease<IShellItem>(a5);
                  }
                }
              }
              goto LABEL_52;
            }
LABEL_103:
            Instance = -2147467259;
            goto LABEL_52;
          }
          Instance = -2147024891;
          goto LABEL_52;
        }
        a3 = v63;
      }
      pidl = 0LL;
      v39.lpVtbl = a3->lpVtbl;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(pszStr2[8]) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))v39.lpVtbl->GetIDList)(a3, &pszStr2[4]);
      if ( LOBYTE(pszStr2[8]) )
      {
        v40 = **(void ***)pszStr2;
        **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
        if ( v40 )
          CoTaskMemFree(v40);
      }
      if ( Instance < 0 )
      {
        v28 = v53;
      }
      else
      {
        v69 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v69, &pidl2) >= 0 )
        {
          pidl2 = 0LL;
          *(_QWORD *)pszStr2 = &pidl2;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(pszStr2[8]) = 1;
          v41 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          if ( LOBYTE(pszStr2[8]) )
          {
            v42 = **(void ***)pszStr2;
            **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
            if ( v42 )
              CoTaskMemFree(v42);
          }
          if ( v41 && ILIsParent(pidl2, (void *)pidl) )
          {
            v67 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v67) >= 0 )
            {
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v63);
              v47 = ppv;
              ppv = v67;
              v67 = v47;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
          }
          v43 = (ITEMIDLIST *)pidl2;
          pidl2 = 0LL;
          if ( v43 )
            CoTaskMemFree(v43);
        }
        if ( v63 && (v22 = 1, GetAppPathFromShortcut(v63, (struct IShellItem *)ppv, 0x8000u, v71, 260) >= 0) && v57 )
        {
          if ( v71[0] != 58 || v71[1] != 58 || v71[2] != 123 || (v23 = 1, !v71[3]) )
            v23 = 0;
          v28 = v53;
          if ( v53 || CPinnedList::_IsLocalHardDisk(v44, v71) || v23 )
          {
            v24 = (ITEMIDLIST *)pidl;
            v70 = pidl;
            pidl = 0LL;
          }
        }
        else
        {
          v28 = v53;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
      }
      v45 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v45 )
        CoTaskMemFree(v45);
      if ( Instance < 0 )
        goto LABEL_52;
      if ( v22 && GetAppPathFromShortcut(v63, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) < 0 )
        goto LABEL_34;
      goto LABEL_31;
    }
  }
  return v11;
}
