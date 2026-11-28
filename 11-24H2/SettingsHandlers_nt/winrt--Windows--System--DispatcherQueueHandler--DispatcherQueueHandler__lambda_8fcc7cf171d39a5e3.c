/*
 * XREFs of winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___ @ 0x18018AB74
 * Callers:
 *     ?QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AC2C8 (-QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x18015CE00 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___(
        _QWORD *a1,
        winrt::impl **a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0x18uLL);
  v5[2] = 1;
  winrt::hstring::hstring((winrt::hstring *)(v5 + 4), a2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_1802FBEA8;
  *a1 = v5;
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  return a1;
}
