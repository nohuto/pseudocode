/*
 * XREFs of AstLogDeviceSDDLUpdated
 * Callers:
 *     IopGetSetSecurityObject
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstIsRecording
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ObQuerySecurityObject
 *     RtlInitUnicodeString
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 */

void __fastcall AstLogDeviceSDDLUpdated(SIZE_T a1)
{
  __int64 v2; // rcx
  WCHAR *v3; // rdi
  PVOID v4; // rbx
  const WCHAR *v5; // rdx
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-49h] BYREF
  PCWSTR SourceString; // [rsp+40h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-39h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+58h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+68h] [rbp-19h] BYREF
  PCWSTR *p_SourceString; // [rsp+88h] [rbp+7h]
  int v12; // [rsp+90h] [rbp+Fh]
  int v13; // [rsp+94h] [rbp+13h]
  SIZE_T *p_NumberOfBytes; // [rsp+98h] [rbp+17h]
  int v15; // [rsp+A0h] [rbp+1Fh]
  int v16; // [rsp+A4h] [rbp+23h]
  _DWORD *v17; // [rsp+A8h] [rbp+27h]
  int v18; // [rsp+B0h] [rbp+2Fh]
  int v19; // [rsp+B4h] [rbp+33h]
  wchar_t *Buffer; // [rsp+B8h] [rbp+37h]
  _DWORD v21[2]; // [rsp+C0h] [rbp+3Fh] BYREF

  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  if ( AstIsRecording() )
  {
    v3 = 0LL;
    SourceString = 0LL;
    v4 = 0LL;
    if ( (unsigned int)ObQuerySecurityObject(v2, -1, 0LL, 0, &NumberOfBytes) == -1073741789 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v4 = ExAllocatePool3(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sDcA', &ExtendedParameters, 1u);
      if ( v4 )
      {
        if ( (int)ObQuerySecurityObject(a1, -1, (__int64)v4, NumberOfBytes, &NumberOfBytes) < 0 )
        {
          v5 = L"Query failed";
        }
        else
        {
          SeConvertSecurityDescriptorToStringSecurityDescriptor(v4, 1LL, 0xFFFFFFFFLL, (wchar_t **)&SourceString, 0LL);
          v3 = (WCHAR *)SourceString;
          v5 = SourceString;
        }
      }
      else
      {
        v5 = L"Storage allocation failed";
      }
    }
    else
    {
      v5 = L"Length query failed";
    }
    RtlInitUnicodeString(&DestinationString, v5);
    if ( (unsigned int)dword_140C038E0 > 5 && tlgKeywordOn((__int64)&dword_140C038E0, 0x200000000000LL) )
    {
      v13 = 0;
      v16 = 0;
      v19 = 0;
      v21[1] = 0;
      SourceString = (PCWSTR)0x80000000LL;
      v12 = 8;
      p_SourceString = &SourceString;
      p_NumberOfBytes = &NumberOfBytes;
      v17 = v21;
      Buffer = DestinationString.Buffer;
      v21[0] = DestinationString.Length;
      v15 = 8;
      NumberOfBytes = a1;
      v18 = 2;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C038E0,
        (unsigned __int8 *)byte_14002C85D,
        0LL,
        0LL,
        6u,
        &v10);
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
