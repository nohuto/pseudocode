/*
 * XREFs of QuerySetupDWORDValue @ 0x140099E60
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x1400997C4 (CheckForSetupRequiredShutdown.c)
 *     GetRespecializeFlag @ 0x140099A58 (GetRespecializeFlag.c)
 *     GetSetupType @ 0x140099BA0 (GetSetupType.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140099CB0 (-IsSetupInProgress@@YAHXZ.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x14009A060 (-SetSetupExitCode@@YAXPEAK@Z.c)
 * Callees:
 *     WPP_SF_DS @ 0x1400815A8 (WPP_SF_DS.c)
 *     CloseRegKey @ 0x1400998B0 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140099D1C (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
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
      MicrosoftTelemetryAssertTriggeredNoArgs(v6, v5);
    }
    CloseRegKey(hKey);
  }
  return v4;
}
