/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180343270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180098A90 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D4C34 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x1803209DC (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180326348 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x180326D94 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x180326F1C (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ??$As@UIShellItem@@@?$ComPtr@UIShellItem2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E508 (--$As@UIShellItem@@@-$ComPtr@UIShellItem2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180331C00 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180335644 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180341048 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x180342EB8 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180344D58 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803F6218 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  char *v2; // rdi
  int (__fastcall *v3)(char *, __int64 *); // rbx
  unsigned int i; // r14d
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rdi
  IBindCtx *v7; // rdx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  struct IShellItem **v11; // rdi
  int v12; // r8d
  int v13; // r14d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, char *); // r14
  struct IShellItem *v16; // rcx
  struct IShellItem *v17; // rcx
  struct IShellItem **v18; // rbx
  int ShouldAllowAccessToFolder; // eax
  struct IShellItem *v20; // rcx
  struct IShellItem *v21; // rcx
  __int64 v22; // rdx
  struct IShellItem *v23; // rcx
  struct IShellItem *v24; // rcx
  struct IShellItem *v25; // rcx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h]
  __int64 v29; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IShellItem *v31; // [rsp+90h] [rbp+40h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp+48h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+58h] BYREF

  if ( *((_BYTE *)this + 1048) )
  {
    v2 = (char *)this - 48;
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
    {
      v33 = 0LL;
      v3 = *(int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v2 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( v3(v2, &v33) >= 0 )
      {
        LODWORD(v31) = 0;
        if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v33 + 56LL))(v33, &v31) >= 0 )
        {
          for ( i = 0; i < (unsigned int)v31; ++i )
          {
            v26 = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v33 + 64LL))(v33, i, &v26) >= 0 )
            {
              v32 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v26, (__int64 *)&v32) >= 0 )
              {
                lpString1 = 0LL;
                v28 = 0LL;
                v29 = 0LL;
                v5 = v32;
                v6 = (*v32)[17];
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                v28 = -1LL;
                v29 = -1LL;
                if ( (int)v6(v5, &PKEY_AppUserModel_ID.fmtid, (__int64 *)&lpString1) >= 0
                  && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 132), -1, 1) == 2 )
                {
                  v34 = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
                  if ( (int)BindCtx_CreateWithObjectParam_3((__int64)L"BindApplicationAsFolder", v7, &v34) >= 0
                    && ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v32)[12])(
                         v32,
                         v34) >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IShellItem2>::As<IShellItem>(&v32, (__int64 *)this + 18);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
            }
            v8 = v26;
            if ( v26 )
            {
              v26 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      return;
    }
  }
  v9 = *((_QWORD *)this + 32);
  v10 = *(_QWORD *)(v9 + 56);
  v11 = (struct IShellItem **)((char *)this + 144);
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 18, v10);
    *((_BYTE *)this + 264) = 1;
    v13 = 0;
  }
  else
  {
    v14 = *(_QWORD *)(v9 + 80);
    if ( !v14 )
      goto LABEL_52;
    v15 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 32LL);
    v16 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
    }
    v13 = v15(v14, (char *)this + 144);
    if ( v13 < 0 )
    {
LABEL_52:
      v17 = *v11;
      if ( *v11 )
      {
        *v11 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
      }
      v18 = (struct IShellItem **)((char *)this + 144);
      if ( CPickerStatePersistence::GetLastLocation(
             (CFilePickerController *)((char *)this + 200),
             (struct IShellItem **)this + 18) < 0 )
        goto LABEL_37;
      v13 = CPickerController::_ValidatePersistedLocationForMode(this, *v11);
      if ( v13 < 0 )
        goto LABEL_37;
    }
  }
  v18 = (struct IShellItem **)((char *)this + 144);
  v32 = 0LL;
  LOBYTE(v31) = 0;
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                (NamespaceRestrictionHelper *)&v32,
                                *v11,
                                v12,
                                (bool *)&v31);
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !(_BYTE)v31 )
    {
      v20 = *v11;
      if ( *v11 )
      {
        *v11 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
      }
      v13 = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  if ( v13 >= 0 )
  {
LABEL_40:
    if ( (int)CPickerController::_ValidateInitialLocation(this) >= 0 )
    {
      if ( (int)GetLibraryAncestor(*v18, v22, (IUnknown **)&v31) < 0 )
        return;
      ((void (__fastcall *)(struct IShellItem *))v31->lpVtbl->Release)(v31);
      if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
        return;
      v23 = *v18;
      if ( *v18 )
      {
        *v18 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
      }
    }
    goto LABEL_45;
  }
LABEL_37:
  v21 = *v18;
  if ( *v18 )
  {
    *v18 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
  }
  if ( (int)CFilePickerController::GetPickerOverrideFolder((IBindCtx *)v21, v18) >= 0 )
    goto LABEL_40;
LABEL_45:
  v24 = *v18;
  if ( *v18 )
  {
    *v18 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v24->lpVtbl->Release)(v24);
  }
  v25 = *v18;
  if ( *v18 )
  {
    *v18 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v25->lpVtbl->Release)(v25);
  }
  CPickerController::_MapFolderToPreferredLocation(
    (IBindCtx *)v25,
    *(struct IShellItem **)(*((_QWORD *)this + 32) + 64LL),
    v18);
}
