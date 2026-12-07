/*
 * XREFs of RtlCreateServiceSid
 * Callers:
 *     RtlAppxIsFileOwnedByTrustedInstaller
 * Callees:
 *     __security_check_cookie
 *     A_SHAFinal
 *     A_SHAUpdate
 *     RtlFreeUnicodeString
 *     RtlInitializeSid
 *     RtlUpcaseUnicodeString
 */

NTSTATUS RtlCreateServiceSid(PCUNICODE_STRING ServiceName, PSID ServiceSid, PULONG ServiceSidLength)
{
  ULONG v4; // eax
  NTSTATUS result; // eax
  int v6; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v8[24]; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v9[6]; // [rsp+90h] [rbp+37h] BYREF

  if ( !ServiceName || !ServiceSidLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = *ServiceSidLength;
  *ServiceSidLength = 32;
  if ( v4 < 0x20 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = RtlUpcaseUnicodeString(&DestinationString, ServiceName, 1u);
  if ( result >= 0 )
  {
    v8[21] = 0;
    v8[22] = 0;
    v8[16] = 1732584193;
    v8[17] = -271733879;
    v8[18] = -1732584194;
    v8[19] = 271733878;
    v8[20] = -1009589776;
    A_SHAUpdate(v8, (unsigned int *)DestinationString.Buffer, DestinationString.Length);
    A_SHAFinal(v8, v9);
    RtlFreeUnicodeString(&DestinationString);
    RtlInitializeSid(ServiceSid, (PSID_IDENTIFIER_AUTHORITY)&RtlpNtAuthority, 6u);
    v6 = v9[0];
    *((_DWORD *)ServiceSid + 2) = 80;
    *((_DWORD *)ServiceSid + 3) = v6;
    *((_DWORD *)ServiceSid + 4) = v9[1];
    *((_DWORD *)ServiceSid + 5) = v9[2];
    *((_DWORD *)ServiceSid + 6) = v9[3];
    *((_DWORD *)ServiceSid + 7) = v9[4];
    return 0;
  }
  return result;
}
