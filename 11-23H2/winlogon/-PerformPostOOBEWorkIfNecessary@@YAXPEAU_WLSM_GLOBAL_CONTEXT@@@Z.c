/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003695C
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FB0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140013A50 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020424 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     RegExists @ 0x140036C50 (RegExists.c)
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140037964 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x140097368 (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x1400A3A94 (-StopOobeLoggingElevatedOperations@@YAXXZ.c)
 *     OrchestratePublishWnfDwordData @ 0x1400ADD8C (OrchestratePublishWnfDwordData.c)
 *     RegGetDword @ 0x1400ADFBC (RegGetDword.c)
 *     UnattendLogW @ 0x1400AE120 (UnattendLogW.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1, const unsigned __int16 *a2)
{
  CUser *v3; // rcx
  __int64 v4; // rax
  CSession *v5; // rcx
  __int64 v6; // rcx
  int CallbackContext; // [rsp+30h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-11h] BYREF
  __int64 v9; // [rsp+40h] [rbp-9h] BYREF
  GUID v10; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 *v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+80h] [rbp+37h]
  int v14; // [rsp+84h] [rbp+3Bh]

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( !v4 )
  {
    if ( v3 == (CUser *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 2u )
      goto LABEL_33;
    WPP_SF_(*((_QWORD *)v3 + 2), 99LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    goto LABEL_32;
  }
  if ( wil::is_default_system_managed_account(*(LPCWCH *)(v4 + 88), a2)
    || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    (PWNF_CHANGE_STAMP)&hKey,
    WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
    lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
    goto LABEL_32;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v5);
  StopOobeLoggingElevatedOperations();
  UnattendLogW(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  ((void (__fastcall *)(_QWORD, _QWORD))OrchestratePublishWnfDwordData)(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 1LL);
  WLGetTSActivityId(&v10);
  if ( (unsigned int)dword_1400DE6F8 > 5 && tlgKeywordOn((__int64)&dword_1400DE6F8, 0x800000000000LL) )
  {
    v14 = 0;
    v12 = &v9;
    v9 = 0x1000000LL;
    v13 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v6,
      (unsigned __int8 *)dword_1400C75BC,
      &v10,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_33:
      if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v3 + 2), 100LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      return;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    goto LABEL_32;
  }
}
