/*
 * XREFs of ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180036788
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800809B4 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180037484 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18003762C (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(CSoftLandingExperienceManager *this)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v4[15]; // [rsp+28h] [rbp-90h] BYREF

  if ( dword_1805556D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805556D0);
    if ( dword_1805556D0 == -1 )
    {
      v4[1] = this;
      v4[0] = off_18043ED40;
      v4[13] = v4;
      wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        &unk_1805556D8,
        &WNF_SHEL_SOFTLANDING_PUBLISHED,
        v3,
        0xFFFFFFFFLL);
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v3);
      atexit(CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__);
      Init_thread_footer(&dword_1805556D0);
    }
  }
  return 0LL;
}
