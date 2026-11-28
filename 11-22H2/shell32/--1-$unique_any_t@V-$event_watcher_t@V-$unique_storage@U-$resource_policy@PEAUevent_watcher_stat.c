/*
 * XREFs of ??1?$unique_any_t@V?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1805FCEC4
 * Callers:
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$3 @ 0x180188358 (_DeviceLostHelper--DeviceLostHelper_--_1_--dtor$3.c)
 * Callees:
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BEBF8 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

wil::details::event_watcher_state *__fastcall wil::unique_any_t<wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>(
        wil::details::event_watcher_state **a1)
{
  wil::details::event_watcher_state *v1; // rcx
  wil::details::event_watcher_state *result; // rax

  v1 = *a1;
  if ( v1 )
    return wil::details::event_watcher_state::`scalar deleting destructor'(v1);
  return result;
}
