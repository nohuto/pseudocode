/*
 * XREFs of TelGetNumericPolicy @ 0x1800F13A0
 * Callers:
 *     TelIsRestrictivePolicySet @ 0x1800F127C (TelIsRestrictivePolicySet.c)
 *     TelpReadMdmSetting @ 0x1800F12C8 (TelpReadMdmSetting.c)
 *     TelGetWerTelemetryMode @ 0x180287450 (TelGetWerTelemetryMode.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  FARPROC ProcAddress; // rbx
  __int64 (*v7)(void); // r12
  HMODULE Library; // rax
  HMODULE v9; // r15
  signed int v10; // ebx
  _DWORD *v11; // rcx
  int v12; // eax
  const wchar_t *v14; // rbx
  LSTATUS ValueW; // eax
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DWORD pcbData; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v20; // [rsp+98h] [rbp+48h] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    v10 = -2147024809;
    v16 = 514LL;
    goto LABEL_47;
  }
  *a3 = 0;
  *a2 = 0;
  ProcAddress = 0LL;
  v7 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v9 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v7 = GetProcAddress(v9, "PolicyManager_FreeGetPolicyData");
  }
  v20 = 0LL;
  v17 = 0LL;
  if ( !ProcAddress || !v7 )
  {
    v14 = (const wchar_t *)L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( (unsigned int)_o__wcsicmp(a1, L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInSettingsUx") )
        {
          v14 = L"DisableDeviceDelete";
          if ( (unsigned int)_o__wcsicmp(a1, L"DisableDeviceDelete") )
          {
            v14 = L"DisableDiagnosticDataViewer";
            if ( (unsigned int)_o__wcsicmp(a1, L"DisableDiagnosticDataViewer") )
            {
              v14 = L"AllowCommercialDataPipeline";
              if ( (unsigned int)_o__wcsicmp(a1, L"AllowCommercialDataPipeline") )
              {
                v14 = (const wchar_t *)L"AllowTelemetry";
                if ( (unsigned int)_o__wcsicmp(a1, L"AllowTelemetry") )
                {
                  v14 = L"LimitDumpCollection";
                  if ( (unsigned int)_o__wcsicmp(a1, L"LimitDumpCollection") )
                  {
                    v14 = L"LimitDiagnosticLogCollection";
                    if ( (unsigned int)_o__wcsicmp(a1, L"LimitDiagnosticLogCollection") )
                    {
                      v14 = L"DisableEnterpriseAuthProxy";
                      if ( (unsigned int)_o__wcsicmp(a1, L"DisableEnterpriseAuthProxy") )
                      {
                        v14 = L"AllowDeviceNameInDiagnosticData";
                        if ( (unsigned int)_o__wcsicmp(a1, L"AllowDeviceNameInDiagnosticData") )
                        {
                          v14 = L"DisableOneSettingsDownloads";
                          if ( (unsigned int)_o__wcsicmp(a1, L"DisableOneSettingsDownloads") )
                          {
                            v14 = L"EnableOneSettingsAuditing";
                            if ( (unsigned int)_o__wcsicmp(a1, L"EnableOneSettingsAuditing") )
                            {
                              v10 = -2147024809;
                              goto LABEL_31;
                            }
                          }
                        }
                      }
                    }
                  }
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
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               (LPCWSTR)v14,
               0x18u,
               0LL,
               a3,
               &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 < 0 )
      goto LABEL_19;
    *a2 = 1;
LABEL_31:
    v11 = v20;
    goto LABEL_12;
  }
  v17 = 0x200000001LL;
  v10 = ((__int64 (__fastcall *)(const wchar_t *, __int64, __int64 *, _DWORD **))ProcAddress)(L"System", a1, &v17, &v20);
  if ( v10 >= 0 )
  {
    v11 = v20;
    if ( v20 )
    {
      if ( !v20[1] )
      {
        *a2 = 0;
        goto LABEL_12;
      }
      if ( v20[2] == 1 )
      {
        *a3 = v20[4];
        *a2 = 1;
        goto LABEL_12;
      }
    }
    v10 = -2147024883;
    goto LABEL_12;
  }
LABEL_19:
  v11 = v20;
  if ( v10 == -2147024894 )
  {
    v10 = 0;
    *a2 = 0;
  }
LABEL_12:
  if ( v11 )
  {
    v12 = v7();
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x287,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)(unsigned int)v12);
  }
  if ( v9 )
    FreeLibrary(v9);
  if ( v10 < 0 )
  {
    v16 = 656LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v10);
  }
  return (unsigned int)v10;
}
