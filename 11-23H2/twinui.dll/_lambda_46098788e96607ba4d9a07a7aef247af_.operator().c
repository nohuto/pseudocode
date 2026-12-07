/*
 * XREFs of _lambda_46098788e96607ba4d9a07a7aef247af_::operator()
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__&_::Run
 * Callees:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

void lambda_46098788e96607ba4d9a07a7aef247af_::operator()()
{
  __int64 v0; // rcx
  ULONG v1; // r8d
  int v2; // eax
  __int64 *v3; // rdx
  __int64 *v4; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v5[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v6[15]; // [rsp+38h] [rbp-90h] BYREF

  if ( dword_180553680 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180553680);
    if ( dword_180553680 == -1 )
    {
      v6[0] = off_18044D060;
      v6[13] = v6;
      v2 = wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
             v0,
             (__int64)v5,
             v1,
             &v4);
      v3 = 0LL;
      if ( v2 >= 0 )
      {
        v3 = v4;
      }
      qword_180553688 = (__int64)v3;
      wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)v5);
      atexit(`_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      Init_thread_footer(&dword_180553680);
    }
  }
}
