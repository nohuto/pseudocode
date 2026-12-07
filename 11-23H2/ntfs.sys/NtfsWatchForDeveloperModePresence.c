/*
 * XREFs of NtfsWatchForDeveloperModePresence
 * Callers:
 *     <none>
 * Callees:
 *     NtfsQueryValueKey
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings
 */

void __fastcall NtfsWatchForDeveloperModePresence(PVOID P)
{
  __int64 v2; // rbx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  v2 = -6000000000LL;
  SourceString = (UNICODE_STRING)unk_1C0074E18;
  while ( NtfsQueryValueKey(&SourceString, 0LL, 0LL, 0LL, 0LL) < 0 )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    v2 -= Interval.QuadPart;
    if ( v2 >= 0 )
    {
      ExFreePoolWithTag(P, 0);
      dword_1C00A81B8 &= ~0x20000000u;
      return;
    }
  }
  NtfsSetupWatchForRegistryChanges(SourceString.Buffer, (__int64)NtfsUpdateDeveloperModeDynamicRegistrySettings, 0);
  NtfsUpdateDeveloperModeDynamicRegistrySettings(0LL);
}
