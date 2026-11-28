/*
 * XREFs of ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1801471A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800373FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180037464 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800A2D10 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x180145DD8 (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180145F88 (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PE.c)
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180146F50 (-Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAG.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x180148264 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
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
  __int64 *v14; // rdx
  wil::details **v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rax
  char v19[8]; // [rsp+30h] [rbp-91h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-89h] BYREF
  __int128 v21; // [rsp+40h] [rbp-81h] BYREF
  __int64 v22; // [rsp+50h] [rbp-71h]
  _BYTE v23[8]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v24[15]; // [rsp+68h] [rbp-59h] BYREF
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
  v24[0] = off_18044E2D0;
  v12 = (CHostedApplicationActivationManager *)(a1 - 48);
  v24[1] = a1 - 48;
  v24[13] = v24;
  wnf_subscription = wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
                       v7,
                       (__int64)v23,
                       v9,
                       &v20);
  v14 = 0LL;
  if ( wnf_subscription >= 0 )
    v14 = v20;
  v15 = (wil::details **)(a1 + 216);
  v20 = v14;
  if ( v15 != (wil::details **)&v20 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v15,
      (wil::details *)v14);
    v20 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)&v20,
    (struct wil::details::wnf_subscription_state_base *)v14);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v23);
  if ( !*v15 )
  {
    v8 = -2147024882;
    v10 = 124LL;
    goto LABEL_3;
  }
  v19[0] = 0;
  v22 = 0LL;
  v21 = 0LL;
  if ( (int)wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(v16, v19, &v21, v17) < 0 || !v19[0] )
    goto LABEL_15;
  v18 = v21 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( (_QWORD)v21 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    v18 = *((_QWORD *)&v21 + 1) - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  if ( v18 )
LABEL_15:
    v6 = 0;
  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(v12, v6);
  return 0LL;
}
