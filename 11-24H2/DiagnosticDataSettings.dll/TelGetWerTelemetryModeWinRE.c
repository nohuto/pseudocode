/*
 * XREFs of TelGetWerTelemetryModeWinRE
 * Callers:
 *     <none>
 * Callees:
 *     TelpReadOfflineOsPolicySetting
 *     TelpReadOfflineSoftwareRegistryDword
 */

__int64 __fastcall TelGetWerTelemetryModeWinRE(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // eax
  int v5; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int pvData; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( (int)TelpReadOfflineOsPolicySetting(&v6, a2, a3) < 0 || !v6 )
  {
    return 0LL;
  }
  result = 1LL;
  if ( v6 == 1 )
  {
    return result;
  }
  pvData = 0;
  v4 = TelpReadOfflineSoftwareRegistryDword(
         L"OFFLINE_AUTH\\Policies\\Microsoft\\Windows\\DataCollection",
         L"LimitDumpCollection",
         &pvData);
  if ( v4 >= 0 )
  {
    v5 = pvData;
    return 3 - (unsigned int)(v5 != 0);
  }
  if ( v4 != -2147024894 )
  {
    v5 = v4 + 2147024893;
    return 3 - (unsigned int)(v5 != 0);
  }
  return 3LL;
}
