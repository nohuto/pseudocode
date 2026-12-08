/*
 * XREFs of _lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_
 * Callers:
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::dtor$42
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___::Release
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (RTL_SRWLOCK *)(a1 + 48);
  if ( v2->Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v2);
  }
  v3 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 8));
  }
}
