/*
 * XREFs of ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 * Callers:
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$?R$$TUPoint@Foundation@Windows@winrt@@@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$TAEBUPoint@Foundation@Windows@1@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnArrangementReset@WindowDragInputProviderTelemetry@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?ReceivedHitTestResult@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAXAEBUWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?StartActivity@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?Stop@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAX_N@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TryGetHitTestResultForPoint@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowDragInputProvider::OnArrangementReset(
        RTL_SRWLOCK *this,
        const struct tagSHELL_WND_MGMT_SIMPLE_PAYLOAD *a2)
{
  float v3; // xmm1_4
  __int64 v4; // rdx
  __int64 v5; // rbx
  signed int v6; // eax
  unsigned __int8 v7; // dl
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = (float)*((__int16 *)a2 + 5);
  *(float *)&v9 = (float)*((__int16 *)a2 + 4);
  *((float *)&v9 + 1) = v3;
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"OnArrangementReset");
  v11[0] = (volatile signed __int32 *)&WindowDragInputProviderTelemetry::OnArrangementReset::`vftable';
  WindowDragInputProviderTelemetry::OnArrangementReset::StartActivity(
    (WindowDragInputProviderTelemetry::OnArrangementReset *)v11,
    (const struct winrt::Windows::Foundation::Point *)&v9);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::operator()<std::nullptr_t,winrt::Windows::Foundation::Point>(
    this + 8,
    v4,
    &v9);
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::TryGetHitTestResultForPoint(
    (const struct winrt::Windows::Foundation::Point *)v10,
    (float *)&v9);
  v5 = v10[0];
  if ( v10[0] )
  {
    v8 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v10[0])(
           v10[0],
           &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>,
           &v8);
    if ( v6 < 0 )
    {
      winrt::throw_hresult(v6);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)&this[7],
      (winrt::Windows::Foundation::IUnknown *)&v8);
    if ( v8 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
    }
    WindowDragInputProviderTelemetry::OnArrangementReset::ReceivedHitTestResult(
      (WindowDragInputProviderTelemetry::OnArrangementReset *)v11,
      (const struct winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult *)&this[7]);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  WindowDragInputProviderTelemetry::OnArrangementReset::Stop(
    (WindowDragInputProviderTelemetry::OnArrangementReset *)v11,
    v7);
  if ( v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v10);
  }
  WindowDragInputProviderTelemetry::OnArrangementReset::~OnArrangementReset(v11);
}
