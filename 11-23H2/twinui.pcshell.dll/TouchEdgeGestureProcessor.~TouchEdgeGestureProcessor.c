/*
 * XREFs of ??1TouchEdgeGestureProcessor@@QEAA@XZ
 * Callers:
 *     ??1TouchEdgeGestureManager@@UEAA@XZ
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$8
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 */

void __fastcall TouchEdgeGestureProcessor::~TouchEdgeGestureProcessor(TouchEdgeGestureProcessor *this, __int64 a2)
{
  winrt::Windows::Foundation::IUnknown *v3; // rdi
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (TouchEdgeGestureProcessor *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
  {
    TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration((__int64)this, 0);
    v6 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(v3, (winrt::Windows::Foundation::IUnknown *)&v6);
    if ( v6 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v6);
    }
  }
  if ( *((_QWORD *)this + 14) )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((TouchEdgeGestureProcessor *)((char *)this + 112));
  }
  if ( *(_QWORD *)v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v3);
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 24,
    a2);
  v5 = (wil::details *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    wil::details::delete_wnf_subscription_state(v5, v4);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 1);
  }
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this);
  }
}
