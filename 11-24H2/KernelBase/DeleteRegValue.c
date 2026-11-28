/*
 * XREFs of DeleteRegValue @ 0x180124680
 * Callers:
 *     NlsSetSingleOverride @ 0x180056938 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     NlsClearUserOverrides @ 0x1801148AC (NlsClearUserOverrides.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 *     DeleteCurrentUserRegValue @ 0x180124224 (DeleteCurrentUserRegValue.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DeleteRegValue(HANDLE KeyHandle, const WCHAR *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  return NtDeleteValueKey(KeyHandle, &DestinationString);
}
