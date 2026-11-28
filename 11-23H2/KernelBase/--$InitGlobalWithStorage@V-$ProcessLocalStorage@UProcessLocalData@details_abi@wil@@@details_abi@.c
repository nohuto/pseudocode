/*
 * XREFs of ??$InitGlobalWithStorage@V?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@AEAY0M@$$CBD@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@1@AEAY0M@$$CBD@Z @ 0x180042C88
 * Callers:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180042C14 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 * Callees:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18003E9C4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004387C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180068058 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180130ADC (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ @ 0x18013114C (-Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ.c)
 */

void wil::details::InitGlobalWithStorage<wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>,char const (&)[12]>(
        wil *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  _DWORD *v3; // rbx
  __int64 v4; // r8
  void *v5; // rdx
  HANDLE ProcessHeap; // rax
  wil::details *v7; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, wil::details *);
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 && wil::details_abi::g_pProcessLocalData )
    {
      v3 = *(_DWORD **)(wil::details_abi::g_pProcessLocalData + 8);
      if ( v3 )
      {
        if ( wil::ProcessShutdownInProgress(a1) )
        {
          --*v3;
        }
        else
        {
          _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
            v3 + 2,
            (wil::details **)va,
            v4,
            0xFFFFFFFFLL);
          if ( !--*v3 )
          {
            wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v3 + 4));
            _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
              (wil::details **)va,
              0LL);
            wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(v3);
            ProcessHeap = GetProcessHeap();
            RtlFreeHeap(ProcessHeap, 0, v3);
          }
          if ( v7 )
            wil::details::ReleaseMutex(v7, v5);
        }
      }
      wil::details_abi::g_pProcessLocalData = 0LL;
    }
  }
  else if ( !wil::details_abi::g_pProcessLocalData )
  {
    qword_180378B68 = 0LL;
    `wil::WilInitialize_Result'::`2'::s_processLocalData = (__int64)"WilError_03";
    wil::details_abi::g_pProcessLocalData = (__int64)&`wil::WilInitialize_Result'::`2'::s_processLocalData;
  }
}
