/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005860 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140014294 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031C50 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140066250 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140022D30 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 */

__int64 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  DWORD *v2; // rdi
  DWORD v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // edi
  _NT_PRODUCT_TYPE v7; // esi
  CGlobalStore *v8; // rbx
  HKEY v9; // rcx
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-34h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  DWORD cbData; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD v15; // [rsp+40h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-20h] BYREF
  char v17; // [rsp+78h] [rbp+10h] BYREF
  _NT_PRODUCT_TYPE Data; // [rsp+80h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+88h] [rbp+20h] BYREF

  lpcbData = 0;
  v15 = 0;
  phkResult = 0LL;
  Data = 0;
  v17 = 0;
  v13 = 0;
  v2 = (DWORD *)(*((_QWORD *)a1 + 1) + 96LL);
  v3 = *v2;
  if ( !*v2 )
  {
    GetProductInfo(0xAu, 0, 0, 0, v2);
    v3 = *v2;
  }
  if ( v3 == 119 )
  {
    Type = 0;
    CMachine::RegQueryDWORD(
      a1,
      L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      L"UEFISecureBootEnabled",
      0,
      &Type);
    if ( Type == 1 )
    {
      v6 = 1;
      v13 = 1;
LABEL_31:
      Data = NtProductWinNt;
      goto LABEL_32;
    }
  }
  v4 = *((_QWORD *)a1 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v4 + 88)
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
    || (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), &v17)
    && v17
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1
    || !(unsigned __int8)IsWinLogonExtPresent(v5) )
  {
    v6 = 1;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 304LL) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    }
    Data = 0;
    v6 = 1;
  }
  else
  {
    RtlGetNtProductType(&ProductType);
    v6 = 1;
    if ( ProductType == NtProductWinNt )
    {
      v7 = NtProductWinNt;
      Data = NtProductWinNt;
    }
    else
    {
      v7 = Data;
    }
    v8 = *(CGlobalStore **)a1;
    ProductType = v7;
    v9 = (HKEY)*((_QWORD *)v8 + 23);
    if ( v9 || (CGlobalStore::FetchHKLMSoftwareWinlogon(v8), (v9 = (HKEY)*((_QWORD *)v8 + 23)) != 0LL) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v9, L"DisableCad", 0LL, &Type, (LPBYTE)&ProductType, &cbData) && Type != 4 )
        ProductType = v7;
    }
    Data = ProductType;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      lpcbData = 4;
      RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v15, (LPBYTE)&Data, &lpcbData);
      RegCloseKey(phkResult);
    }
  }
LABEL_32:
  if ( Data )
    return 0;
  return v6;
}
