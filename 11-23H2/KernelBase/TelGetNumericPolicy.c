/*
 * XREFs of TelGetNumericPolicy @ 0x180167724
 * Callers:
 *     TelpReadMdmSetting @ 0x180167DF8 (TelpReadMdmSetting.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 (__fastcall *ProcAddressForCaller)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **); // rbx
  __int64 (*v6)(void); // r12
  HMODULE Library; // rax
  HMODULE v8; // r15
  signed int v9; // ebx
  _DWORD *v10; // rcx
  const WCHAR *v11; // rbx
  LSTATUS ValueW; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  PVOID *retaddr; // [rsp+78h] [rbp+28h]
  __int64 pcbData; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v19; // [rsp+98h] [rbp+48h] BYREF

  pcbData = a1;
  if ( !a2 || !a3 )
  {
    v9 = -2147024809;
    v14 = 491LL;
    goto LABEL_46;
  }
  *a3 = 0;
  *a2 = 0;
  ProcAddressForCaller = 0LL;
  v6 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v8 = Library;
  if ( Library )
  {
    ProcAddressForCaller = (__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **))GetProcAddressForCaller(Library, "PolicyManager_GetPolicy", retaddr);
    v6 = (__int64 (*)(void))GetProcAddressForCaller(v8, "PolicyManager_FreeGetPolicyData", retaddr);
  }
  v19 = 0LL;
  v16 = 0LL;
  if ( !ProcAddressForCaller || !v6 )
  {
    v11 = L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( _wcsicmp(L"AllowTelemetry", L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInSettingsUx") )
        {
          v11 = L"DisableDeviceDelete";
          if ( _wcsicmp(L"AllowTelemetry", L"DisableDeviceDelete") )
          {
            v11 = L"DisableDiagnosticDataViewer";
            if ( _wcsicmp(L"AllowTelemetry", L"DisableDiagnosticDataViewer") )
            {
              v11 = L"AllowCommercialDataPipeline";
              if ( _wcsicmp(L"AllowTelemetry", L"AllowCommercialDataPipeline") )
              {
                if ( _wcsicmp(L"AllowTelemetry", L"AllowTelemetry") )
                {
                  v11 = L"LimitDumpCollection";
                  if ( _wcsicmp(L"AllowTelemetry", L"LimitDumpCollection") )
                  {
                    v11 = L"LimitDiagnosticLogCollection";
                    if ( _wcsicmp(L"AllowTelemetry", L"LimitDiagnosticLogCollection") )
                    {
                      v11 = L"DisableEnterpriseAuthProxy";
                      if ( _wcsicmp(L"AllowTelemetry", L"DisableEnterpriseAuthProxy") )
                      {
                        v11 = L"AllowDeviceNameInDiagnosticData";
                        if ( _wcsicmp(L"AllowTelemetry", L"AllowDeviceNameInDiagnosticData") )
                        {
                          v11 = L"DisableOneSettingsDownloads";
                          if ( _wcsicmp(L"AllowTelemetry", L"DisableOneSettingsDownloads") )
                          {
                            v11 = L"EnableOneSettingsAuditing";
                            if ( _wcsicmp(L"AllowTelemetry", L"EnableOneSettingsAuditing") )
                            {
                              v9 = -2147024809;
                              goto LABEL_37;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  v11 = L"AllowTelemetry";
                }
              }
            }
          }
        }
        else
        {
          v11 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v11 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               v11,
               0x18u,
               0LL,
               a3,
               (LPDWORD)&pcbData);
    v9 = ValueW;
    if ( ValueW > 0 )
      v9 = (unsigned __int16)ValueW | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_34;
    *a2 = 1;
LABEL_37:
    v10 = v19;
    goto LABEL_38;
  }
  v16 = 0x200000001LL;
  v9 = ProcAddressForCaller(L"System", L"AllowTelemetry", &v16, &v19);
  if ( v9 >= 0 )
  {
    v10 = v19;
    if ( v19 )
    {
      if ( !v19[1] )
      {
        *a2 = 0;
        goto LABEL_38;
      }
      if ( v19[2] == 1 )
      {
        *a3 = v19[4];
        *a2 = 1;
        goto LABEL_38;
      }
    }
    v9 = -2147024883;
    goto LABEL_38;
  }
LABEL_34:
  v10 = v19;
  if ( v9 == -2147024894 )
  {
    v9 = 0;
    *a2 = 0;
  }
LABEL_38:
  if ( v10 )
  {
    v13 = v6();
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)retaddr,
        (void *)0x270,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)(unsigned int)v13);
  }
  if ( v8 )
    FreeLibrary(v8);
  if ( v9 < 0 )
  {
    v14 = 633LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)v14,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v9);
  }
  return (unsigned int)v9;
}
