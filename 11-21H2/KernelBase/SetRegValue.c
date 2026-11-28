/*
 * XREFs of SetRegValue @ 0x18007E444
 * Callers:
 *     _AddMUIStringToCache @ 0x1800075C0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1801052D0 (SetCurrentUserRegValue.c)
 *     SetTwoDigitYearInfo @ 0x180106068 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1801101F8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
