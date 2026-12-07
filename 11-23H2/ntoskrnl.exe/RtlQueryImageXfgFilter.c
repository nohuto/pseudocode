/*
 * XREFs of RtlQueryImageXfgFilter
 * Callers:
 *     RtlCheckXfgFailureInformation
 * Callees:
 *     __security_check_cookie
 *     RtlImageNtHeader
 *     RtlInitUnicodeStringEx
 *     RtlpOpenImageFileOptionsKey
 *     RtlpOpenSystemSessionKey
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall RtlQueryImageXfgFilter(UNICODE_STRING *a1, UNICODE_STRING *a2, void *a3, __int64 a4, _BYTE *a5)
{
  NTSTATUS v7; // eax
  NTSTATUS inited; // ebx
  NTSTATUS v10; // eax
  char PreviousMode; // cl
  ULONG v12; // eax
  PIMAGE_NT_HEADERS v13; // rax
  __int64 v14; // r13
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-E8h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-E0h] BYREF
  unsigned int TimeDateStamp; // [rsp+40h] [rbp-D8h]
  unsigned int CheckSum; // [rsp+44h] [rbp-D4h]
  HANDLE Handle; // [rsp+48h] [rbp-D0h] BYREF
  int v22; // [rsp+50h] [rbp-C8h]
  __int64 v23; // [rsp+58h] [rbp-C0h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  _BYTE *v25; // [rsp+68h] [rbp-B0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-78h] BYREF
  __int128 KeyValueInformation; // [rsp+B0h] [rbp-68h] BYREF
  int v29; // [rsp+C0h] [rbp-58h]
  wchar_t pszDest[12]; // [rsp+C8h] [rbp-50h] BYREF

  v23 = a4;
  v24 = a4;
  v25 = a5;
  ResultLength = 0;
  KeyValueInformation = 0LL;
  v29 = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  CheckSum = 0;
  TimeDateStamp = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  *a5 = 0;
  if ( a1->Length )
  {
    v7 = RtlpOpenImageFileOptionsKey(a1, (__int64)a2, &KeyHandle);
  }
  else
  {
    v7 = RtlpOpenSystemSessionKey((__int64)a1, &KeyHandle);
  }
  inited = v7;
  if ( v7 < 0 )
  {
    goto LABEL_10;
  }
  if ( ZwQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)&stru_14000AB60,
         KeyValuePartialInformation,
         &KeyValueInformation,
         0x14u,
         &ResultLength) >= 0
    && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL
    && HIDWORD(KeyValueInformation) )
  {
    *a5 = 1;
LABEL_9:
    inited = 0;
    goto LABEL_10;
  }
  if ( !a2 || !a3 )
  {
    goto LABEL_9;
  }
  v10 = ZwQueryValueKey(
          KeyHandle,
          (PUNICODE_STRING)&stru_14000AB70,
          KeyValuePartialInformation,
          &KeyValueInformation,
          0x14u,
          &ResultLength);
  inited = v10;
  if ( v10 < 0 )
  {
LABEL_18:
    if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND || v10 == STATUS_BUFFER_TOO_SMALL || v10 == STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  if ( *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL || !HIDWORD(KeyValueInformation) )
  {
    goto LABEL_9;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = KeyHandle;
  v12 = 1600;
  if ( PreviousMode != 1 )
  {
    v12 = 576;
  }
  ObjectAttributes.Attributes = v12;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenKey(&Handle, KEY_QUERY_VALUE, &ObjectAttributes);
  if ( inited >= 0 )
  {
    v13 = RtlImageNtHeader(a3);
    if ( v13 )
    {
      TimeDateStamp = v13->FileHeader.TimeDateStamp;
      CheckSum = v13->OptionalHeader.CheckSum;
    }
    else
    {
      inited = STATUS_INVALID_IMAGE_FORMAT;
      v22 = -1073741701;
    }
    v14 = v23;
    if ( inited >= 0 )
    {
      v15 = ZwQueryValueKey(
              Handle,
              (PUNICODE_STRING)&stru_14000AB90,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x14u,
              &ResultLength);
      inited = v15;
      if ( v15 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( v15 < 0 )
        {
          goto LABEL_10;
        }
        if ( *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL
          || HIDWORD(KeyValueInformation) != TimeDateStamp )
        {
          goto LABEL_35;
        }
      }
      v16 = ZwQueryValueKey(
              Handle,
              (PUNICODE_STRING)&stru_14000AB50,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x14u,
              &ResultLength);
      inited = v16;
      if ( v16 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( v16 < 0 )
        {
          goto LABEL_10;
        }
        if ( *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL || HIDWORD(KeyValueInformation) != CheckSum )
        {
LABEL_35:
          inited = STATUS_NOT_FOUND;
          goto LABEL_10;
        }
      }
      RtlStringCbPrintfW(pszDest, 0x12uLL, L"%08llX", v14);
      inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
      if ( inited >= 0 )
      {
        v10 = ZwQueryValueKey(
                Handle,
                &DestinationString,
                KeyValuePartialInformation,
                &KeyValueInformation,
                0x14u,
                &ResultLength);
        inited = v10;
        if ( v10 >= 0 )
        {
          if ( *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL || !HIDWORD(KeyValueInformation) )
          {
            goto LABEL_9;
          }
          *a5 = 1;
          goto LABEL_10;
        }
        goto LABEL_18;
      }
    }
  }
LABEL_10:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)inited;
}
