/*
 * XREFs of ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1803877A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InitVariantFromIDList @ 0x180075D04 (InitVariantFromIDList.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180387584 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_180387584.c)
 *     ?IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z @ 0x180387724 (-IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180387C04 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x180387CA0 (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBandProxy::NavigateToPIDL(CBandProxy *this, const ITEMIDLIST *a2, struct tagVARIANT *a3)
{
  CBandProxy *v6; // rcx
  HRESULT Browser; // ebx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  HWND v10; // rdx
  int v12; // [rsp+40h] [rbp-49h] BYREF
  int v13; // [rsp+44h] [rbp-45h] BYREF
  struct IUnknown *v14; // [rsp+48h] [rbp-41h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h] BYREF
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-29h] BYREF
  TrayHelpers *v18; // [rsp+68h] [rbp-21h] BYREF
  __int64 v19; // [rsp+70h] [rbp-19h] BYREF
  __int64 v20; // [rsp+78h] [rbp-11h] BYREF
  __int128 v21; // [rsp+80h] [rbp-9h] BYREF
  __int64 v22; // [rsp+90h] [rbp+7h]
  VARIANTARG pvarg; // [rsp+98h] [rbp+Fh] BYREF

  Browser = CBandProxy::_GetBrowser(this, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&v14);
  if ( Browser < 0 )
  {
    if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      Browser = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
                  ppv,
                  0LL,
                  1LL,
                  &ppidlLast,
                  &GUID_000214e4_0000_0000_c000_000000000046,
                  0LL,
                  &v15);
      if ( Browser >= 0 )
      {
        v20 = 0LL;
        v19 = 0LL;
        v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
        v9 = **v8;
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v19);
        if ( v9(v8, &GUID_00000114_0000_0000_c000_000000000046, &v19) >= 0
          && (*(int (__fastcall **)(__int64, TrayHelpers **))(*(_QWORD *)v19 + 24LL))(v19, &v18) >= 0
          && TrayHelpers::IsPrimaryTray(v18, v10) )
        {
          v12 = 64;
          v13 = 0;
          Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
            &v20,
            &v13,
            &v12);
        }
        Browser = SHInvokeCommandOnContextMenu(0LL, v20, v15, 1024LL, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    CBandProxy::_MakeBrowserVisible(v6, v14);
    Browser = InitVariantFromIDList((const struct _ITEMIDLIST_RELATIVE *)a2, &pvarg);
    if ( Browser >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      Browser = ((__int64 (__fastcall *)(struct IUnknown *, VARIANTARG *, struct tagVARIANT *, __int128 *, __int128 *, __int128 *))v14->lpVtbl[17].AddRef)(
                  v14,
                  &pvarg,
                  a3,
                  &v21,
                  &v21,
                  &v21);
      VariantClear(&pvarg);
    }
    ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)Browser;
}
