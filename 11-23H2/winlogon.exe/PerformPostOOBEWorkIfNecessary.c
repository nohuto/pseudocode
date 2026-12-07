/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     OrchestratePublishWnfDwordData
 *     RegExists
 *     RegGetDword
 *     UnattendLogW
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1, const unsigned __int16 *a2)
{
  CUser *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  CSession *v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  int CallbackContext; // [rsp+30h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  GUID v12; // [rsp+48h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+58h] [rbp+Fh] BYREF
  __int64 *v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+84h] [rbp+3Bh]

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( !v4 )
  {
    if ( v3 == (CUser *)&WPP_GLOBAL_Control )
    {
      return;
    }
    if ( (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 2u )
    {
      goto LABEL_33;
    }
    WPP_SF_(*((_QWORD *)v3 + 2), 0x63u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    goto LABEL_32;
  }
  if ( wil::is_default_system_managed_account(*(LPCWCH *)(v4 + 88), a2)
    || (unsigned int)RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", v5) )
  {
LABEL_32:
    v3 = WPP_GLOBAL_Control;
    goto LABEL_33;
  }
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) && hKey )
  {
    RegCloseKey(hKey);
    SetLastError(0);
    goto LABEL_32;
  }
  SetLastError(0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    (PWNF_CHANGE_STAMP)&hKey,
    WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
    lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
  {
    goto LABEL_32;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x61u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v6);
  StopOobeLoggingElevatedOperations();
  UnattendLogW(
    0,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v7 = OrchestratePublishWnfDwordData(WNF_SHEL_OOBE_USER_LOGON_COMPLETE.Value, 1);
  WLGetTSActivityId(&v12);
  if ( (unsigned int)dword_1400DE6F8 > 5 && tlgKeywordOn((__int64)&dword_1400DE6F8, 0x800000000000LL) )
  {
    v16 = 0;
    v14 = &v11;
    v11 = 0x1000000LL;
    v15 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(v8, (unsigned __int8 *)dword_1400C75BC, &v12, 0LL, 3u, &v13);
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_33:
      if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v3 + 2), 0x64u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
      return;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v7);
    goto LABEL_32;
  }
}
