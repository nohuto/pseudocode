/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x18043D6E0
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18011C900 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180039FD0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF8C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085EF0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     CoCreateInstance_0 @ 0x18009B14B (CoCreateInstance_0.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1801467B0 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801472F4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014787C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1802464A4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18043CEE8 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18043D454 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18043D530 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CoCreateCOMTaskServerObject(
        __int64 a1,
        __int64 a2,
        wil::details *a3,
        __int64 a4,
        int a5,
        LPVOID *a6)
{
  LPVOID *ppv; // rsi
  const unsigned __int16 *v7; // rcx
  int Instance_0; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details *v11; // rbx
  __int64 v12; // rdx
  wil::details *v13; // rcx
  wil::details *Event; // rdi
  __int64 v15; // r8
  const char *v16; // r9
  struct IRegisteredTask *v17; // rcx
  int LastErrorFailHr; // edi
  __int64 v19; // rdx
  void *v20; // rdx
  DWORD v21; // eax
  const char *v22; // r9
  HRESULT v23; // eax
  void *v24; // rdx
  void *v25; // rdx
  void *v27; // rdx
  _BYTE v28[32]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v29[24]; // [rsp+50h] [rbp-30h] BYREF
  int v30; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  wil::details *v32; // [rsp+A0h] [rbp+20h] BYREF

  v32 = a3;
  ppv = a6;
  *a6 = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((__int64)v28, a2);
  Instance_0 = WaitForEventIfPresent(v7);
  v9 = Instance_0;
  if ( Instance_0 < 0 )
  {
    v10 = 96LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)Instance_0);
LABEL_28:
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
    return v9;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  v9 = Instance_0;
  if ( Instance_0 < 0 )
  {
    if ( Instance_0 != -2147221164 )
    {
      v10 = 100LL;
      goto LABEL_6;
    }
    v11 = 0LL;
    v32 = 0LL;
    Event = (wil::details *)CreateEventExW(0LL, L"Global\\ShellCreateObjectTaskReadyEvent", 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      v11 = Event;
      v32 = Event;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v13, v12, v15, v16);
      if ( LastErrorFailHr < 0 )
      {
        v19 = 107LL;
        goto LABEL_14;
      }
    }
    LastErrorFailHr = RunTaskSchedulerTask(v17);
    if ( LastErrorFailHr < 0 )
    {
      v19 = 110LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        &v32,
        v20);
LABEL_15:
      v9 = LastErrorFailHr;
      goto LABEL_28;
    }
    v21 = WaitForSingleObjectEx(v11, 0x7530u, 0);
    if ( v21 == 258 )
    {
      v9 = -2147023436;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)0x800705B4LL);
      __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        &v32,
        v27);
      goto LABEL_28;
    }
    if ( v21 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2602LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v22);
    v23 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    LastErrorFailHr = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v23);
      if ( v11 )
        wil::details::CloseHandle(v11, v25);
      goto LABEL_15;
    }
    if ( v11 )
      wil::details::CloseHandle(v11, v24);
  }
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v28);
  return 0LL;
}
