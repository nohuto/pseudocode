/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@AEAPEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@AEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1801F00F8
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801F6F14 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800343A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18018902C (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x18018AFF4 (-Attach@-$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ * &,enum Windows::UI::ViewManagement::ViewSizePreference>(
        _QWORD *a1,
        __int64 *a2,
        HSTRING *a3,
        _DWORD *a4)
{
  void *v8; // rax
  int v9; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v10; // rax
  HSTRING v11; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rbx
  HSTRING *v14; // rcx
  void *v16; // [rsp+20h] [rbp-18h] BYREF
  HSTRING v17; // [rsp+28h] [rbp-10h] BYREF
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)v8);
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
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)v9;
}
