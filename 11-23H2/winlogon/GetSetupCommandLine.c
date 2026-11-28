/*
 * XREFs of GetSetupCommandLine @ 0x1400422B4
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x14004220C (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400B1384 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     CloseRegKey @ 0x14004246C (CloseRegKey.c)
 *     OpenSetupKey @ 0x140042498 (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall GetSetupCommandLine(LPCWSTR lpValueName, LPBYTE lpData, DWORD a3, DWORD *a4)
{
  unsigned __int32 v8; // edi
  __int64 v9; // rcx
  DWORD v10; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+70h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF

  if ( !lpValueName )
    MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
  cbData = 2 * a3;
  v8 = OpenSetupKey(0x20019u, &hKey);
  if ( !v8 )
  {
    v8 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v8 )
    {
      v10 = cbData >> 1;
      if ( Type != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v9);
      if ( !v10 || v10 > a3 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v9);
      if ( *(_WORD *)&lpData[2 * v10 - 2] )
        MicrosoftTelemetryAssertTriggeredNoArgs(v9);
      if ( a4 )
        *a4 = v10;
    }
    CloseRegKey(hKey);
  }
  return v8;
}
