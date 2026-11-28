/*
 * XREFs of TelGetNumericPolicy @ 0x18010B36C
 * Callers:
 *     TelpReadMdmSetting @ 0x18015AF28 (TelpReadMdmSetting.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  FARPROC PolicyManager_GetPolicy; // rbx
  __int64 (*PolicyManager_FreeGetPolicyData)(void); // r12
  HMODULE Library; // rax
  HMODULE v8; // r15
  signed int v9; // ebx
  _DWORD *v10; // rcx
  int v12; // eax
  __int64 v13; // rdx
  const WCHAR *v14; // rbx
  LSTATUS ValueW; // eax
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 pcbData; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v19; // [rsp+98h] [rbp+48h] BYREF

  pcbData = a1;
  if ( !a2 || !a3 )
  {
    v9 = -2147024809;
    v13 = 454LL;
    goto LABEL_47;
  }
  *a3 = 0;
  *a2 = 0;
  PolicyManager_GetPolicy = 0LL;
  PolicyManager_FreeGetPolicyData = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v8 = Library;
  if ( Library )
  {
    PolicyManager_GetPolicy = GetProcAddress(Library, "PolicyManager_GetPolicy");
    PolicyManager_FreeGetPolicyData = GetProcAddress(v8, "PolicyManager_FreeGetPolicyData");
  }
  v19 = 0LL;
  v16 = 0LL;
  if ( !PolicyManager_GetPolicy || !PolicyManager_FreeGetPolicyData )
  {
    v14 = L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( _wcsicmp(L"AllowTelemetry", L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInSettingsUx") )
        {
          v14 = L"DisableDeviceDelete";
          if ( _wcsicmp(L"AllowTelemetry", L"DisableDeviceDelete") )
          {
            v14 = L"DisableDiagnosticDataViewer";
            if ( _wcsicmp(L"AllowTelemetry", L"DisableDiagnosticDataViewer") )
            {
              v14 = L"AllowCommercialDataPipeline";
              if ( _wcsicmp(L"AllowTelemetry", L"AllowCommercialDataPipeline") )
              {
                if ( _wcsicmp(L"AllowTelemetry", L"AllowTelemetry") )
                {
                  v14 = L"LimitDumpCollection";
                  if ( _wcsicmp(L"AllowTelemetry", L"LimitDumpCollection") )
                  {
                    v14 = L"LimitDiagnosticLogCollection";
                    if ( _wcsicmp(L"AllowTelemetry", L"LimitDiagnosticLogCollection") )
                    {
                      v14 = L"DisableEnterpriseAuthProxy";
                      if ( _wcsicmp(L"AllowTelemetry", L"DisableEnterpriseAuthProxy") )
                      {
                        v14 = L"AllowDeviceNameInDiagnosticData";
                        if ( _wcsicmp(L"AllowTelemetry", L"AllowDeviceNameInDiagnosticData") )
                        {
                          v14 = L"DisableOneSettingsDownloads";
                          if ( _wcsicmp(L"AllowTelemetry", L"DisableOneSettingsDownloads") )
                          {
                            v14 = L"EnableOneSettingsAuditing";
                            if ( _wcsicmp(L"AllowTelemetry", L"EnableOneSettingsAuditing") )
                            {
                              v9 = -2147024809;
                              goto LABEL_32;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  v14 = L"AllowTelemetry";
                }
              }
            }
          }
        }
        else
        {
          v14 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v14 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               v14,
               0x18u,
               0LL,
               a3,
               (LPDWORD)&pcbData);
    v9 = ValueW;
    if ( ValueW > 0 )
      v9 = (unsigned __int16)ValueW | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_8;
    *a2 = 1;
LABEL_32:
    v10 = v19;
    goto LABEL_10;
  }
  v16 = 0x200000001LL;
  v9 = ((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **))PolicyManager_GetPolicy)(
         L"System",
         L"AllowTelemetry",
         &v16,
         &v19);
  if ( v9 >= 0 )
  {
    v10 = v19;
    if ( v19 )
    {
      if ( !v19[1] )
      {
        *a2 = 0;
        goto LABEL_10;
      }
      if ( v19[2] == 1 )
      {
        *a3 = v19[4];
        *a2 = 1;
        goto LABEL_10;
      }
    }
    v9 = -2147024883;
    goto LABEL_10;
  }
LABEL_8:
  v10 = v19;
  if ( v9 == -2147024894 )
  {
    v9 = 0;
    *a2 = 0;
  }
LABEL_10:
  if ( v10 )
  {
    v12 = PolicyManager_FreeGetPolicyData();
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24B,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)(unsigned int)v12);
  }
  if ( v8 )
    FreeLibrary(v8);
  if ( v9 < 0 )
  {
    v13 = 596LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v9);
  }
  return (unsigned int)v9;
}
