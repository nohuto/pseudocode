/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x180438BEC
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x180438DE8 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180045F28 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800662A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     CoCreateInstance_0 @ 0x1800A9647 (CoCreateInstance_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011A284 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180438430 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180438974 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180438A3C (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, void *a3, __int64 a4, int a5, LPVOID *a6)
{
  LPVOID *ppv; // rsi
  const unsigned __int16 *v7; // rcx
  int Instance_0; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  HANDLE v11; // rbx
  wil::details *v12; // rcx
  wil::details *Event; // rdi
  struct IRegisteredTask *v14; // rcx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  signed int LastErrorFailHr; // eax
  DWORD v19; // eax
  const char *v20; // r9
  HRESULT v21; // eax
  void *v22; // rdx
  void *v24; // rdx
  _BYTE v25[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v26[24]; // [rsp+50h] [rbp-38h] BYREF
  int v27; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HANDLE hHandle; // [rsp+A0h] [rbp+18h] BYREF

  hHandle = a3;
  ppv = a6;
  *a6 = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((__int64)v25, a2);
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
    goto LABEL_20;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  v9 = Instance_0;
  if ( Instance_0 >= 0 )
    goto LABEL_19;
  if ( Instance_0 != -2147221164 )
  {
    v10 = 100LL;
    goto LABEL_6;
  }
  v11 = 0LL;
  hHandle = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, L"Global\\ShellCreateObjectTaskReadyEvent", 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)&hHandle,
      Event);
    v11 = hHandle;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v12);
    v9 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v16 = (unsigned int)LastErrorFailHr;
      v17 = 107LL;
      goto LABEL_24;
    }
  }
  v15 = RunTaskSchedulerTask(v14);
  v9 = v15;
  if ( v15 >= 0 )
  {
    v19 = WaitForSingleObjectEx(v11, 0x7530u, 0);
    if ( v19 == 258 )
    {
      v9 = -2147023436;
      v16 = 2147943860LL;
      v17 = 111LL;
      goto LABEL_24;
    }
    if ( v19 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2572LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v20);
    v21 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    v9 = v21;
    if ( v21 < 0 )
    {
      v16 = (unsigned int)v21;
      v17 = 113LL;
      goto LABEL_24;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      (wil::details **)&hHandle,
      v22);
LABEL_19:
    v9 = 0;
    goto LABEL_20;
  }
  v16 = (unsigned int)v15;
  v17 = 110LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v17, (int)"shell\\lib\\comtaskserverutil.cpp", (const char *)v16);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)&hHandle,
    v24);
LABEL_20:
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v25);
  return v9;
}
