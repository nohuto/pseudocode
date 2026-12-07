/*
 * XREFs of ??1?$com_ptr@VTouchEdgeGripperHost@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_7c27b082a2d594abdbf5dd9e5359180a_::_lambda_invoker_cdecl__::_1_::dtor$0
 *     __lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const_&__::_1_::dtor$0
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$7
 *     _TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _TouchEdgeGripperHost::EnsureXamlHostThreadStarted_::_1_::dtor$0
 *     _TouchEdgeGripperHost::HideGripperAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VTouchEdgeGripperHost@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<TouchEdgeGripperHost>::~com_ptr<TouchEdgeGripperHost>(volatile __int64 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<TouchEdgeGripperHost>::unconditional_release_ref(a1);
  }
  return result;
}
