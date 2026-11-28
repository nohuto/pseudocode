/*
 * XREFs of BaseCreateVolatileNameInReg @ 0x1800C8038
 * Callers:
 *     GetComputerNameExW @ 0x1800C82F0 (GetComputerNameExW.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x1800C8ADC (BasepGetNameFromReg.c)
 */

__int64 __fastcall BaseCreateVolatileNameInReg(wchar_t *Data, __int64 a2)
{
  NTSTATUS v4; // ebx
  int v6; // eax
  _UNICODE_STRING v7; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+17h] BYREF
  ULONG Disposition; // [rsp+D0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+7Fh] BYREF

  Disposition = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  v7 = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Network ComputerName");
  RtlInitUnicodeString(
    &v7,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &v7;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, &DestinationString, 1u, &Disposition);
  if ( v4 >= 0 )
  {
    if ( Disposition == 2
      && (unsigned int)BasepGetNameFromReg(
                         0,
                         (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                         (unsigned int)L"ComputerName",
                         (_DWORD)Data,
                         a2) == -1073741772 )
    {
      v4 = -1073741823;
    }
    else
    {
      RtlInitUnicodeString(&ValueName, L"ComputerName");
      v6 = wcslen(Data);
      v4 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, Data, 2 * v6 + 2);
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return (unsigned int)v4;
}
