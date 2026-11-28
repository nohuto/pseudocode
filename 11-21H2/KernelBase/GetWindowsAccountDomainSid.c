/*
 * XREFs of GetWindowsAccountDomainSid @ 0x180007B30
 * Callers:
 *     EqualDomainSid @ 0x180007BF0 (EqualDomainSid.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetWindowsAccountDomainSid(PSID pSid, PSID pDomainSid, DWORD *cbDomainSid)
{
  ULONG v6; // edi
  PSID_IDENTIFIER_AUTHORITY v7; // rax
  int v8; // ecx
  ULONG v9; // ecx
  ULONG v11; // eax
  DWORD v12; // ecx
  _SID_IDENTIFIER_AUTHORITY *v13; // rax
  NTSTATUS v14; // eax
  PULONG v15; // rbx
  PULONG v16; // rax

  v6 = 0;
  if ( !RtlValidSid(pSid) )
  {
    v9 = 1337;
    goto LABEL_8;
  }
  if ( !cbDomainSid )
    goto LABEL_10;
  v7 = RtlIdentifierAuthoritySid(pSid);
  v8 = *(_DWORD *)v7->Value;
  if ( !*(_DWORD *)v7->Value )
    v8 = *(unsigned __int16 *)&v7->Value[4] - 1280;
  if ( v8 || *RtlSubAuthorityCountSid(pSid) <= 3u || *RtlSubAuthoritySid(pSid, 0) != 21 )
  {
    v9 = 1257;
LABEL_8:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  v11 = RtlLengthRequiredSid(4u);
  v12 = *cbDomainSid;
  *cbDomainSid = v11;
  if ( v12 < v11 )
  {
    v9 = 122;
    goto LABEL_8;
  }
  if ( !pDomainSid )
  {
LABEL_10:
    v9 = 87;
    goto LABEL_8;
  }
  v13 = RtlIdentifierAuthoritySid(pSid);
  v14 = RtlInitializeSid(pDomainSid, v13, 4u);
  if ( v14 < 0 )
  {
    BaseSetLastNTError((unsigned int)v14);
    return 0;
  }
  do
  {
    v15 = RtlSubAuthoritySid(pSid, v6);
    v16 = RtlSubAuthoritySid(pDomainSid, v6++);
    *v16 = *v15;
  }
  while ( v6 < 4 );
  return 1;
}
