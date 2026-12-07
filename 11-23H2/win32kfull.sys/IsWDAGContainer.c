/*
 * XREFs of ?IsWDAGContainer@@YAHXZ
 * Callers:
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     __security_check_cookie
 */

__int64 IsWDAGContainer(void)
{
  unsigned int v0; // ebx
  NTSTATUS v2; // edi
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp+27h] BYREF
  int v8; // [rsp+84h] [rbp+2Bh]
  int v9; // [rsp+8Ch] [rbp+33h]

  v0 = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( dword_1C036435C )
  {
    return (unsigned int)dword_1C0364360;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Hvsi");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"IsHvsiContainer");
    v2 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x28u,
           &ResultLength);
    if ( v2 >= 0 && v8 == 4 )
    {
      LOBYTE(v0) = v9 != 0;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( (int)(v2 + 0x80000000) < 0 || v2 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    dword_1C0364360 = v0;
    dword_1C036435C = 1;
  }
  return v0;
}
