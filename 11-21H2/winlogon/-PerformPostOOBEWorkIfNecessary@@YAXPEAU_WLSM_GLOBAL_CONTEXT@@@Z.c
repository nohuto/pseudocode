/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037114
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140020590 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140009374 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140024E28 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     RegExists @ 0x140037298 (RegExists.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x14007F6CC (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x14008C0D0 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 *     OrchestratePublishWnfDwordData @ 0x140096468 (OrchestratePublishWnfDwordData.c)
 *     RegGetDword @ 0x14009669C (RegGetDword.c)
 *     UnattendLogW @ 0x140096800 (UnattendLogW.c)
 *     QueryRegValue @ 0x14009C7B4 (QueryRegValue.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1, const unsigned __int16 *a2)
{
  CUser *v3; // rcx
  __int64 v4; // rax
  CSession *v5; // rcx
  int RegValue; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int CallbackContext; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+70h] [rbp-10h]
  int v15; // [rsp+74h] [rbp-Ch]

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( !v4 )
  {
    if ( v3 == (CUser *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 2u )
      goto LABEL_15;
    WPP_SF_(*((_QWORD *)v3 + 2), 99LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    goto LABEL_14;
  }
  if ( wil::is_default_system_managed_account(*(LPCWCH *)(v4 + 88), a2)
    || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
LABEL_14:
    v3 = WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) && hKey )
  {
    RegCloseKey(hKey);
    SetLastError(0);
    goto LABEL_14;
  }
  SetLastError(0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    (PWNF_CHANGE_STAMP)&hKey,
    WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
    lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
    goto LABEL_14;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v5);
  RegValue = QueryRegValue();
  StopOobeLoggingElevatedOperations(RegValue == 0);
  UnattendLogW(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))OrchestratePublishWnfDwordData)(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 1LL);
  if ( (unsigned int)dword_1400C6718 > 5 && tlgKeywordOn((__int64)&dword_1400C6718, 0x800000000000LL) )
  {
    v15 = 0;
    v13 = &v11;
    v11 = 0x1000000LL;
    v14 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v8,
      (unsigned __int8 *)dword_1400AF6DC,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_15:
      if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v3 + 2), 100LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
      return;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v7);
    goto LABEL_14;
  }
}
