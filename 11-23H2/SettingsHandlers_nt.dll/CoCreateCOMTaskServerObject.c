/*
 * XREFs of CoCreateCOMTaskServerObject
 * Callers:
 *     CoCreateInstanceAsSystem
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, wil *a3, __int64 a4, int a5, LPVOID *a6)
{
  LPVOID *ppv; // rdi
  const unsigned __int16 *v7; // rcx
  int Instance_0; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  struct IRegisteredTask *v12; // rcx
  void *v13; // rdx
  int v14; // eax
  void *v15; // rdx
  void *v16; // rdx
  HRESULT v17; // eax
  void *v18; // rdx
  void *v19; // rdx
  _BYTE v21[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  wil *v23; // [rsp+A0h] [rbp+18h] BYREF

  v23 = a3;
  ppv = a6;
  *a6 = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((__int64)v21, a2);
  Instance_0 = WaitForEventIfPresent(v7);
  v9 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_CreateObjectAsSystem,
                   0LL,
                   4u,
                   &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                   ppv);
    v9 = Instance_0;
    if ( Instance_0 < 0 )
    {
      if ( Instance_0 != -2147221164 )
      {
        v10 = 100LL;
        goto LABEL_6;
      }
      v23 = 0LL;
      v11 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
              &v23,
              1,
              L"Global\\ShellCreateObjectTaskReadyEvent");
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          107LL,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v11);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v23,
          v13);
        goto LABEL_18;
      }
      v14 = RunTaskSchedulerTask(v12);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          110LL,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v14);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v23,
          v15);
        goto LABEL_18;
      }
      if ( !(unsigned __int8)wil::handle_wait(v23, (void *)0x7530) )
      {
        v9 = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          111LL,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)0x800705B4LL);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v23,
          v16);
        goto LABEL_18;
      }
      v17 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
      v9 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          113LL,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v17);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v23,
          v19);
        goto LABEL_18;
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
        &v23,
        v18);
    }
    v9 = 0;
    goto LABEL_18;
  }
  v10 = 96LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)Instance_0);
LABEL_18:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  return v9;
}
