/*
 * XREFs of SetIsDeveloperModeEnabled @ 0x18015A680
 * Callers:
 *     <none>
 * Callees:
 *     KSetIsUnlockSettingEnabled @ 0x18015A71C (KSetIsUnlockSettingEnabled.c)
 */

signed int __fastcall SetIsDeveloperModeEnabled(char a1, __int64 a2)
{
  NTSTATUS IsUnlockSettingEnabled; // eax
  signed int result; // eax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = 4456514LL;
  LOBYTE(a2) = a1;
  v4[1] = L"AllowDevelopmentWithoutDevLicense";
  IsUnlockSettingEnabled = KSetIsUnlockSettingEnabled(v4, a2);
  result = RtlNtStatusToDosError(IsUnlockSettingEnabled);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
