/*
 * XREFs of RtlConvertSidToUnicodeString
 * Callers:
 *     AVrfpAppendCurrentUserSid
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlFormatCurrentUserKeyPath
 *     RtlpGetTokenNamedObjectPath
 *     WerEscalationLazyInit
 * Callees:
 *     __security_check_cookie
 *     memmove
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
  char *v6; // rbx
  NTSTATUS result; // eax
  unsigned __int8 v8; // di
  unsigned int MaximumLength; // ecx
  unsigned int v10; // ebx
  wchar_t *Buffer; // rdi
  unsigned int v12; // eax
  wchar_t *v13; // rcx
  unsigned __int64 v14; // rbx
  NTSTATUS v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-248h] BYREF
  wchar_t Destination; // [rsp+30h] [rbp-238h] BYREF
  char v20[4]; // [rsp+38h] [rbp-230h] BYREF
  char v21[496]; // [rsp+3Ch] [rbp-22Ch] BYREF
  _BYTE v22[2]; // [rsp+22Ch] [rbp-3Ch] BYREF
  _BYTE v23[2]; // [rsp+22Eh] [rbp-3Ah] BYREF

  if ( RtlValidSid(Sid) != 1 || *(_BYTE *)Sid != 1 )
  {
    return STATUS_INVALID_SID;
  }
  wcscpy_s(&Destination, 0x100uLL, L"S-1-");
  v6 = v20;
  if ( *((_BYTE *)Sid + 2) || *((_BYTE *)Sid + 3) )
  {
    wcscat_s(&Destination, 0x100uLL, L"0x");
    v6 = v21;
    v16 = *((unsigned __int8 *)Sid + 5);
    HIDWORD(v18) = *((unsigned __int8 *)Sid + 3) + (*((unsigned __int8 *)Sid + 2) << 8);
    LODWORD(v18) = *((unsigned __int8 *)Sid + 7)
                 + (*((unsigned __int8 *)Sid + 6) << 8)
                 + (v16 << 16)
                 + (*((unsigned __int8 *)Sid + 4) << 24);
    result = RtlLargeIntegerToUnicode((unsigned __int64 *)&v18, v17, 250, v21, v18);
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
               v20);
  }
  if ( result >= 0 )
  {
    v8 = 0;
    if ( *((_BYTE *)Sid + 1) )
    {
      while ( 1 )
      {
        for ( ; v6 < v22; v6 += 2 )
        {
          if ( !*(_WORD *)v6 )
          {
            break;
          }
        }
        *(_WORD *)v6 = 45;
        v6 += 2;
        result = RtlIntegerToUnicode(
                   *((_DWORD *)Sid + v8 + 2),
                   0xAu,
                   256 - (unsigned int)((v6 - (char *)&Destination) >> 1),
                   v6);
        if ( result < 0 )
        {
          break;
        }
        if ( ++v8 >= *((_BYTE *)Sid + 1) )
        {
          goto LABEL_13;
        }
      }
    }
    else
    {
LABEL_13:
      if ( AllocateDestinationString )
      {
        if ( RtlCreateUnicodeString(UnicodeString, &Destination) )
        {
          return 0;
        }
        else
        {
          return STATUS_NO_MEMORY;
        }
      }
      else
      {
        for ( ; v6 < v23; v6 += 2 )
        {
          if ( !*(_WORD *)v6 )
          {
            break;
          }
        }
        MaximumLength = UnicodeString->MaximumLength;
        v10 = 2 * ((v6 - (char *)&Destination) >> 1);
        if ( v10 >= MaximumLength )
        {
          return STATUS_BUFFER_OVERFLOW;
        }
        else
        {
          Buffer = UnicodeString->Buffer;
          v12 = (unsigned __int16)v10;
          if ( (unsigned __int16)v10 > (unsigned __int16)MaximumLength )
          {
            v12 = UnicodeString->MaximumLength;
          }
          v13 = UnicodeString->Buffer;
          UnicodeString->Length = v12;
          v14 = v12;
          memmove(v13, &Destination, v12);
          v15 = 0;
          if ( (unsigned __int64)UnicodeString->Length + 2 <= UnicodeString->MaximumLength )
          {
            Buffer[v14 >> 1] = 0;
          }
        }
      }
      return v15;
    }
  }
  return result;
}
