/*
 * XREFs of QuerySetupDWORDValue @ 0x140042208
 * Callers:
 *     GetRespecializeFlag @ 0x14004234C (GetRespecializeFlag.c)
 *     InitializeSetupTypeData @ 0x1400423B8 (InitializeSetupTypeData.c)
 *     CheckForSetupRequiredShutdown @ 0x1400AFF34 (CheckForSetupRequiredShutdown.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400B0168 (-IsSetupInProgress@@YAHXZ.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400B03CC (-SetSetupExitCode@@YAXPEAK@Z.c)
 * Callees:
 *     CloseRegKey @ 0x1400422DC (CloseRegKey.c)
 *     OpenSetupKey @ 0x140042308 (OpenSetupKey.c)
 *     WPP_SF_DS @ 0x140042454 (WPP_SF_DS.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rcx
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
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          (unsigned int)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v4,
          (__int64)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v5);
    }
    CloseRegKey(hKey);
  }
  return v4;
}
