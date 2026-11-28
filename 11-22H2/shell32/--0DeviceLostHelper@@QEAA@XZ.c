/*
 * XREFs of ??0DeviceLostHelper@@QEAA@XZ @ 0x1800C04B0
 * Callers:
 *     ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x1800C0E0C (--0Wallpaper2@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1800BF210 (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800BF26C (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
DeviceLostHelper *__fastcall DeviceLostHelper::DeviceLostHelper(DeviceLostHelper *this)
{
  _QWORD *v2; // rcx
  _BYTE v4[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v5[15]; // [rsp+38h] [rbp-90h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_QWORD *)((char *)this + 24);
  *v2 = 0LL;
  *((_DWORD *)this + 8) = 0;
  v5[0] = off_1806D3448;
  v5[1] = this;
  v5[13] = v5;
  wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    (__int64)v2,
    (__int64)v4);
  wistd::function<void (void)>::~function<void (void)>((__int64)v4);
  return this;
}
