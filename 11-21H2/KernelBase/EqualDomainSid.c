/*
 * XREFs of EqualDomainSid @ 0x180007BF0
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowsAccountDomainSid @ 0x180007B30 (GetWindowsAccountDomainSid.c)
 *     EqualSid @ 0x1800090C0 (EqualSid.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall EqualDomainSid(PSID pSid1, PSID pSid2, BOOL *pfEqual)
{
  _BYTE *v4; // r13
  _BYTE *v5; // r12
  _UNKNOWN **v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  UCHAR v12; // di
  NTSTATUS v13; // eax
  PSID_IDENTIFIER_AUTHORITY v14; // rax
  int v15; // ecx
  ULONG v16; // ecx
  PSID_IDENTIFIER_AUTHORITY v18; // rax
  int v19; // ecx
  BOOL v20; // eax
  DWORD cbDomainSid; // [rsp+20h] [rbp-E0h] BYREF
  BOOL *v22; // [rsp+28h] [rbp-D8h]
  _BYTE Sid[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pDomainSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE pSid2a[80]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = pDomainSid;
  v22 = pfEqual;
  v5 = pSid2a;
  if ( !RtlValidSid(pSid1) || !RtlValidSid(pSid2) )
  {
    v16 = 1337;
    goto LABEL_30;
  }
  if ( !pfEqual )
    goto LABEL_47;
  if ( *(_BYTE *)pSid1 != *(_BYTE *)pSid2 )
  {
    v16 = 1306;
    goto LABEL_30;
  }
  v8 = &off_180181008;
  v9 = 0LL;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = 0LL;
    if ( *((_DWORD *)v8 + 2) )
      break;
LABEL_9:
    v9 = (unsigned int)(v9 + 1);
    ++v10;
    v8 += 3;
    if ( (unsigned int)v9 >= 0xD )
      goto LABEL_47;
  }
  while ( *((_DWORD *)*v8 + 2 * v11 + 1) != 25 )
  {
    v11 = (unsigned int)(v11 + 1);
    if ( (unsigned int)v11 >= *((_DWORD *)v8 + 2) )
      goto LABEL_9;
  }
  cbDomainSid = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v10 + 1) + 8LL * (unsigned int)v11);
  if ( (_DWORD)v9 == 8 )
    goto LABEL_14;
  if ( (unsigned int)v9 > 8 )
  {
    if ( (_DWORD)v9 == 9 || (_DWORD)v9 != 10 && (_DWORD)v9 != 11 )
      goto LABEL_14;
    goto LABEL_42;
  }
  if ( (unsigned int)v9 <= 4 )
  {
LABEL_14:
    v12 = 1;
    goto LABEL_15;
  }
  if ( (_DWORD)v9 == 6 )
  {
LABEL_47:
    v16 = 87;
    goto LABEL_30;
  }
LABEL_42:
  v12 = 2;
LABEL_15:
  if ( RtlLengthRequiredSid(v12) > 0x44 )
  {
    v16 = 122;
    goto LABEL_30;
  }
  v13 = RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v9, v12);
  if ( v13 < 0 )
  {
    BaseSetLastNTError((unsigned int)v13);
    return 0;
  }
  switch ( (_DWORD)v9 )
  {
    case 5:
      *RtlSubAuthoritySid(Sid, 0) = 32;
      break;
    case 7:
      *RtlSubAuthoritySid(Sid, 0) = 64;
      break;
    case 9:
      *RtlSubAuthoritySid(Sid, 0) = 65;
      break;
    case 0xA:
      *RtlSubAuthoritySid(Sid, 0) = 2;
      break;
    case 0xB:
      *RtlSubAuthoritySid(Sid, 0) = 3;
      break;
  }
  *RtlSubAuthoritySid(Sid, (unsigned int)v12 - 1) = cbDomainSid;
  cbDomainSid = 68;
  if ( !GetWindowsAccountDomainSid(pSid1, pDomainSid, &cbDomainSid) )
  {
    v14 = RtlIdentifierAuthoritySid(pSid1);
    v15 = *(_DWORD *)v14->Value;
    if ( !*(_DWORD *)v14->Value )
      v15 = *(unsigned __int16 *)&v14->Value[4] - 1280;
    if ( v15 || !*RtlSubAuthorityCountSid(pSid1) || *RtlSubAuthoritySid(pSid1, 0) != 32 )
      goto LABEL_29;
    v4 = Sid;
  }
  cbDomainSid = 68;
  if ( !GetWindowsAccountDomainSid(pSid2, pSid2a, &cbDomainSid) )
  {
    v18 = RtlIdentifierAuthoritySid(pSid2);
    v19 = *(_DWORD *)v18->Value;
    if ( !*(_DWORD *)v18->Value )
      v19 = *(unsigned __int16 *)&v18->Value[4] - 1280;
    if ( v19 || !*RtlSubAuthorityCountSid(pSid2) || *RtlSubAuthoritySid(pSid2, 0) != 32 )
    {
LABEL_29:
      v16 = 1258;
LABEL_30:
      RtlSetLastWin32Error(v16);
      return 0;
    }
    v5 = Sid;
  }
  v20 = EqualSid(v4, v5);
  *v22 = v20;
  return 1;
}
