/*
 * XREFs of _lambda_2fbe770fc9512a1546b07b3150b12f28_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_2fbe770fc9512a1546b07b3150b12f28___::Invoke
 * Callees:
 *     ?CurrentPoint@?$consume_Windows_UI_Core_IPointerEventArgs@UIPointerEventArgs@Core@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$static_lazy@VTouchGestureLogging@@@details@wil@@QEAAPEAVTouchGestureLogging@@P6AXXZ@Z
 *     ?PointerId@?$consume_Windows_UI_Input_IPointerPoint@UIPointerPoint@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ProcessUpEvent@PointerEventsDetector@TouchGestureProcessor@@QEAAXAEBUPointerPoint@Input@UI@Windows@winrt@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_2fbe770fc9512a1546b07b3150b12f28_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_(
        TouchGestureProcessor **a1,
        __int64 a2,
        __int64 *a3)
{
  TouchGestureProcessor *v4; // rbx
  signed int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  TouchGestureProcessor **v10; // [rsp+38h] [rbp-50h] BYREF
  TouchGestureProcessor *v11; // [rsp+40h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+48h] [rbp-40h] BYREF
  TouchGestureProcessor ***v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+70h] [rbp-18h]
  int v15; // [rsp+74h] [rbp-14h]

  v10 = a1;
  winrt::impl::consume_Windows_UI_Core_IPointerEventArgs<winrt::Windows::UI::Core::IPointerEventArgs>::CurrentPoint(
    a3,
    &v9);
  v4 = *a1;
  v11 = v4;
  if ( !*((_BYTE *)v4 + 104) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v4 + 4) + 208LL))(*((_QWORD *)v4 + 4), v9);
    try
    {
      if ( v5 < 0 )
      {
        winrt::throw_hresult(v5);
      }
    }
    catch ( ... )
    {
      TouchGestureProcessor::HandleRecognizerException(*v10);
      v4 = v11;
    }
  }
  TouchGestureProcessor::PointerEventsDetector::ProcessUpEvent(
    (TouchGestureProcessor *)((char *)v4 + 112),
    (const struct winrt::Windows::UI::Input::PointerPoint *)&v9);
  v6 = winrt::impl::consume_Windows_UI_Input_IPointerPoint<winrt::Windows::UI::Input::IPointerPoint>::PointerId(&v9);
  v8 = (_DWORD *)wil::details::static_lazy<TouchGestureLogging>::get(
                   v7,
                   (void (__cdecl *)())_lambda_74816e0b9ff772b7cfffc4dc29af72c4_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    LODWORD(v10) = v6;
    v13 = &v10;
    v14 = 4;
    v15 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v8, (unsigned __int8 *)dword_180871255, 0LL, 0LL, 3u, &v12);
  }
  if ( v9 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v9);
  }
}
