/*
 * XREFs of PciRegisterVideoAdapterBus
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     __security_check_cookie
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PciRegisterVideoAdapterBus(__int64 a1)
{
  NTSTATUS v2; // ebx
  unsigned int *v3; // rdi
  ULONG Disposition; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-41h] BYREF
  HANDLE v7; // [rsp+58h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  int Data; // [rsp+90h] [rbp+7h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+Fh] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+17h] BYREF
  HANDLE v12; // [rsp+A8h] [rbp+1Fh] BYREF
  wchar_t pszDest[12]; // [rsp+B0h] [rbp+27h] BYREF

  Data = 5;
  Disposition = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v7 = 0LL;
  DestinationString = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  v12 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"VideoAdapterBusses");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v2 = ZwCreateKey(&v12, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( v2 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"PCIBus");
      ObjectAttributes.RootDirectory = v12;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = ZwCreateKey(&v7, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
      if ( v2 >= 0 )
      {
        if ( Disposition != 1
          || (RtlInitUnicodeString(&DestinationString, &word_1C0032A74),
              v2 = ZwSetValueKey(v7, &DestinationString, 0, 4u, &Data, 4u),
              v2 >= 0) )
        {
          v3 = (unsigned int *)(a1 + 28);
          v2 = RtlStringCchPrintfW(pszDest, 0xAuLL, L"%04d", *v3);
          if ( v2 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, pszDest);
            ObjectAttributes.RootDirectory = v7;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v2 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
            if ( v2 >= 0 && Disposition == 1 )
            {
              RtlInitUnicodeString(&DestinationString, &word_1C0032A74);
              v2 = ZwSetValueKey(Handle, &DestinationString, 0, 4u, v3, 4u);
            }
          }
        }
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v7 )
  {
    ZwClose(v7);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v12 )
  {
    ZwClose(v12);
  }
  return (unsigned int)v2;
}
