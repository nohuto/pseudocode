/*
 * XREFs of CveEventWrite @ 0x180141C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

LONG __cdecl CveEventWrite(PCWSTR CveId, PCWSTR AdditionalDetails)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int16 v6; // [rsp+20h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-21h] BYREF
  _UNICODE_STRING v8; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int128 v12; // [rsp+70h] [rbp+27h]
  __int128 v13; // [rsp+80h] [rbp+37h]

  v6 = 0;
  v12 = 0LL;
  v13 = 0LL;
  if ( !CveId )
    return 87;
  RtlInitUnicodeString(&DestinationString, CveId);
  RtlInitUnicodeString(&v8, AdditionalDetails);
  UserData.Ptr = (ULONGLONG)DestinationString.Buffer;
  UserData.Size = DestinationString.Length;
  v10 = &v6;
  v4 = 2LL;
  UserData.Reserved = 0;
  v11 = 2LL;
  if ( v8.Buffer )
  {
    *((_QWORD *)&v12 + 1) = v8.Length;
    v4 = 3LL;
    *(_QWORD *)&v12 = v8.Buffer;
  }
  v5 = 2 * v4;
  *(&UserData.Ptr + v5) = (ULONGLONG)&v6;
  *((_QWORD *)&UserData.Size + v5) = 2LL;
  return EtwEventWriteNoRegistration(&CVEAuditProviderGuid, &CVE_AUDIT_DETECT_UM, 4u, &UserData);
}
