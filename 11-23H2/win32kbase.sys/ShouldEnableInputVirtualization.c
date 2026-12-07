/*
 * XREFs of ShouldEnableInputVirtualization
 * Callers:
 *     InputInitialize
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     RIMIsRunningOnDesktop
 *     RIMRegQueryDWord
 */

char __fastcall ShouldEnableInputVirtualization(__int64 a1)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF

  if ( RIMIsRunningOnDesktop(a1) )
  {
    if ( *(_DWORD *)SGDGetUserSessionState(v1) == 1 )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows");
      v3 = 0;
      RIMRegQueryDWord(&DestinationString, L"IsVailContainer", 0, &v3);
      if ( (v3 & 0x1F) != 0 )
      {
        byte_1C02868E6 = v3 & 1;
        byte_1C02868E8 = (v3 & 2) != 0;
        byte_1C02868E7 = (v3 & 4) != 0;
        byte_1C02868E5 = (v3 & 8) != 0;
        byte_1C02868E4 = (v3 & 0x10) != 0;
        return 1;
      }
    }
  }
  else
  {
    DestinationString = 0LL;
    HviGetHypervisorFeatures(&DestinationString);
    if ( (*(_QWORD *)&DestinationString.Length & 0x100000000000LL) != 0
      && RtlIsApiSetImplemented("SchemaExt-Composable-Vail") >= 0 )
    {
      return 1;
    }
  }
  return 0;
}
