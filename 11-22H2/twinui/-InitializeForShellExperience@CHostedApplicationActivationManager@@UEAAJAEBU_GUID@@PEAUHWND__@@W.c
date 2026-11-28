/*
 * XREFs of ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180178ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180038800 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F948 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180146780 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x180177A8C (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180177C3C (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PE.c)
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180178C80 (-Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAG.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x180179FFC (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::InitializeForShellExperience(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  bool v6; // si
  __int64 v7; // rcx
  int v8; // ebx
  ULONG v9; // r8d
  __int64 v10; // rdx
  CHostedApplicationActivationManager *v12; // rbx
  int wnf_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v14; // rdx
  wil::details *v15; // rcx
  wil::details **v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rax
  char v20[8]; // [rsp+30h] [rbp-91h] BYREF
  wil::details *v21; // [rsp+38h] [rbp-89h] BYREF
  __int128 v22; // [rsp+40h] [rbp-81h] BYREF
  __int64 v23; // [rsp+50h] [rbp-71h]
  _BYTE v24[8]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v25[15]; // [rsp+68h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v6 = 1;
  *(_BYTE *)(a1 + 75) = 1;
  v8 = CHostedApplicationActivationManager::Initialize(a1 - 8, a2, a3, a4, a5);
  if ( v8 < 0 )
  {
    v10 = 116LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v25[0] = off_180452788;
  v12 = (CHostedApplicationActivationManager *)(a1 - 48);
  v25[1] = a1 - 48;
  v25[13] = v25;
  wnf_subscription = wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
                       v7,
                       (__int64)v24,
                       v9,
                       (__int64 **)&v21);
  v15 = 0LL;
  if ( wnf_subscription >= 0 )
    v15 = v21;
  v16 = (wil::details **)(a1 + 256);
  if ( v16 == &v21 )
  {
    if ( v15 )
      wil::details::delete_wnf_subscription_state(v15, v14);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (void (__fastcall ****)(_QWORD, __int64))v16,
      (void (__fastcall ***)(_QWORD, __int64))v15);
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
  if ( !*v16 )
  {
    v8 = -2147024882;
    v10 = 124LL;
    goto LABEL_3;
  }
  v20[0] = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( (int)wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(v17, v20, &v22, v18) < 0 || !v20[0] )
    goto LABEL_17;
  v19 = v22 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( (_QWORD)v22 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    v19 = *((_QWORD *)&v22 + 1) - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  if ( v19 )
LABEL_17:
    v6 = 0;
  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(v12, v6);
  return 0LL;
}
