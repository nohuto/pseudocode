/*
 * XREFs of RaidLoadEnclosureIdMappings
 * Callers:
 *     DllInitialize
 * Callees:
 *     __security_check_cookie
 *     RaidAddEnclosureIdMapping
 *     RaidAllocatePool
 */

int RaidLoadEnclosureIdMappings()
{
  int result; // eax
  ULONG Length; // esi
  wchar_t *Pool; // rbx
  ULONG v3; // edi
  NTSTATUS v4; // eax
  ULONG ResultLength; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  GUID Guid; // [rsp+98h] [rbp+37h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  Guid = 0LL;
  DestinationString = 0LL;
  GuidString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\EnclosureIdMappings");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    Length = 20;
    Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x14uLL, 0x48536152u, 0LL);
    if ( Pool )
    {
      v3 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v4 = ZwEnumerateValueKey(KeyHandle, v3, KeyValueFullInformation, Pool, Length, &ResultLength);
          if ( v4 < 0 )
          {
            break;
          }
          if ( *((_DWORD *)Pool + 4) == 76 )
          {
            *(_DWORD *)&GuidString.Length = 4980812;
            GuidString.Buffer = Pool + 10;
            if ( RtlGUIDFromString(&GuidString, &Guid) >= 0 )
            {
              ExAcquireResourceExclusiveLite(&EnclosureIdListLock, 1u);
              RaidAddEnclosureIdMapping((char *)Pool + *((unsigned int *)Pool + 2), *((unsigned int *)Pool + 3), &Guid);
              ExReleaseResourceLite(&EnclosureIdListLock);
            }
          }
          ++v3;
        }
        if ( v4 != STATUS_BUFFER_OVERFLOW && v4 != STATUS_BUFFER_TOO_SMALL )
        {
          break;
        }
        Length = ResultLength;
        ExFreePoolWithTag(Pool, 'HSaR');
        Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_NON_PAGED, Length, 0x48536152u, 0LL);
        if ( !Pool )
        {
          return ZwClose(KeyHandle);
        }
      }
      ExFreePoolWithTag(Pool, 'HSaR');
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
