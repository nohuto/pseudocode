/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@AEAPEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@AEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1801D3B54
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DA6C0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004A82C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x180157BB8 (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x180159A64 (-Attach@-$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ * &,enum Windows::UI::ViewManagement::ViewSizePreference>(
        _QWORD *a1,
        __int64 *a2,
        HSTRING *a3,
        int *a4)
{
  unsigned int v6; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v9; // rax
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v10; // rax
  __int64 v11; // rbp
  int v12; // eax
  _QWORD *v13; // rbx
  HSTRING *v14; // rcx
  int v15; // eax
  HSTRING v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(
                                                                          0xA8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v9);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::Attach(&v18, (__int64)v10);
    v11 = *a2;
    v17 = *a3;
    v12 = *a4;
    v13 = (_QWORD *)v18;
    v14 = (HSTRING *)(v18 + 120);
    *(_DWORD *)(v18 + 128) = v12;
    v15 = Microsoft::WRL::Wrappers::HString::Set(v14, &v17);
    if ( v15 < 0 )
    {
      v6 = v15;
    }
    else
    {
      v13[12] = v11;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
      *a1 = v13;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
