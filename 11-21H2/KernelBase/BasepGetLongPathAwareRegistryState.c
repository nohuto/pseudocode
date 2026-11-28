/*
 * XREFs of BasepGetLongPathAwareRegistryState @ 0x180066A50
 * Callers:
 *     KernelbasePostInit @ 0x180066A00 (KernelbasePostInit.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

int __fastcall BasepGetLongPathAwareRegistryState(_DWORD *a1, _DWORD *a2)
{
  int v2; // ebx
  int result; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp+27h] BYREF
  int v10; // [rsp+84h] [rbp+2Bh]
  int v11; // [rsp+88h] [rbp+2Fh]
  int v12; // [rsp+8Ch] [rbp+33h]

  v2 = 0;
  ObjectAttributes.Length = 48;
  *a1 = 0;
  *a2 = 0;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"|~";
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( NtQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)&LongPathRegKeyValue,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength) >= 0 )
    {
      if ( v10 == 4 && v11 == 4 )
        *a1 = v12 != 0;
      if ( *a1 )
      {
        if ( NtQueryValueKey(
               KeyHandle,
               (PUNICODE_STRING)&LongPathOverrideRegKeyValue,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x14u,
               &ResultLength) >= 0
          && v10 == 4
          && v11 == 4 )
        {
          LOBYTE(v2) = v12 != 0;
          *a2 = v2;
        }
      }
      else
      {
        wil_details_FeatureReporting_ReportUsageToService(
          (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey__private_reporting,
          6238530,
          0,
          0,
          (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
          0,
          3);
        *a1 = 0;
      }
    }
    return NtClose(KeyHandle);
  }
  return result;
}
