/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@AEAPEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@AEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 * Callees:
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ * &,enum Windows::UI::ViewManagement::ViewSizePreference>(
        _QWORD *a1,
        __int64 *a2,
        HSTRING *a3,
        _DWORD *a4)
{
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v8; // rax
  int v9; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v10; // rax
  HSTRING v11; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rbx
  HSTRING *v14; // rcx
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v16; // [rsp+20h] [rbp-18h] BYREF
  HSTRING v17; // [rsp+28h] [rbp-10h] BYREF
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(
                                                                          0xA8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v8);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::Attach(&v18, (__int64)v10);
    v11 = *a3;
    v12 = *a2;
    v16 = 0LL;
    v17 = v11;
    LODWORD(v11) = *a4;
    v13 = (_QWORD *)v18;
    v14 = (HSTRING *)(v18 + 120);
    *(_DWORD *)(v18 + 128) = (_DWORD)v11;
    v9 = Microsoft::WRL::Wrappers::HString::Set(v14, &v17);
    if ( v9 >= 0 )
    {
      v13[12] = v12;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
      *a1 = v13;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v16);
  return (unsigned int)v9;
}
