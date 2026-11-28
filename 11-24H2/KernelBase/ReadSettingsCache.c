/*
 * XREFs of ReadSettingsCache @ 0x1800F5C5C
 * Callers:
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 * Callees:
 *     CalendarIdFromString @ 0x1800F5F2C (CalendarIdFromString.c)
 *     QueryStringValue @ 0x180100414 (QueryStringValue.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __fastcall ReadSettingsCache(wchar_t *a1, void *a2)
{
  __int64 v3; // rax
  wchar_t v4; // ax
  const WCHAR *v5; // rdx
  errno_t v6; // eax
  rsize_t v7; // rcx
  errno_t v8; // eax
  rsize_t v9; // rcx
  int StringValue; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *v13; // [rsp+38h] [rbp-C8h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  int v19; // [rsp+94h] [rbp-6Ch]
  wchar_t Source[90]; // [rsp+9Ch] [rbp-64h] BYREF

  ObjectAttributes.RootDirectory = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v13 = 0LL;
  ResultLength = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ExplicitSettingsKey;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(v3) = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( (int)v3 >= 0 )
  {
    if ( NtQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)&Currencies,
           KeyValuePartialInformation,
           KeyValueInformation,
           0xB6u,
           &ResultLength) >= 0 )
    {
      v13 = Source;
      if ( v19 == 1 && (ResultLength & 1) == 0 && ResultLength > 0xE )
      {
        ResultLength = ((ResultLength - 12) >> 1) - 1;
        if ( !Source[ResultLength] && ResultLength >= 3 && !wcsncpy_s(a1 + 622, 4uLL, Source, 3uLL) )
          a1[621] = 3;
      }
    }
    if ( NtQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)&Calendar,
           KeyValuePartialInformation,
           KeyValueInformation,
           0xB6u,
           &ResultLength) >= 0 )
    {
      v13 = Source;
      if ( v19 == 1 && (ResultLength & 1) == 0 && ResultLength > 0xE )
      {
        ResultLength = ((ResultLength - 12) >> 1) - 1;
        if ( !Source[ResultLength] && ResultLength >= 4 )
        {
          v4 = CalendarIdFromString(Source);
          if ( v4 )
            a1[620] = v4;
        }
      }
    }
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&GregorianKey;
    ObjectAttributes.RootDirectory = KeyHandle;
    if ( NtOpenKey(&Handle, 1u, &ObjectAttributes) >= 0 )
    {
      if ( (unsigned int)QueryStringValue(Handle, &ShortDate, KeyValueInformation) && ResultLength - 2 <= 0x4D )
      {
        v6 = wcsncpy_s(a1 + 627, 0x50uLL, v13, ResultLength);
        v7 = ResultLength;
        if ( !v6 )
          a1[626] = ResultLength;
        if ( a1[620] == 1 && !wcsncpy_s(a1 + 352, 0x50uLL, v13, v7) )
          a1[351] = ResultLength;
      }
      if ( (unsigned int)QueryStringValue(Handle, &LongDate, KeyValueInformation) && ResultLength - 3 <= 0x4C )
      {
        v8 = wcsncpy_s(a1 + 708, 0x50uLL, v13, ResultLength);
        v9 = ResultLength;
        if ( !v8 )
          a1[707] = ResultLength;
        if ( a1[620] == 1 && !wcsncpy_s(a1 + 514, 0x50uLL, v13, v9) )
          a1[513] = ResultLength;
      }
      NtClose(Handle);
      Handle = 0LL;
    }
    v3 = a1[620];
    if ( (_WORD)v3 != 1 )
    {
      if ( (unsigned int)v3 >= 0x18 )
      {
        v5 = &word_1802A37D8;
      }
      else
      {
        _mm_lfence();
        v5 = (const WCHAR *)*((_QWORD *)&CalendarNames + v3);
      }
      if ( *v5 )
      {
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, v5);
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = KeyHandle;
        LODWORD(v3) = NtOpenKey(&Handle, 1u, &ObjectAttributes);
        if ( (int)v3 >= 0 )
        {
          StringValue = QueryStringValue(Handle, &ShortDate, KeyValueInformation);
          if ( StringValue && ResultLength - 2 <= 0x4D && !wcsncpy_s(a1 + 352, 0x50uLL, v13, ResultLength) )
            a1[351] = ResultLength;
          if ( (unsigned int)QueryStringValue(Handle, &LongDate, KeyValueInformation)
            && ResultLength - 3 <= 0x4C
            && !wcsncpy_s(a1 + 514, 0x50uLL, v13, ResultLength) )
          {
            a1[513] = ResultLength;
          }
          LODWORD(v3) = NtClose(Handle);
          Handle = 0LL;
        }
      }
    }
    if ( KeyHandle )
      LODWORD(v3) = NtClose(KeyHandle);
    if ( Handle )
      LODWORD(v3) = NtClose(Handle);
  }
  return v3;
}
