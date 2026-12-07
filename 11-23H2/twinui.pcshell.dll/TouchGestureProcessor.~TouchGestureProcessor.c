/*
 * XREFs of ??1TouchGestureProcessor@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 *     ??1TouchGestureComponent@@UEAA@XZ
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??1PointerEventsDetector@TouchGestureProcessor@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall TouchGestureProcessor::~TouchGestureProcessor(TouchGestureProcessor *this, __int64 a2)
{
  winrt::Windows::Foundation::IUnknown *v3; // rsi
  winrt::Windows::Foundation::IUnknown *v4; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (TouchGestureProcessor *)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
      (_QWORD *)this + 3,
      0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v3 + 88LL))(*(_QWORD *)v3, *((_QWORD *)this + 5));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v3 + 104LL))(*(_QWORD *)v3, *((_QWORD *)this + 6));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v3 + 120LL))(*(_QWORD *)v3, *((_QWORD *)this + 7));
    v4 = (TouchGestureProcessor *)((char *)this + 32);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 232LL))(
      *((_QWORD *)this + 4),
      *((_QWORD *)this + 8));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v4 + 248LL))(*(_QWORD *)v4, *((_QWORD *)this + 9));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v4 + 264LL))(*(_QWORD *)v4, *((_QWORD *)this + 10));
    v5 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(v3, (winrt::Windows::Foundation::IUnknown *)&v5);
    if ( v5 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v5);
    }
  }
  else
  {
    v4 = (TouchGestureProcessor *)((char *)this + 32);
  }
  TouchGestureProcessor::PointerEventsDetector::~PointerEventsDetector(
    (TouchGestureProcessor *)((char *)this + 112),
    a2);
  if ( *(_QWORD *)v4 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v4);
  }
  if ( *(_QWORD *)v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v3);
  }
  if ( *((_QWORD *)this + 2) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 2);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 1);
  }
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this);
  }
}
