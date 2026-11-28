/*
 * XREFs of SetRegValue @ 0x1800835D0
 * Callers:
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     _AddMUIStringToCache @ 0x1800AB640 (_AddMUIStringToCache.c)
 *     SetCurrentUserRegValue @ 0x180137E00 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x180138D08 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1801394C8 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
