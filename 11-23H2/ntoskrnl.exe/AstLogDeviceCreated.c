/*
 * XREFs of AstLogDeviceCreated
 * Callers:
 *     IoCreateDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstIsRecording
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 */

void __fastcall AstLogDeviceCreated(char *a1, int a2, int a3)
{
  char *v6; // rcx
  int v7; // eax
  UNICODE_STRING *v8; // rax
  UNICODE_STRING *v9; // rbx
  const WCHAR *v10; // rdx
  unsigned int NumberOfBytes; // [rsp+38h] [rbp-89h] BYREF
  int NumberOfBytes_4; // [rsp+3Ch] [rbp-85h] BYREF
  int v13; // [rsp+40h] [rbp-81h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-79h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+58h] [rbp-69h] BYREF
  __int64 v16; // [rsp+68h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+78h] [rbp-49h] BYREF
  __int64 *v18; // [rsp+98h] [rbp-29h]
  __int64 v19; // [rsp+A0h] [rbp-21h]
  _DWORD *v20; // [rsp+A8h] [rbp-19h]
  __int64 v21; // [rsp+B0h] [rbp-11h]
  wchar_t *Buffer; // [rsp+B8h] [rbp-9h]
  _DWORD v23[2]; // [rsp+C0h] [rbp-1h] BYREF
  int *p_NumberOfBytes_4; // [rsp+C8h] [rbp+7h]
  __int64 v25; // [rsp+D0h] [rbp+Fh]
  int *v26; // [rsp+D8h] [rbp+17h]
  __int64 v27; // [rsp+E0h] [rbp+1Fh]
  UNICODE_STRING *p_DestinationString; // [rsp+E8h] [rbp+27h]
  __int64 v29; // [rsp+F0h] [rbp+2Fh]

  DestinationString = 0LL;
  NumberOfBytes = 0;
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( !AstIsRecording() )
  {
    return;
  }
  v7 = ObQueryNameStringMode(v6, 0LL, 0, &NumberOfBytes, 0);
  if ( NumberOfBytes <= 0x10 || v7 != -1073741820 )
  {
    return;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v8 = (UNICODE_STRING *)ExAllocatePool3(POOL_FLAG_PAGED, NumberOfBytes, 'nDcA', &ExtendedParameters, 1u);
  v9 = v8;
  if ( v8 )
  {
    if ( (int)ObQueryNameStringMode(a1, (__int64)v8, NumberOfBytes, &NumberOfBytes, 0) >= 0 )
    {
      DestinationString = *v9;
      goto LABEL_8;
    }
    v10 = L"Query failed";
  }
  else
  {
    v10 = L"Storage allocation failed";
  }
  RtlInitUnicodeString(&DestinationString, v10);
LABEL_8:
  if ( (unsigned int)dword_140C038E0 > 5 && tlgKeywordOn((__int64)&dword_140C038E0, 0x200000000000LL) )
  {
    v21 = 2LL;
    v19 = 8LL;
    v16 = 0x80000000LL;
    v29 = 8LL;
    v18 = &v16;
    v23[1] = 0;
    v20 = v23;
    Buffer = DestinationString.Buffer;
    v23[0] = DestinationString.Length;
    p_NumberOfBytes_4 = &NumberOfBytes_4;
    v26 = &v13;
    p_DestinationString = &DestinationString;
    NumberOfBytes_4 = a2;
    v25 = 4LL;
    v13 = a3;
    v27 = 4LL;
    *(_QWORD *)&DestinationString.Length = a1;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C038E0, (unsigned __int8 *)byte_14002C8C1, 0LL, 0LL, 8u, v17);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
}
