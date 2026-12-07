/*
 * XREFs of ?ndisFdoInitializeSubsystem@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?CreateDeviceDriverSecurityDescriptor@@YAJPEAXEEPEAU_ACL@@@Z
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisCreateSecurityDescriptorEx@@YAJPEAXK@Z
 */

int ndisFdoInitializeSubsystem(void)
{
  int v0; // ebx
  int result; // eax
  char *v2; // rdi
  _ACL *v3; // rcx
  __int64 v4; // rdx
  struct _ACL *v5; // r9
  __int64 v6; // rdx
  struct _ACL *v7; // r9
  __int64 v8; // rdx
  struct _ACL *v9; // r9
  NTSTATUS v10; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Ndis");
  v0 = 0;
  result = IoCreateDevice(
             (PDRIVER_OBJECT)ndisDriverObject,
             0,
             &DestinationString,
             FILE_DEVICE_NETWORK,
             FILE_DEVICE_SECURE_OPEN,
             0,
             &ndisDeviceObject);
  if ( result >= 0 )
  {
    SymbolicLinkName = 0LL;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\Global??\\NDIS");
    result = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    if ( result >= 0 )
    {
      v2 = (char *)ndisDriverObject + 112;
      ndisDeviceObject->Flags |= 0x10u;
      memset64(v2, (unsigned __int64)ndisDriverDispatch, 0x1CuLL);
      result = ndisCreateSecurityDescriptor(ndisDeviceObject, &ndisSecurityDescriptor, 191);
      if ( result >= 0 )
      {
        result = ndisCreateSecurityDescriptorEx(v3);
        if ( result >= 0 )
        {
          result = CreateDeviceDriverSecurityDescriptor(ndisDriverObject, v4, 0, v5);
          if ( result >= 0 )
          {
            result = CreateDeviceDriverSecurityDescriptor(*((void **)ndisDriverObject + 1), v6, 0, v7);
            if ( result >= 0 )
            {
              result = CreateDeviceDriverSecurityDescriptor(ndisDeviceObject, v8, 1, v9);
              if ( result >= 0 )
              {
                v10 = IoWMIRegistrationControl(ndisDeviceObject, 1u);
                if ( v10 < 0 )
                {
                  return v10;
                }
                return v0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
