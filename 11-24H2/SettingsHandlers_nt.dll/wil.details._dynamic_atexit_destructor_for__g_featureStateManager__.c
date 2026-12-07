/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__(
        __int64 a1,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  _TP_TIMER *v2; // rdi
  DWORD LastError; // ebx
  _TP_TIMER *v4; // rdi
  DWORD v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  __int64 v10; // rbx
  __int64 (*NtDllProcedureAddress)(void); // rax
  void *v12; // rbx
  HANDLE v13; // rax

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1) )
  {
    wil::details::g_featureStateManager = 0;
  }
  else
  {
    wil::details::g_featureStateManager = 0;
    v2 = qword_1803F1C08;
    if ( qword_1803F1C08 )
    {
      LastError = GetLastError();
      SetThreadpoolTimer(v2, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v2, 1);
      CloseThreadpoolTimer(v2);
      SetLastError(LastError);
    }
    qword_1803F1C08 = 0LL;
    v4 = qword_1803F1C10;
    if ( qword_1803F1C10 )
    {
      v5 = GetLastError();
      SetThreadpoolTimer(v4, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v4, 1);
      CloseThreadpoolTimer(v4);
      SetLastError(v5);
    }
    qword_1803F1C10 = 0LL;
    v6 = qword_1803F1CD8;
    qword_1803F1CD8 = 0LL;
    if ( v6 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    if ( xmmword_1803F1CB8 )
    {
      wil::details::UnsubscribeProcessWideUsageFlush(xmmword_1803F1CB8, a2);
    }
    v8 = (void *)*((_QWORD *)&xmmword_1803F1CA8 + 1);
    *((_QWORD *)&xmmword_1803F1CA8 + 1) = 0LL;
    if ( v8 )
    {
      v9 = GetProcessHeap();
      HeapFree(v9, 0, v8);
    }
    DeleteCriticalSection(&stru_1803F1C70);
    v10 = qword_1803F1C68;
    if ( qword_1803F1C68 )
    {
      NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
      if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification
        || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlUnregisterFeatureConfigurationChangeNotification"),
            (g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)NtDllProcedureAddress) != 0) )
      {
        ((void (__fastcall *)(__int64))NtDllProcedureAddress)(v10);
      }
    }
    v12 = (void *)*((_QWORD *)&xmmword_1803F1C58 + 1);
    *((_QWORD *)&xmmword_1803F1C58 + 1) = 0LL;
    if ( v12 )
    {
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v12);
    }
    DeleteCriticalSection(&stru_1803F1C20);
    if ( qword_1803F1C10 )
    {
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(qword_1803F1C10);
    }
    if ( qword_1803F1C08 )
    {
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(qword_1803F1C08);
    }
  }
  if ( qword_1803F1BE8 )
  {
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release((char *)qword_1803F1BE8);
  }
}
