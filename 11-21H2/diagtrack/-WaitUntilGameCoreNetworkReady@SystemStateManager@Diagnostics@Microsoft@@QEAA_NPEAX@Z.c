/*
 * XREFs of ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1801B4610
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D54E4 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800EF698 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl_ea_1800EF698.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F97C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@$$A6AKPEAX@Z$1?CancelMibChangeNotify2@@YAK0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B1EF8 (--1-$unique_storage@U-$handle_null_only_resource_policy@$$A6AKPEAX@Z$1-CancelMibChangeNotify2@@Y.c)
 *     _lambda_58b4fdbdb19cf9e5ffdbc31164865a18_::operator() @ 0x1801B251C (_lambda_58b4fdbdb19cf9e5ffdbc31164865a18_--operator().c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady(
        Microsoft::Diagnostics::SystemStateManager *this,
        void *a2)
{
  NTSTATUS v3; // eax
  char v4; // di
  signed int NetworkConnectivityHint; // eax
  void *v7; // rdx
  __int64 v8; // r8
  wil::details *v9; // rbx
  signed int v10; // eax
  signed int LastError; // eax
  void *v12; // rdx
  void *v13; // rdx
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // [rsp+38h] [rbp-9h] BYREF
  wil::details *v15; // [rsp+40h] [rbp-1h] BYREF
  __int64 v16; // [rsp+48h] [rbp+7h] BYREF
  int *v17; // [rsp+50h] [rbp+Fh] BYREF
  char v18; // [rsp+58h] [rbp+17h]
  int Data; // [rsp+60h] [rbp+1Fh] BYREF
  ULONG v20; // [rsp+64h] [rbp+23h] BYREF
  HANDLE Handles[2]; // [rsp+68h] [rbp+27h] BYREF
  _DWORD v22[4]; // [rsp+78h] [rbp+37h] BYREF

  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = 0;
  v17 = &event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  v3 = NtQueryLicenseValue(&stru_1803FB180, 0LL, &Data, 4u, &v20);
  v4 = 1;
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = v3 | 0x10000000;
  if ( v3 >= 0 && Data == 194 )
  {
    NetworkConnectivityHint = GetNetworkConnectivityHint(v22);
    if ( NetworkConnectivityHint > 0 )
      NetworkConnectivityHint = (unsigned __int16)NetworkConnectivityHint | 0x80070000;
    event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = NetworkConnectivityHint;
    if ( NetworkConnectivityHint < 0 )
      goto LABEL_6;
    if ( !v22[0] )
    {
      v15 = 0LL;
      event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64 *)&v15, 1);
      if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
      {
LABEL_9:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v15,
          v7);
LABEL_6:
        v18 = 0;
        lambda_58b4fdbdb19cf9e5ffdbc31164865a18_::operator()(&v17);
        return 0;
      }
      v9 = v15;
      v16 = 0LL;
      LOBYTE(v8) = 1;
      v10 = NotifyNetworkConnectivityHintChange(
              Microsoft::Diagnostics::SystemStateManager::NetworkConnectivityHintChangedCallback,
              v15,
              v8,
              &v16);
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = v10;
      if ( v10 < 0 )
      {
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>(&v16);
        goto LABEL_9;
      }
      Handles[0] = v9;
      Handles[1] = a2;
      if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) < 2 )
      {
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>(&v16);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v15,
          v13);
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = LastError;
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>(&v16);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v15,
          v12);
        v4 = 0;
      }
    }
  }
  v18 = 0;
  lambda_58b4fdbdb19cf9e5ffdbc31164865a18_::operator()(&v17);
  return v4;
}
