/*
 * XREFs of QuerySetupDWORDValue
 * Callers:
 *     ?IsSetupInProgress@@YAHXZ
 *     ?SetSetupExitCode@@YAXPEAK@Z
 *     CheckForSetupRequiredShutdown
 *     GetRespecializeFlag
 *     InitializeSetupTypeData
 * Callees:
 *     CloseRegKey
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     OpenSetupKey
 *     WPP_SF_DS
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  v4 = OpenSetupKey(0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_DS(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v4,
          (const char *)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CloseRegKey(hKey);
  }
  return v4;
}
