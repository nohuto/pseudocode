/*
 * XREFs of ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisFdoInitializeSubsystem@@YAJXZ
 * Callees:
 *     ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall ndisCreateSecurityDescriptor(struct _DEVICE_OBJECT *a1, void **a2, char a3)
{
  int ObjectSecurity; // ebx
  ULONG v6; // ebx
  PVOID Pool2; // rax
  void *v8; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN MemoryAllocated[8]; // [rsp+30h] [rbp-50h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-48h] BYREF
  PACL Dacl; // [rsp+40h] [rbp-40h] BYREF
  ULONG SecurityInformation; // [rsp+48h] [rbp-38h] BYREF
  _BYTE ModificationDescriptor[40]; // [rsp+50h] [rbp-30h] BYREF

  *a2 = 0LL;
  Dacl = 0LL;
  SecurityDescriptor = 0LL;
  MemoryAllocated[0] = 0;
  SecurityInformation = 4;
  ObjectSecurity = ObGetObjectSecurity(a1, &SecurityDescriptor, MemoryAllocated);
  if ( ObjectSecurity >= 0 && SecurityDescriptor )
  {
    ObjectSecurity = ndisBuildDeviceAcl(&Dacl, a3);
    if ( ObjectSecurity >= 0 )
    {
      RtlCreateSecurityDescriptor(ModificationDescriptor, 1u);
      RtlSetDaclSecurityDescriptor(ModificationDescriptor, 1u, Dacl, 0);
      v6 = RtlLengthSecurityDescriptor(SecurityDescriptor);
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v6, 'esDN');
      v8 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, SecurityDescriptor, v6);
        *a2 = v8;
        GenericMapping = IoGetFileObjectGenericMapping();
        ObjectSecurity = SeSetSecurityDescriptorInfo(
                           0LL,
                           &SecurityInformation,
                           ModificationDescriptor,
                           a2,
                           NonPagedPoolNx,
                           GenericMapping);
        if ( ObjectSecurity < 0 )
        {
          ExFreePoolWithTag(*a2, 0);
          *a2 = 0LL;
        }
        else
        {
          if ( *a2 != v8 )
          {
            ExFreePoolWithTag(v8, 0);
          }
          ObjectSecurity = 0;
        }
      }
      else
      {
        ObjectSecurity = -1073741670;
      }
    }
    ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated[0]);
    if ( Dacl )
    {
      ExFreePoolWithTag(Dacl, 0);
    }
  }
  return (unsigned int)ObjectSecurity;
}
