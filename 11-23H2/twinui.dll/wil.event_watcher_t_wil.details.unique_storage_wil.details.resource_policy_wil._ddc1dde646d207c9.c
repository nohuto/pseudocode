/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ
 * Callees:
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z
 *     ??0?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@$$QEAV012@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z
 *     ?get@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEBAPEAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        wil::details::event_watcher_state **a1,
        wil::details *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  PTP_WAIT ThreadpoolWait; // rax
  const char *v10; // r9
  _TP_WAIT *v11; // r14
  PTP_WAIT v12; // rbp
  wil::details::event_watcher_state *v13; // rbp
  void *unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ; // rax
  void *v15; // rdx
  DWORD LastError; // ebx
  unsigned int v18; // ebx
  void *v19; // rdx
  void *v20; // rdx
  DWORD v21; // ebx
  void *v22; // rdx
  void *v23; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v25; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3660LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  v25 = a2;
  v7 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    wistd::function<void (void)>::function<void (void)>((__int64)v7, a3);
    __0__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA___QEAV012__Z(
      v8 + 15,
      &v25);
    v8[16] = 0LL;
    ThreadpoolWait = CreateThreadpoolWait(
                       wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback,
                       v8,
                       0LL);
    v11 = (_TP_WAIT *)v8[16];
    v12 = ThreadpoolWait;
    if ( v11 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolWait<0>::Destroy(v11);
      SetLastError(LastError);
    }
    v8[16] = v12;
    if ( v12 )
    {
      v13 = *a1;
      if ( *a1 )
      {
        v21 = GetLastError();
        wil::details::event_watcher_state::`scalar deleting destructor'(v13, v22);
        SetLastError(v21);
      }
      *a1 = (wil::details::event_watcher_state *)v8;
      unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ = (void *)_get___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ((__int64)(v8 + 15));
      SetThreadpoolWait(
        *((PTP_WAIT *)*a1 + 16),
        unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ,
        0LL);
      if ( v25 )
      {
        wil::details::CloseHandle(v25, v15);
      }
      return 0LL;
    }
    else
    {
      v18 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0xE52,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v10);
      wil::details::event_watcher_state::`scalar deleting destructor'((wil::details::event_watcher_state *)v8, v19);
      if ( v25 )
      {
        wil::details::CloseHandle(v25, v20);
      }
      return v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3663LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    if ( a2 )
    {
      wil::details::CloseHandle(a2, v23);
    }
    return 2147942414LL;
  }
}
