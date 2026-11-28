/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x1801D9F48
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801DA388 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     CoCreateInstance_0 @ 0x180010373 (CoCreateInstance_0.c)
 *     InitOnceComplete_0 @ 0x1800104DA (InitOnceComplete_0.c)
 *     InitOnceBeginInitialize_0 @ 0x1800104E6 (InitOnceBeginInitialize_0.c)
 *     ??$__invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z @ 0x180014290 (--$__invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001787C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180055844 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800B0624 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B38C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D95E8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801D9678 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CoCreateCOMTaskServerObject(
        __int64 a1,
        void (__fastcall *a2)(wil::details *this, void *a2),
        __int64 a3,
        BOOL a4,
        int a5,
        LPVOID *a6)
{
  LPVOID *ppv; // rsi
  wil::details *v7; // rcx
  HANDLE v8; // rbx
  signed int LastErrorFailHr; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  void *v12; // rbx
  HANDLE ProcessHeap; // rax
  HRESULT Instance_0; // eax
  DWORD v16; // eax
  const char *v17; // r9
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  const unsigned __int16 *v19; // rcx
  int v20; // eax
  void *v21; // rbx
  DWORD v22; // eax
  const char *v23; // r9
  HRESULT v24; // eax
  void *v25; // rbx
  HANDLE v26; // rax
  int v27; // [rsp+30h] [rbp-50h] BYREF
  const char *v28; // [rsp+38h] [rbp-48h]
  LPVOID lpMem; // [rsp+40h] [rbp-40h]
  char v30; // [rsp+48h] [rbp-38h]
  _BYTE v31[24]; // [rsp+50h] [rbp-30h] BYREF
  int v32; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  void (__fastcall *v34)(wil::details *, void *); // [rsp+B8h] [rbp+38h] BYREF
  LPVOID Context; // [rsp+C0h] [rbp+40h] BYREF
  BOOL fPending; // [rsp+C8h] [rbp+48h] BYREF

  fPending = a4;
  v34 = a2;
  ppv = a6;
  *a6 = 0LL;
  Context = 0LL;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180348E98;
    qword_180348E98 = (__int64)&DelayAllocateTLSLogging::`vftable';
    atexit(_lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
    qword_180348EA0 = (__int64)CoCreateInstanceAsSystemLogging::Provider();
    byte_180348EA8 = 0;
    dword_180348EAC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180348E98 + 8))(&qword_180348E98);
    InitOnceComplete_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &qword_180348E98);
  }
  v30 = 0;
  v27 = 0;
  v28 = "CoCreateCOMTaskServerObject";
  lpMem = 0LL;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v31,
    (struct wil::details::IFailureCallback *)Context,
    (struct wil::CallContextInfo *)&v27,
    1);
  v8 = OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v8
    || (LastErrorFailHr = wil::details::GetLastErrorFailHr(v7), v10 = LastErrorFailHr, v8 = 0LL, LastErrorFailHr >= 0) )
  {
    v16 = WaitForSingleObjectEx(v8, 0x7530u, 0);
    if ( v16 != 258 && v16 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2572LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v17);
  }
  else
  {
    if ( LastErrorFailHr != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      v11 = 96LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)v10);
LABEL_9:
      if ( v32 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
      if ( v30 )
      {
        v12 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      return v10;
    }
    v8 = 0LL;
  }
  if ( v8 )
  {
    Context = v8;
    v34 = wil::details::CloseHandle;
    _____invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z((__int64 (__fastcall **)(_QWORD))&v34, &Context);
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  v10 = Instance_0;
  if ( Instance_0 < 0 )
  {
    if ( Instance_0 != -2147221164 )
    {
      v11 = 100LL;
      goto LABEL_8;
    }
    Context = 0LL;
    event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)&Context, 1, L"Global\\ShellCreateObjectTaskReadyEvent");
    v10 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
    if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z);
      if ( Context )
      {
        v34 = wil::details::CloseHandle;
        _____invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
          (__int64 (__fastcall **)(_QWORD))&v34,
          &Context);
      }
      goto LABEL_9;
    }
    v20 = RunTaskSchedulerTask(v19);
    v10 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v20);
      if ( Context )
      {
        v34 = wil::details::CloseHandle;
        _____invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
          (__int64 (__fastcall **)(_QWORD))&v34,
          &Context);
      }
      goto LABEL_9;
    }
    v21 = Context;
    v22 = WaitForSingleObjectEx(Context, 0x7530u, 0);
    if ( v22 == 258 )
    {
      v10 = -2147023436;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)0x800705B4LL);
      if ( v21 )
      {
        Context = v21;
        v34 = wil::details::CloseHandle;
        _____invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
          (__int64 (__fastcall **)(_QWORD))&v34,
          &Context);
      }
      goto LABEL_9;
    }
    if ( v22 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2572LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v23);
    v24 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    v10 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v24);
      if ( v21 )
      {
        Context = v21;
        v34 = wil::details::CloseHandle;
        _____invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
          (__int64 (__fastcall **)(_QWORD))&v34,
          &Context);
      }
      goto LABEL_9;
    }
    if ( v21 )
    {
      Context = v21;
      v34 = wil::details::CloseHandle;
      _____invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
        (__int64 (__fastcall **)(_QWORD))&v34,
        &Context);
    }
  }
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  if ( v30 )
  {
    v25 = lpMem;
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v25);
  }
  return 0LL;
}
