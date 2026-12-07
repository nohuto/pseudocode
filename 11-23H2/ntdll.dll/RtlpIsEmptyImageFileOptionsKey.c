/*
 * XREFs of RtlpIsEmptyImageFileOptionsKey
 * Callers:
 *     RtlpDeleteEmptyImageFileOptionsKey
 *     RtlpIsEmptyImageFileOptionsKey
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtEnumerateKey
 *     NtOpenKey
 *     RtlCompareUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlpIsEmptyImageFileOptionsKey
 *     ZwEnumerateValueKey
 */

bool __fastcall RtlpIsEmptyImageFileOptionsKey(void *a1)
{
  ULONG v2; // edi
  NTSTATUS inited; // ebx
  ULONG i; // esi
  NTSTATUS v5; // edi
  char IsEmptyImageFileOptionsKey; // bl
  UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING String2; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v15; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v16; // [rsp+ACh] [rbp-54h] BYREF
  char v17; // [rsp+B0h] [rbp-50h] BYREF

  KeyHandle = 0LL;
  v2 = 0;
  while ( 1 )
  {
    inited = ZwEnumerateValueKey(a1, v2, KeyValueBasicInformation, KeyValueInformation, 0x230u, &ResultLength);
    if ( inited >= 0 )
    {
      if ( v2 )
      {
        break;
      }
      String1.Length = v15;
      String1.MaximumLength = v15;
      String1.Buffer = &v16;
      if ( RtlInitUnicodeStringEx(&DestinationString, L"UseFilter") < 0 )
      {
        break;
      }
      inited = RtlInitUnicodeStringEx(&String2, L"FilterFullPath");
      if ( inited < 0
        || RtlCompareUnicodeString(&String1, &DestinationString, 1u) && RtlCompareUnicodeString(&String1, &String2, 1u) )
      {
        break;
      }
    }
    ++v2;
    if ( inited < 0 )
    {
      if ( inited == STATUS_NO_MORE_ENTRIES )
      {
        for ( i = 0; ; ++i )
        {
          v5 = NtEnumerateKey(a1, i, KeyBasicInformation, KeyValueInformation, 0x230u, &ResultLength);
          if ( v5 >= 0 )
          {
            String1.Length = v16;
            String1.MaximumLength = v16;
            ObjectAttributes.Length = 48;
            String1.Buffer = (wchar_t *)&v17;
            ObjectAttributes.RootDirectory = a1;
            ObjectAttributes.ObjectName = &String1;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v5 = NtOpenKey(&KeyHandle, 9u, &ObjectAttributes);
            if ( v5 >= 0 )
            {
              IsEmptyImageFileOptionsKey = RtlpIsEmptyImageFileOptionsKey(KeyHandle);
              NtClose(KeyHandle);
              if ( !IsEmptyImageFileOptionsKey )
              {
                break;
              }
            }
          }
          if ( v5 < 0 )
          {
            return v5 == STATUS_NO_MORE_ENTRIES;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}
