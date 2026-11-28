/*
 * XREFs of _RefreshCacheForUser @ 0x18005BD50
 * Callers:
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180059CC0 (_OpenMuiStringCache.c)
 *     NotifyRedirectedStringChange @ 0x18010D4E0 (NotifyRedirectedStringChange.c)
 * Callees:
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     _OpenSubKey @ 0x18010AA90 (_OpenSubKey.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall RefreshCacheForUser(__int64 a1)
{
  ULONG v2; // edi
  NTSTATUS v3; // ebx
  HANDLE v5; // rbx
  ULONG v6; // ebx
  NTSTATUS v7; // esi
  HANDLE v8; // r14
  ULONG v9; // r14d
  NTSTATUS v10; // ebx
  ULONG v11; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v17; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v18; // [rsp+90h] [rbp-70h] BYREF
  _BYTE KeyInformation[12]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v20; // [rsp+ACh] [rbp-54h]
  WCHAR SourceString[122]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v22[6]; // [rsp+1A4h] [rbp+A4h] BYREF

  Handle = 0LL;
  ResultLength = 0;
  v17 = 0LL;
  v2 = 0;
  v3 = OpenRegKey(&Handle, 2);
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      KeyHandle = 0LL;
      if ( NtEnumerateKey(Handle, v2, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102 )
        goto LABEL_12;
      if ( (WCHAR *)((char *)SourceString + v20) >= v22 )
        goto LABEL_12;
      ObjectAttributes.SecurityDescriptor = 0LL;
      *(_OWORD *)&ObjectAttributes.Length = 0LL;
      LODWORD(ObjectAttributes.SecurityQualityOfService) = 0;
      SourceString[(unsigned __int64)v20 >> 1] = 0;
      v5 = Handle;
      *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
      DestinationString = 0LL;
      if ( !Handle )
        goto LABEL_12;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v5;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( !NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) )
      {
        v6 = 0;
        while ( 1 )
        {
          *(_QWORD *)&DestinationString.Length = 0LL;
          v7 = NtEnumerateKey(KeyHandle, v6, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
          if ( v7 < 0 )
            break;
          if ( ResultLength >= 0x102 || (WCHAR *)((char *)SourceString + v20) >= v22 )
          {
            ++v6;
          }
          else
          {
            memset(&ObjectAttributes, 0, 32);
            SourceString[(unsigned __int64)v20 >> 1] = 0;
            v8 = KeyHandle;
            ObjectAttributes.SecurityDescriptor = 0LL;
            LODWORD(ObjectAttributes.SecurityQualityOfService) = 0;
            v18 = 0LL;
            if ( KeyHandle )
            {
              RtlInitUnicodeString(&v18, SourceString);
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &v18;
              ObjectAttributes.RootDirectory = v8;
              ObjectAttributes.Attributes = 64;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v9 = v6 + 1;
              if ( !NtOpenKey((PHANDLE)&DestinationString, 0xF003Fu, &ObjectAttributes) )
              {
                v7 = NtDeleteKey(*(HANDLE *)&DestinationString.Length);
                NtClose(*(HANDLE *)&DestinationString.Length);
                if ( v7 >= 0 )
                  v9 = v6;
              }
            }
            else
            {
              v9 = v6 + 1;
            }
            v6 = v9;
            if ( v7 == -2147483622 )
              break;
          }
        }
        if ( v7 != -2147483622 )
        {
          NtClose(KeyHandle);
          break;
        }
        v10 = NtDeleteKey(KeyHandle);
        NtClose(KeyHandle);
        v11 = v2 + 1;
        if ( v10 >= 0 )
          v11 = v2;
        v2 = v11;
      }
      else
      {
LABEL_12:
        ++v2;
      }
    }
    v3 = OpenSubKey(Handle, a1, 131078LL, 1LL, &v17);
    if ( v3 >= 0 )
      NtClose(v17);
  }
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  return RtlNtStatusToDosError(v3);
}
