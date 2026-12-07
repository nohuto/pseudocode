/*
 * XREFs of RtlCanonicalizeDomainName
 * Callers:
 *     RtlEqualDomainName
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     RtlCopyUnicodeString
 *     RtlCreateUnicodeString
 *     RtlIdnToUnicode
 *     RtlIpv4AddressToStringExW
 *     RtlIpv4StringToAddressExW
 *     RtlIpv6AddressToStringExW
 *     RtlIpv6StringToAddressExW
 *     RtlpNameprepAsciiWorker
 *     towlower
 */

signed int __fastcall RtlCanonicalizeDomainName(
        PUNICODE_STRING DestinationString,
        const UNICODE_STRING *a2,
        BOOLEAN a3)
{
  signed int result; // eax
  LONG v7; // edi
  WCHAR *v8; // rbx
  __int64 v9; // rsi
  USHORT v10; // dx
  USHORT Port[2]; // [rsp+30h] [rbp-D0h] BYREF
  LONG DestinationStringLength; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ScopeId; // [rsp+38h] [rbp-C8h] BYREF
  LONG SourceStringLength; // [rsp+3Ch] [rbp-C4h] BYREF
  UNICODE_STRING DestinationStringa; // [rsp+40h] [rbp-C0h] BYREF
  in6_addr Address; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR AddressString[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[256]; // [rsp+260h] [rbp+160h] BYREF
  char v19; // [rsp+460h] [rbp+360h] BYREF

  DestinationStringLength = 256;
  SourceStringLength = 256;
  DestinationStringa.Buffer = (wchar_t *)&v19;
  *(_QWORD *)&DestinationStringa.Length = 33554942LL;
  RtlCopyUnicodeString(&DestinationStringa, a2);
  if ( DestinationStringa.Length == DestinationStringa.MaximumLength )
  {
    return -1073740010;
  }
  if ( RtlIpv6StringToAddressExW(DestinationStringa.Buffer, &Address, &ScopeId, Port) >= 0 )
  {
    v10 = Port[0];
    if ( !Port[0] )
    {
      if ( Address.u.Word[0]
        || __PAIR32__(Address.u.Word[1], 0) != Address.u.Word[2]
        || __PAIR32__(Address.u.Word[3], 0) != Address.u.Word[4]
        || Address.u.Word[5] != 0xFFFF
        || ScopeId )
      {
        result = RtlIpv6AddressToStringExW(&Address, ScopeId, 0, AddressString, (PULONG)&DestinationStringLength);
        goto LABEL_25;
      }
      ScopeId = *(_DWORD *)&Address.u.Word[6];
LABEL_24:
      result = RtlIpv4AddressToStringExW(
                 (const struct in_addr *)&ScopeId,
                 v10,
                 AddressString,
                 (PULONG)&DestinationStringLength);
LABEL_25:
      if ( result >= 0 )
      {
        if ( RtlCreateUnicodeString(DestinationString, AddressString) )
        {
          return 0;
        }
        else
        {
          return -1073741801;
        }
      }
      return result;
    }
  }
  if ( RtlIpv4StringToAddressExW(DestinationStringa.Buffer, a3, (struct in_addr *)&ScopeId, Port) >= 0 )
  {
    v10 = Port[0];
    if ( !Port[0] )
    {
      goto LABEL_24;
    }
  }
  result = RtlpNameprepAsciiWorker(0, a2->Buffer, a2->Length >> 1, SourceString, &SourceStringLength, 1);
  if ( result >= 0 )
  {
    v7 = SourceStringLength;
    if ( SourceStringLength )
    {
      v8 = SourceString;
      v9 = (unsigned int)SourceStringLength;
      do
      {
        *v8 = towlower(*v8);
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    result = RtlIdnToUnicode(0, SourceString, v7, AddressString, &DestinationStringLength);
    if ( result >= 0 )
    {
      if ( DestinationStringLength != 256 )
      {
        if ( 2 * (unsigned __int64)(unsigned int)DestinationStringLength >= 0x200 )
        {
          _report_rangecheckfailure();
        }
        AddressString[DestinationStringLength] = 0;
        return RtlCreateUnicodeString(DestinationString, AddressString) == 0 ? 0xC0000017 : 0;
      }
      return -1073740010;
    }
  }
  return result;
}
