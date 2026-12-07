/*
 * XREFs of ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlSnapAssistViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$com_copy@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??$convert_from_abi@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@wil@@YA?AUIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$MakeAndInitializeOrThrow@VAppViewDataSourceAdapter@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@9UI@Internal@Windows@winrt@@@wil@@YA?AV?$ComPtr@VAppViewDataSourceAdapter@@@WRL@Microsoft@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@$$QEAPEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?InternalRelease@?$ComPtr@VAppViewDataSourceAdapter@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 AppViewDataSourceAdapter_CreateInstance(int a1, ...)
{
  _QWORD *v1; // rbx
  int v2; // eax
  winrt::Windows::Foundation::IUnknown *v4; // rax
  int v5; // [rsp+20h] [rbp-48h]
  struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v10; // [rsp+70h] [rbp+8h] BYREF
  struct IApplicationViewCollection *v11; // [rsp+78h] [rbp+10h] BYREF
  va_list va; // [rsp+78h] [rbp+10h]
  int *v13; // [rsp+80h] [rbp+18h] BYREF
  va_list va1; // [rsp+80h] [rbp+18h]
  struct IImmersiveShellHookService *v15; // [rsp+88h] [rbp+20h] BYREF
  va_list va2; // [rsp+88h] [rbp+20h]
  __int64 (__fastcall ***v17)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+28h] BYREF
  va_list va3; // [rsp+90h] [rbp+28h]
  __int64 (__fastcall ***v19)(_QWORD, const GUID *, _QWORD *); // [rsp+98h] [rbp+30h]
  _QWORD *v20; // [rsp+A0h] [rbp+38h] BYREF
  va_list va4; // [rsp+A0h] [rbp+38h]
  va_list va5; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v11 = va_arg(va1, struct IApplicationViewCollection *);
  va_copy(va2, va1);
  v13 = va_arg(va2, int *);
  va_copy(va3, va2);
  v15 = va_arg(va3, struct IImmersiveShellHookService *);
  va_copy(va4, va3);
  v17 = va_arg(va4, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *));
  v19 = va_arg(va4, __int64 (__fastcall ***)(_QWORD, const GUID *, _QWORD *));
  va_copy(va5, va4);
  v20 = va_arg(va5, _QWORD *);
  v10 = a1;
  v1 = v20;
  *v20 = 0LL;
  wil::com_copy<Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice,IInspectable * &>(
    v8,
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))va3);
  v20 = 0LL;
  if ( v19 )
  {
    v4 = (winrt::Windows::Foundation::IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>(
                                                   &v6,
                                                   v19);
    winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)va4, v4);
    if ( v6 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v6);
    }
  }
  v6 = (struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *)v8[0];
  wil::MakeAndInitializeOrThrow<AppViewDataSourceAdapter,enum DesktopSwitcherDataSourceScopeOptions &,IApplicationViewCollection * &,IApplicationViewIconLoader * &,IImmersiveShellHookService * &,Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *,winrt::Windows::Internal::UI::Shell::IWindowTabExtension &>(
    &v7,
    &v10,
    (struct IApplicationViewCollection **)va,
    (int **)va1,
    (struct IImmersiveShellHookService **)va2,
    &v6,
    (winrt::Windows::Foundation::IUnknown *)va4);
  v2 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>>(
         v7,
         &GUID_12faaf23_7a01_4f04_95ca_c33c158afdf1,
         v1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      539LL,
      (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
      (const char *)(unsigned int)v2,
      v5);
  }
  Microsoft::WRL::ComPtr<AppViewDataSourceAdapter>::InternalRelease(&v7);
  if ( v20 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)va4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v8);
  return 0LL;
}
