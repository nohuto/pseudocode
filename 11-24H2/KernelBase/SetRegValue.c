/*
 * XREFs of SetRegValue @ 0x1800584C8
 * Callers:
 *     SetUserGeoNameAndIdHelper @ 0x180056A50 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     SetCurrentUserRegValue @ 0x1800574E4 (SetCurrentUserRegValue.c)
 *     _AddMUIStringToCache @ 0x1800584A0 (_AddMUIStringToCache.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 *     SetTwoDigitYearInfo @ 0x180133DF8 (SetTwoDigitYearInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  return NtSetValueKey(KeyHandle, &ValueName, 0, 1u, a3, a4);
}
