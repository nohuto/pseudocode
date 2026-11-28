/*
 * XREFs of ?WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ @ 0x180194C10
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x1800924C0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085DE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180146260 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::WaitForSwitchToDesktop(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  wil::details *v1; // rax
  const char *v2; // r9
  wil::details *v3; // rbx
  unsigned int LastError; // ebx
  void *v5; // rdx
  void *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil::details *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  v1 = (wil::details *)OpenEventW(0x100000u, 0, L"ShellDesktopSwitchEvent");
  v9 = v1;
  v3 = v1;
  if ( v1 == (wil::details *)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x103,
                  (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
                  v2);
    __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
      &v9,
      v5);
    return LastError;
  }
  else
  {
    WaitForSingleObject(v1, 0x7530u);
    if ( v3 )
      wil::details::CloseHandle(v3, v7);
    return 0LL;
  }
}
