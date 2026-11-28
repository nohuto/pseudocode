/*
 * XREFs of IPSecUpdateOffloadStatus @ 0x1C024BCD8
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C024BC64 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

int IPSecUpdateOffloadStatus()
{
  int result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+80h] [rbp+7h] BYREF
  int v6; // [rsp+8Ch] [rbp+13h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IPSEC");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnableOffload");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) < 0
      || (LOBYTE(word_1C0215231) = 1, v6) )
    {
      LOBYTE(word_1C0215231) = 0;
    }
    RtlInitUnicodeString(&DestinationString, L"EnableIPsecLsoOffload");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) < 0
      || (HIBYTE(word_1C0215231) = 1, v6) )
    {
      HIBYTE(word_1C0215231) = 0;
    }
    RtlInitUnicodeString(&DestinationString, L"EnableHeuristics");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) < 0
      || (gIPsecOffloadStatus = 1, v6) )
    {
      gIPsecOffloadStatus = 0;
    }
    RtlInitUnicodeString(&DestinationString, L"L4XsumOffload");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) >= 0 )
    {
      if ( v6 )
        byte_1C0215233 = 1;
    }
    return ZwClose(KeyHandle);
  }
  else
  {
    word_1C0215231 = 0;
  }
  return result;
}
