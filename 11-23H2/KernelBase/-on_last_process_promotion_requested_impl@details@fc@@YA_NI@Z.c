/*
 * XREFs of ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x1800E70C8
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x1800E7010 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     CreateEventExW @ 0x1800447E0 (CreateEventExW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004501C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180068238 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x1800E121C (--$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUon_last_process_promotion_payload@fc@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800E2DCC (--$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E3530 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800E6408 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180131174 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801315A8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

char __fastcall fc::details::on_last_process_promotion_requested_impl(DWORD dwMilliseconds)
{
  char v2; // r15
  wil::details *v3; // rcx
  wil::details *Event; // rbx
  int LastErrorFailHr; // eax
  __int64 v6; // rcx
  void *v7; // rdx
  int v8; // r14d
  wil::details *v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  wil::details *v14; // rdi
  struct wil::details::wnf_subscription_state_base *v15; // rdx
  struct wil::details::wnf_subscription_state_base *v16; // rdx
  DWORD v17; // eax
  struct wil::details::wnf_subscription_state_base *v18; // rdx
  const char *v19; // r9
  void *v20; // rdx
  char v22[8]; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  wil::details *v25; // [rsp+48h] [rbp-B8h] BYREF
  wil::details *v26; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[4]; // [rsp+58h] [rbp-A8h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp-A4h]
  void (__fastcall ***v29)(void *, __int64); // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-98h]
  _BYTE v31[8]; // [rsp+80h] [rbp-80h] BYREF
  void **v32; // [rsp+88h] [rbp-78h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h]
  void ***v34; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  hHandle = 0LL;
  v2 = 1;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)&hHandle,
      Event);
    goto LABEL_5;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  if ( LastErrorFailHr >= 0 )
  {
LABEL_5:
    v8 = 0;
    v9 = 0LL;
    v26 = 0LL;
    while ( 1 )
    {
      v24 = 0LL;
      LODWORD(v25) = 0;
      v10 = wil::wnf_query_nothrow<fc::on_last_process_promotion_payload>(v6, v22, &v24, (ULONG *)&v25);
      if ( v10 < 0 )
        break;
      LODWORD(v24) = v24 + 1;
      v12 = (int)v25;
      *(_QWORD *)&v30 = &hHandle;
      DWORD2(v30) = HIDWORD(v24) + 1;
      v32 = &wistd::__function::__func<_lambda_00863dc8cfaf620d27650c33f81bc808_,void (fc::on_last_process_promotion_payload const &)>::`vftable';
      v34 = &v32;
      v33 = v30;
      v14 = 0LL;
      if ( (int)wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>(
                  v11,
                  (__int64)v31,
                  (ULONG)v25,
                  &v29) >= 0 )
        v14 = (wil::details *)v29;
      if ( v9 )
      {
        v27[0] = 0;
        LastError = GetLastError();
        wil::details::delete_wnf_subscription_state(v9, v15);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v27);
      }
      v25 = 0LL;
      v9 = v14;
      v26 = v14;
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
        &v25,
        v13);
      wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)v31);
      if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))RtlTestAndPublishWnfStateData)(
                  WNF_FT_LAST_PROCESS_PROMOTION_TRIGGER,
                  0LL,
                  &v24,
                  8LL,
                  0LL,
                  v12) < 0
        && (unsigned int)++v8 < 5 )
      {
        continue;
      }
      if ( v8 != 5 )
      {
        v17 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
        if ( v17 == 258 )
        {
          v2 = 0;
        }
        else if ( v17 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xA2A,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v19);
        }
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
          &v26,
          v18);
        if ( hHandle )
          wil::details::CloseHandle((wil::details *)hHandle, v20);
        return v2;
      }
LABEL_22:
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
        &v26,
        v16);
      goto LABEL_23;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (int)"mincore\\featuretuning\\inc\\fc_util.h",
      (const char *)(unsigned int)v10);
    goto LABEL_22;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x6B,
    (int)"mincore\\featuretuning\\inc\\fc_util.h",
    (const char *)(unsigned int)LastErrorFailHr);
LABEL_23:
  if ( hHandle )
    wil::details::CloseHandle((wil::details *)hHandle, v7);
  return 0;
}
