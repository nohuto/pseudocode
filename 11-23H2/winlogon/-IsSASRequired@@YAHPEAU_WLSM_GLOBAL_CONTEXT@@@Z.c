/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BC0
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400039B0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005198 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14000574C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010680 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012B00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007E14C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140026430 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F50 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     IsWinLogonExtPresent @ 0x14004410C (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 */

__int64 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rdi
  int v3; // r14d
  DWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _NT_PRODUCT_TYPE v12; // edi
  CGlobalStore *v13; // rbx
  HKEY v14; // rcx
  DWORD Type; // [rsp+30h] [rbp-48h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-44h] BYREF
  int v18; // [rsp+38h] [rbp-40h]
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF
  DWORD v20; // [rsp+40h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-30h] BYREF
  char v22; // [rsp+88h] [rbp+10h] BYREF
  _NT_PRODUCT_TYPE Data; // [rsp+90h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+98h] [rbp+20h] BYREF

  lpcbData = 0;
  v20 = 0;
  phkResult = 0LL;
  Data = 0;
  v22 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v18 = 0;
  v3 = 0;
  v4 = (DWORD *)(v2 + 96);
  if ( !*v4 )
    GetProductInfo(0xAu, 0, 0, 0, v4);
  v5 = 1;
  if ( *v4 == 119 )
    v3 = 1;
  if ( v3
    && (Type = 0,
        CMachine::RegQueryDWORD(
          a1,
          L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
          L"UEFISecureBootEnabled",
          0,
          &Type),
        Type == 1) )
  {
    v18 = 1;
    Data = NtProductWinNt;
  }
  else
  {
    v6 = *((_QWORD *)a1 + 2);
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v6 + 88) )
    {
      if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
      {
        Data = NtProductWinNt;
      }
      else if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v8, v7)
             && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), &v22)
             && v22 )
      {
        Data = NtProductWinNt;
      }
      else if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent(v10, v9) )
      {
        Data = NtProductWinNt;
      }
      else if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 304LL) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        Data = 0;
      }
      else
      {
        RtlGetNtProductType(&ProductType);
        if ( ProductType == NtProductWinNt )
        {
          v12 = NtProductWinNt;
          Data = NtProductWinNt;
        }
        else
        {
          v12 = Data;
        }
        v13 = *(CGlobalStore **)a1;
        ProductType = v12;
        if ( !*((_QWORD *)v13 + 23) )
          CGlobalStore::FetchHKLMSoftwareWinlogon(v13);
        v14 = (HKEY)*((_QWORD *)v13 + 23);
        if ( v14 )
        {
          cbData = 4;
          if ( !RegQueryValueExW(v14, L"DisableCad", 0LL, &Type, (LPBYTE)&ProductType, &cbData) && Type != 4 )
            ProductType = v12;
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
          RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v20, (LPBYTE)&Data, &lpcbData);
          RegCloseKey(phkResult);
        }
      }
    }
    else
    {
      Data = NtProductWinNt;
    }
  }
  if ( Data )
    return 0;
  return v5;
}
