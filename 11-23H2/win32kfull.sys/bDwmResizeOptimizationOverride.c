/*
 * XREFs of ?bDwmResizeOptimizationOverride@@YAHPEAK00@Z
 * Callers:
 *     GreDwmStartup
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall bDwmResizeOptimizationOverride(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp-80h] BYREF
  int v13; // [rsp+84h] [rbp-7Ch]
  unsigned int v14; // [rsp+8Ch] [rbp-74h]

  v3 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\DWM");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnableResizeOptimization");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x400u,
           &ResultLength) >= 0
      && v13 == 4 )
    {
      v3 = 1;
      *a1 = v14;
    }
    RtlInitUnicodeString(&DestinationString, L"ResizeTimeoutGdi");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x400u,
           &ResultLength) >= 0
      && v13 == 4 )
    {
      *a2 = v14;
    }
    RtlInitUnicodeString(&DestinationString, L"ResizeTimeoutModern");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x400u,
           &ResultLength) >= 0
      && v13 == 4 )
    {
      *a3 = v14;
    }
    ZwClose(KeyHandle);
  }
  return v3;
}
