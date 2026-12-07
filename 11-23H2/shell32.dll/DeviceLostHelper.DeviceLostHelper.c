/*
 * XREFs of ??0DeviceLostHelper@@QEAA@XZ
 * Callers:
 *     ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z
 * Callees:
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
DeviceLostHelper *__fastcall DeviceLostHelper::DeviceLostHelper(DeviceLostHelper *this)
{
  wil::details::event_watcher_state **v2; // rcx
  _BYTE v4[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v5[15]; // [rsp+38h] [rbp-90h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v2 = (wil::details::event_watcher_state **)((char *)this + 24);
  *v2 = 0LL;
  *((_DWORD *)this + 8) = 0;
  v5[0] = off_1806D0948;
  v5[1] = this;
  v5[13] = v5;
  wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    v2,
    (__int64)v4);
  wistd::function<void (void)>::~function<void (void)>((__int64)v4);
  return this;
}
