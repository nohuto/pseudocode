/*
 * XREFs of _lambda_2da415b89f76c27a0f54e8c02bb30f50_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::PackageCatalog_winrt::Windows::ApplicationModel::PackageInstallingEventArgs___lambda_2da415b89f76c27a0f54e8c02bb30f50___::Invoke
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageInstallingEventArgs@UIPackageInstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Package@?$consume_Windows_ApplicationModel_IPackageInstallingEventArgs@UIPackageInstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c6ba9d0e3b7f29cae293d336d79dd692___
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_2da415b89f76c27a0f54e8c02bb30f50_::operator()(
        __int64 *a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // esi
  volatile signed __int32 *v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  if ( winrt::impl::consume_Windows_ApplicationModel_IPackageInstallingEventArgs<winrt::Windows::ApplicationModel::IPackageInstallingEventArgs>::IsComplete(a3) )
  {
    v6 = winrt::impl::consume_Windows_ApplicationModel_IPackageInstallingEventArgs<winrt::Windows::ApplicationModel::IPackageInstallingEventArgs>::Package(
           a3,
           &v12);
    v7 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
           v6,
           &v14);
    winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
      v7,
      &v11);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v14);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v12);
    if ( winrt::operator==((__int64)&v11, &qword_18098F1F0) )
    {
      v8 = *a1;
      v14 = v8;
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)&v14);
      v14 = v8;
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)&v14);
      v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_c6ba9d0e3b7f29cae293d336d79dd692___(
              v9,
              (volatile signed __int32 *)&v14);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          132LL,
          (__int64)"pcshell\\twinui\\themecoordinator\\lib\\themecoordinator.cpp",
          (const char *)(unsigned int)v10);
      }
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    winrt::hstring::~hstring(&v11);
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(a2);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a3);
}
