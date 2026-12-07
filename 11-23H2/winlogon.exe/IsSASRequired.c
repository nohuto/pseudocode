/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     WPP_SF_
 */

__int64 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rdi
  int v3; // r14d
  DWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  _NT_PRODUCT_TYPE v8; // edi
  CGlobalStore *v9; // rbx
  HKEY v10; // rcx
  DWORD Type; // [rsp+30h] [rbp-48h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-44h] BYREF
  int v14; // [rsp+38h] [rbp-40h]
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF
  DWORD v16; // [rsp+40h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-30h] BYREF
  char v18; // [rsp+88h] [rbp+10h] BYREF
  _NT_PRODUCT_TYPE Data; // [rsp+90h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+98h] [rbp+20h] BYREF

  lpcbData = 0;
  v16 = 0;
  phkResult = 0LL;
  Data = 0;
  v18 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v14 = 0;
  v3 = 0;
  v4 = (DWORD *)(v2 + 96);
  if ( !*v4 )
  {
    GetProductInfo(0xAu, 0, 0, 0, v4);
  }
  v5 = 1;
  if ( *v4 == 119 )
  {
    v3 = 1;
  }
  if ( v3
    && (Type = 0,
        CMachine::RegQueryDWORD(
          a1,
          L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
          L"UEFISecureBootEnabled",
          0,
          (BYTE *)&Type),
        Type == 1) )
  {
    v14 = 1;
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
      else if ( IsWinStationConnectAndLockDesktopPresent()
             && (unsigned __int8)WinStationIsSessionRemoteable(
                                   0LL,
                                   *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL),
                                   (__int64)&v18)
             && v18 )
      {
        Data = NtProductWinNt;
      }
      else if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1 || !IsWinLogonExtPresent() )
      {
        Data = NtProductWinNt;
      }
      else if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 304LL) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        Data = 0;
      }
      else
      {
        RtlGetNtProductType(&ProductType);
        if ( ProductType == NtProductWinNt )
        {
          v8 = NtProductWinNt;
          Data = NtProductWinNt;
        }
        else
        {
          v8 = Data;
        }
        v9 = *(CGlobalStore **)a1;
        ProductType = v8;
        if ( !*((_QWORD *)v9 + 23) )
        {
          CGlobalStore::FetchHKLMSoftwareWinlogon(v9);
        }
        v10 = (HKEY)*((_QWORD *)v9 + 23);
        if ( v10 )
        {
          cbData = 4;
          if ( !RegQueryValueExW(v10, L"DisableCad", 0LL, &Type, (LPBYTE)&ProductType, &cbData) && Type != 4 )
          {
            ProductType = v8;
          }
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
          RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v16, (LPBYTE)&Data, &lpcbData);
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
  {
    return 0;
  }
  return v5;
}
