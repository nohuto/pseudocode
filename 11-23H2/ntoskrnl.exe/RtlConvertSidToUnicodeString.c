/*
 * XREFs of RtlConvertSidToUnicodeString
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     AdtpBuildSidListString
 *     CmpGetVirtualizationID
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     LocalConvertSidToStringSidW
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     PiDqOpenUserObjectRegKey
 *     PspReadUserQuotaLimits
 *     RtlFormatCurrentUserKeyPath
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     __security_check_cookie
 *     RtlCopyUnicodeString
 *     RtlCreateUnicodeString
 *     RtlIntegerToUnicode
 *     RtlLargeIntegerToUnicode
 *     RtlValidSid
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS __stdcall RtlConvertSidToUnicodeString(
        PUNICODE_STRING UnicodeString,
        PSID Sid,
        BOOLEAN AllocateDestinationString)
{
  NTSTATUS v6; // edi
  char *v7; // rbx
  NTSTATUS result; // eax
  unsigned __int8 v9; // r14
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t Dst; // [rsp+40h] [rbp-C0h] BYREF
  char v16[4]; // [rsp+48h] [rbp-B8h] BYREF
  char v17[496]; // [rsp+4Ch] [rbp-B4h] BYREF
  char v18; // [rsp+23Ch] [rbp+13Ch] BYREF
  char v19; // [rsp+23Eh] [rbp+13Eh] BYREF

  SourceString = 0LL;
  if ( RtlValidSid(Sid) != 1 || *(_BYTE *)Sid != 1 )
  {
    return STATUS_INVALID_SID;
  }
  wcscpy_s(&Dst, 0x100uLL, L"S-1-");
  v6 = 0;
  v7 = v16;
  if ( *((_BYTE *)Sid + 2) || *((_BYTE *)Sid + 3) )
  {
    wcscat_s(&Dst, 0x100uLL, L"0x");
    v7 = v17;
    v11 = *((unsigned __int8 *)Sid + 5);
    HIDWORD(v13) = *((unsigned __int8 *)Sid + 3) + (*((unsigned __int8 *)Sid + 2) << 8);
    LODWORD(v13) = *((unsigned __int8 *)Sid + 7)
                 + (*((unsigned __int8 *)Sid + 6) << 8)
                 + (v11 << 16)
                 + (*((unsigned __int8 *)Sid + 4) << 24);
    result = RtlLargeIntegerToUnicode((unsigned __int64 *)&v13, v12, 250, v17, v13);
  }
  else
  {
    result = RtlIntegerToUnicode(
               *((unsigned __int8 *)Sid + 7)
             + (*((unsigned __int8 *)Sid + 6) << 8)
             + (*((unsigned __int8 *)Sid + 5) << 16)
             + (*((unsigned __int8 *)Sid + 4) << 24),
               0xAu,
               252,
               v16);
  }
  if ( result >= 0 )
  {
    v9 = 0;
    if ( *((_BYTE *)Sid + 1) )
    {
      while ( 1 )
      {
        while ( v7 < &v18 && *(_WORD *)v7 )
        {
          v7 += 2;
        }
        *(_WORD *)v7 = 45;
        v7 += 2;
        result = RtlIntegerToUnicode(
                   *((_DWORD *)Sid + v9 + 2),
                   0xAu,
                   256 - (unsigned int)((v7 - (char *)&Dst) >> 1),
                   v7);
        if ( result < 0 )
        {
          break;
        }
        if ( ++v9 >= *((_BYTE *)Sid + 1) )
        {
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_14:
      if ( AllocateDestinationString )
      {
        return RtlCreateUnicodeString(UnicodeString, &Dst) == 0 ? 0xC0000017 : 0;
      }
      while ( v7 < &v19 && *(_WORD *)v7 )
      {
        v7 += 2;
      }
      v10 = 2 * ((v7 - (char *)&Dst) >> 1);
      if ( v10 >= UnicodeString->MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      SourceString.Length = v10;
      SourceString.Buffer = &Dst;
      SourceString.MaximumLength = v10 + 2;
      RtlCopyUnicodeString(UnicodeString, &SourceString);
      return v6;
    }
  }
  return result;
}
