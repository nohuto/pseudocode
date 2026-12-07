/*
 * XREFs of RegistryReadNameValue
 * Callers:
 *     RegistryReadName
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall RegistryReadNameValue(void *a1, const GUID *a2, ULONG a3, void *a4, PULONG ResultLength)
{
  NTSTATUS v8; // ebx
  NTSTATUS v9; // eax
  SIZE_T v10; // rcx
  ULONG v11; // eax
  _DWORD *Pool2; // rax
  _DWORD *v13; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-39h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+88h] [rbp+17h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  KeyValueInformation = 0LL;
  GuidString = 0LL;
  DestinationString = 0LL;
  v8 = RtlStringFromGUID(a2, &GuidString);
  if ( v8 >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &GuidString;
    ObjectAttributes.RootDirectory = a1;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v8 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Name");
      v9 = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x10u,
             ResultLength);
      v10 = *ResultLength;
      v8 = v9;
      if ( (unsigned int)v10 < 0xC )
      {
        v8 = STATUS_DATA_ERROR;
      }
      else if ( v9 == STATUS_BUFFER_OVERFLOW || v9 >= 0 )
      {
        v11 = v10 - 12;
        if ( a3 )
        {
          if ( a3 < v11 )
          {
            v8 = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'AbxE');
            v13 = Pool2;
            if ( Pool2 )
            {
              v8 = ZwQueryValueKey(
                     KeyHandle,
                     &DestinationString,
                     KeyValuePartialInformation,
                     Pool2,
                     *ResultLength,
                     ResultLength);
              if ( v8 >= 0 )
              {
                if ( v13[2] && v13[1] == 1 )
                {
                  memmove(a4, v13 + 3, (unsigned int)v13[2]);
                  *ResultLength = v13[2];
                }
                else
                {
                  v8 = STATUS_UNSUCCESSFUL;
                }
              }
              ExFreePool(v13);
            }
            else
            {
              v8 = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
        }
        else
        {
          *ResultLength = v11;
          v8 = STATUS_BUFFER_OVERFLOW;
        }
      }
      ZwClose(KeyHandle);
      KeyHandle = 0LL;
    }
    RtlFreeUnicodeString(&GuidString);
  }
  return (unsigned int)v8;
}
