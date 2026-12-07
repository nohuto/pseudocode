/*
 * XREFs of RtlCreateVirtualAccountSid
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     A_SHAFinal
 *     A_SHAUpdate
 *     RtlFreeUnicodeString
 *     RtlInitializeSid
 *     RtlUpcaseUnicodeString
 */

NTSTATUS RtlCreateVirtualAccountSid(PCUNICODE_STRING Name, ULONG BaseSubAuthority, PSID Sid, PULONG SidLength)
{
  ULONG v6; // eax
  NTSTATUS result; // eax
  int v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v10[24]; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v11[6]; // [rsp+90h] [rbp+27h] BYREF

  if ( !Name || !SidLength || BaseSubAuthority - 80 > 0x1F )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *SidLength;
  *SidLength = 32;
  if ( v6 < 0x20 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = RtlUpcaseUnicodeString(&DestinationString, Name, 1u);
  if ( result >= 0 )
  {
    v10[21] = 0;
    v10[22] = 0;
    v10[16] = 1732584193;
    v10[17] = -271733879;
    v10[18] = -1732584194;
    v10[19] = 271733878;
    v10[20] = -1009589776;
    A_SHAUpdate(v10, (unsigned int *)DestinationString.Buffer, DestinationString.Length);
    A_SHAFinal(v10, v11);
    RtlFreeUnicodeString(&DestinationString);
    RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&RtlpNtAuthority, 6u);
    v8 = v11[0];
    *((_DWORD *)Sid + 2) = BaseSubAuthority;
    *((_DWORD *)Sid + 3) = v8;
    *((_DWORD *)Sid + 4) = v11[1];
    *((_DWORD *)Sid + 5) = v11[2];
    *((_DWORD *)Sid + 6) = v11[3];
    *((_DWORD *)Sid + 7) = v11[4];
    return 0;
  }
  return result;
}
