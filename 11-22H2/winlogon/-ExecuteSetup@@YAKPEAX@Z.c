/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x140097380
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009E0E0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_DS @ 0x140042454 (WPP_SF_DS.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     _alloca_probe @ 0x140056530 (_alloca_probe.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x14009779C (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140097A80 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400B01D4 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400B03CC (-SetSetupExitCode@@YAXPEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ExecuteSetup(void *a1)
{
  struct _REG_CHANGE *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // edx
  __int64 v5; // rcx
  void *v6; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v8; // ax
  const wchar_t *v9; // r9
  int v10; // ebx
  DWORD LastError; // eax
  DWORD v12; // ebx
  DWORD v13; // eax
  CUser *v14; // rcx
  __int64 v15; // rdx
  HANDLE hObject; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hHandle[4]; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+A0h] [rbp-60h] BYREF
  void *v23; // [rsp+A8h] [rbp-58h]
  const wchar_t *v24; // [rsp+B0h] [rbp-50h]
  void *v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+DCh] [rbp-24h]
  __int16 v27; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v29[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  v2 = (struct _REG_CHANGE *)&WinlogonSetupChanges;
  hObject = (HANDLE)-1LL;
  v20 = -1LL;
  v3 = 6LL;
  do
  {
    UpdateRegistryItem(v2);
    v2 = (struct _REG_CHANGE *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  PrepareSetupExecution(Data, v4, &ExitCode);
  if ( dword_1400E2784 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v5);
  if ( dword_1400E277C == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v6 = Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v8 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
    v8 = 0x8000;
  if ( ((AsyncKeyState | v8) & 0x8000u) != 0 )
  {
    v9 = L"-d";
    if ( v8 >= 0 )
      v9 = (const wchar_t *)&pPassword;
    StringCchPrintfW(v29, 1024LL, L"ntsd %s %s", v9, Data);
    v6 = v29;
  }
  memset_0(&v22, 0, 0x68uLL);
  v22 = 104;
  v27 = 5;
  v23 = v6;
  v24 = L"winsta0\\Default";
  v25 = v6;
  v26 = 1;
  if ( !(unsigned int)GetTiToken(&hObject) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10LL,
        (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids,
        (__int64)v6);
    }
    GetLastError();
  }
  v10 = CreateProcessInternalW(hObject, 0LL, v6, 0LL, 0LL, 0, 1024, a1, 0LL, &v22, hHandle, &v20);
  CloseHandle(hObject);
  if ( v10 )
  {
    CloseHandle(hHandle[1]);
    v12 = g_fWinPEMode != 0 ? 864000000 : -1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
    }
    v13 = WaitForSingleObject(hHandle[0], v12);
    if ( v13 == 258 )
    {
      LODWORD(hObject) = 1460;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
      }
      goto LABEL_44;
    }
    if ( v13 == -1 )
    {
      LODWORD(hObject) = GetLastError();
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_44;
      }
      v15 = 14LL;
    }
    else
    {
      GetExitCodeProcess(hHandle[0], &ExitCode);
      LODWORD(hObject) = ExitCode;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_44;
      }
      v15 = 15LL;
    }
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
LABEL_44:
    CloseHandle(hHandle[0]);
    goto LABEL_45;
  }
  LastError = GetLastError();
  LODWORD(hObject) = LastError;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11LL,
      (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids,
      LastError,
      (__int64)v6);
  }
LABEL_45:
  SetSetupExitCode((unsigned int *)&hObject);
  return (unsigned int)hObject;
}
