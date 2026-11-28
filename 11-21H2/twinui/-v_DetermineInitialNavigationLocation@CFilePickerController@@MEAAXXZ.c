/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B9184 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180302D48 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18032997C (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18032F160 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18032FB64 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18032FCC4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x18033A850 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18033DE84 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1803485FC (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18034A028 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18034BD50 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803F3AC8 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  char *v2; // rdi
  int (__fastcall *v3)(char *, __int64 *); // rbx
  unsigned int i; // r15d
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, _QWORD); // rdi
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v8)(_QWORD, const PROPERTYKEY *, LPCWCH *); // rdi
  IBindCtx *v9; // rdx
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v11)(_QWORD, GUID *, char *); // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  struct IShellItem **v14; // rdi
  __int64 v15; // r9
  int LastLocation; // ebx
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, char *); // rbx
  IBindCtx *v19; // rcx
  __int64 v20; // rdx
  IBindCtx *v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  __int64 v24; // [rsp+40h] [rbp-18h]
  __int64 v25; // [rsp+48h] [rbp-10h]
  struct IShellItem *v26; // [rsp+A0h] [rbp+48h] BYREF
  void (__fastcall ***v27)(_QWORD, GUID *, char *); // [rsp+A8h] [rbp+50h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+60h] BYREF

  if ( !*((_BYTE *)this + 1048)
    || (v2 = (char *)this - 48, !CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48))) )
  {
    v12 = *((_QWORD *)this + 32);
    v13 = *(_QWORD *)(v12 + 56);
    v14 = (struct IShellItem **)((char *)this + 144);
    if ( v13 )
    {
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 18, v13);
      *((_BYTE *)this + 264) = 1;
      LastLocation = 0;
    }
    else
    {
      v17 = *(_QWORD *)(v12 + 80);
      if ( !v17
        || (v18 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 32LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18),
            LastLocation = v18(v17, (char *)this + 144),
            LastLocation < 0) )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
        LastLocation = CPickerStatePersistence::GetLastLocation(
                         (CFilePickerController *)((char *)this + 200),
                         (struct IShellItem **)this + 18);
        if ( LastLocation < 0 )
          goto LABEL_28;
        LastLocation = CPickerController::_ValidatePersistedLocationForMode(this, *v14);
        if ( LastLocation < 0 )
          goto LABEL_28;
      }
    }
    v27 = 0LL;
    if ( (int)NamespaceRestrictionHelper::ShouldNavigateToFolder(
                (NamespaceRestrictionHelper *)&v27,
                *v14,
                (bool *)&v26,
                v15) >= 0
      && !(_BYTE)v26 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
      LastLocation = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_28:
    if ( LastLocation >= 0
      || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18),
          (int)CFilePickerController::GetPickerOverrideFolder(v19, (struct IShellItem **)this + 18) >= 0) )
    {
      if ( (int)CPickerController::_ValidateInitialLocation(this) >= 0 )
      {
        if ( (int)GetLibraryAncestor(*v14, v20, (IUnknown **)&v26) < 0 )
          return;
        ((void (__fastcall *)(struct IShellItem *))v26->lpVtbl->Release)(v26);
        if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
          return;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
    CPickerController::_MapFolderToPreferredLocation(
      v21,
      *(struct IShellItem **)(*((_QWORD *)this + 32) + 64LL),
      (struct IShellItem **)this + 18);
    return;
  }
  v28 = 0LL;
  v3 = *(int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v2 + 112LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  if ( v3(v2, &v28) >= 0 )
  {
    LODWORD(v26) = 0;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v28 + 56LL))(v28, &v26) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v26; ++i )
      {
        v22 = 0LL;
        v5 = v28;
        v6 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v28 + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        if ( v6(v5, i, &v22) >= 0 )
        {
          v27 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v22, (__int64 *)&v27) >= 0 )
          {
            lpString1 = 0LL;
            v24 = 0LL;
            v25 = 0LL;
            v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
            v8 = (int (__fastcall *)(_QWORD, const PROPERTYKEY *, LPCWCH *))(*v27)[17];
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            v24 = -1LL;
            v25 = -1LL;
            if ( v8(v7, &PKEY_AppUserModel_ID, &lpString1) >= 0
              && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 132), -1, 1) == 2 )
            {
              v29 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
              if ( (int)BindCtx_CreateWithObjectParam_3((__int64)L"BindApplicationAsFolder", v9, &v29) >= 0
                && ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, char *), __int64))(*v27)[12])(v27, v29) >= 0 )
              {
                v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
                v11 = **v27;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
                v11(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (char *)this + 144);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
}
