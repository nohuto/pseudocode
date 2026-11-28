/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180043764
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180041D4C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18003E9C4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180041E44 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800436A4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004387C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800438E0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 *     CreateMutexExW @ 0x180044BC0 (CreateMutexExW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004501C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801315A8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        __int64 a1,
        unsigned __int64 *a2)
{
  HANDLE Mutex; // rax
  wil::details *v4; // rcx
  __int64 v5; // r8
  wil::details *v6; // rbx
  int Pointer; // eax
  void *v8; // rdx
  unsigned int LastErrorFailHr; // edi
  _DWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  void *v13; // rdx
  void *v15; // rdx
  wil::details *v16; // [rsp+30h] [rbp-D0h] BYREF
  void *v17; // [rsp+38h] [rbp-C8h] BYREF
  wil::details *v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  StringCchPrintfW(
    Name,
    0x104uLL,
    (size_t *)L"Local\\SM0:%lu:%lu:%hs",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    304,
    a1);
  v18[0] = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    v18,
    Mutex);
  v6 = v18[0];
  if ( !v18[0] )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
LABEL_8:
    if ( v6 )
      wil::details::CloseHandle(v6, v13);
    return LastErrorFailHr;
  }
  _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
    v18,
    &v16,
    v5,
    0xFFFFFFFFLL);
  v17 = 0LL;
  Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v17);
  LastErrorFailHr = Pointer;
  if ( Pointer < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x128, (int)"wil", (const char *)(unsigned int)Pointer);
    if ( v16 )
      wil::details::ReleaseMutex(v16, v13);
    goto LABEL_8;
  }
  v10 = v17;
  if ( v17 )
  {
    *a2 = (unsigned __int64)v17;
    *(_DWORD *)*a2 = *v10 + 1;
    goto LABEL_5;
  }
  v11 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
          Name,
          (__int64)v18,
          a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
LABEL_5:
    if ( v16 )
      wil::details::ReleaseMutex(v16, v8);
    if ( v18[0] )
      wil::details::CloseHandle(v18[0], v8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x130, (int)"wil", (const char *)(unsigned int)v11);
  if ( v16 )
    wil::details::ReleaseMutex(v16, v15);
  if ( v18[0] )
    wil::details::CloseHandle(v18[0], v15);
  return v12;
}
