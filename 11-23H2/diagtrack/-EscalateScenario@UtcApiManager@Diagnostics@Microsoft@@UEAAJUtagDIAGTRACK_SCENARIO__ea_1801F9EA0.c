/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801F9EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0W4EventOptions@wil@@@?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180054910 (--$-0W4EventOptions@wil@@@-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DF100 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x18011385C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$make_shared@JJ@std@@YA?AV?$shared_ptr@J@0@$$QEAJ@Z @ 0x1801F415C (--$make_shared@JJ@std@@YA-AV-$shared_ptr@J@0@$$QEAJ@Z.c)
 *     _lambda_91e47a9fc975b30a75e974432a006c87_::__lambda_91e47a9fc975b30a75e974432a006c87_ @ 0x1801F4A14 (_lambda_91e47a9fc975b30a75e974432a006c87_--__lambda_91e47a9fc975b30a75e974432a006c87_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        struct _GUID *a2,
        unsigned int a3,
        WCHAR *a4,
        int a5,
        int a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10)
{
  int v14; // eax
  unsigned int v15; // ebx
  __int64 (__fastcall ***v16)(); // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 (__fastcall ***v19)(); // rdx
  struct _GUID v21; // [rsp+70h] [rbp-118h] BYREF
  __int128 v22; // [rsp+80h] [rbp-108h] BYREF
  DWORD v23; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+98h] [rbp-F0h] BYREF
  std::_Ref_count_base *v25; // [rsp+A0h] [rbp-E8h]
  _QWORD v26[2]; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 (__fastcall **v27)(); // [rsp+B8h] [rbp-D0h] BYREF
  struct _GUID v28; // [rsp+C0h] [rbp-C8h]
  __int64 (__fastcall ***v29)(); // [rsp+F0h] [rbp-98h]
  __int64 (__fastcall **v30)(); // [rsp+100h] [rbp-88h] BYREF
  struct _GUID v31; // [rsp+108h] [rbp-80h]
  __int128 v32; // [rsp+118h] [rbp-70h]
  __int64 (__fastcall ***v33)(); // [rsp+138h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v21.Data1 = 1;
  ____0W4EventOptions_wil_____shared_any_t_V__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    v26,
    &v21.Data1);
  v21.Data1 = -2017128408;
  std::make_shared<long,long>(&v24, &v21);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v21,
    v26);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v22,
    &v24);
  v30 = off_180376248;
  v31 = v21;
  v21 = 0LL;
  v32 = v22;
  v22 = 0LL;
  v33 = &v30;
  lambda_91e47a9fc975b30a75e974432a006c87_::__lambda_91e47a9fc975b30a75e974432a006c87_(&v21);
  v23 = 0;
  v21 = *a2;
  v14 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
          a1,
          &v21,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          (__int64)&v30,
          &v23,
          0LL);
  v15 = v14;
  if ( v14 >= 0 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v21,
      &v24);
    v27 = off_1803762D8;
    v28 = v21;
    v29 = &v27;
    v17 = v26[0];
    if ( v26[0] )
      v17 = *(_QWORD *)v26[0];
    v18 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(a1, v17, v23, (__int64 *)&v27);
    v15 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v18);
    if ( v33 )
    {
      v19 = &v30;
      LOBYTE(v19) = v33 != &v30;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v19);
      v33 = 0LL;
    }
    if ( v25 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A2,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v14);
    if ( v33 )
    {
      v16 = &v30;
      LOBYTE(v16) = v33 != &v30;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v16);
      v33 = 0LL;
    }
    if ( v25 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v25);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
  return v15;
}
