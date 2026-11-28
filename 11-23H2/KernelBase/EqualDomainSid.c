/*
 * XREFs of EqualDomainSid @ 0x18005A860
 * Callers:
 *     <none>
 * Callees:
 *     EqualSid @ 0x180008A50 (EqualSid.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     GetWindowsAccountDomainSid @ 0x18005A7A0 (GetWindowsAccountDomainSid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall EqualDomainSid(PSID pSid1, PSID pSid2, BOOL *pfEqual)
{
  _BYTE *v4; // r13
  _UNKNOWN **v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  ULONG v11; // ecx
  ULONG v12; // r12d
  UCHAR v13; // di
  int v14; // eax
  bool v15; // zf
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  PSID_IDENTIFIER_AUTHORITY v20; // rax
  int v21; // ecx
  _BYTE *v23; // rbx
  PSID_IDENTIFIER_AUTHORITY v24; // rax
  int v25; // ecx
  BOOL v26; // eax
  DWORD cbDomainSid; // [rsp+20h] [rbp-E0h] BYREF
  BOOL *v28; // [rsp+28h] [rbp-D8h]
  _BYTE Sid[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pDomainSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE pSid2a[80]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = pSid2a;
  v28 = pfEqual;
  if ( !RtlValidSid(pSid1) || !RtlValidSid(pSid2) )
  {
    v11 = 1337;
    goto LABEL_38;
  }
  if ( !pfEqual )
    goto LABEL_11;
  if ( *(_BYTE *)pSid1 != *(_BYTE *)pSid2 )
  {
    v11 = 1306;
    goto LABEL_38;
  }
  v7 = &off_1801AE418;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = 0LL;
    if ( *((_DWORD *)v7 + 2) )
      break;
LABEL_10:
    v8 = (unsigned int)(v8 + 1);
    v7 += 3;
    if ( (unsigned int)v8 >= 0xD )
      goto LABEL_11;
  }
  v10 = (__int64)*v7;
  while ( *(_DWORD *)(v10 + 8 * v9 + 4) != 25 )
  {
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= *((_DWORD *)v7 + 2) )
      goto LABEL_10;
  }
  v12 = *(_DWORD *)(v10 + 8 * v9);
  if ( (_DWORD)v8 == 6 )
  {
LABEL_11:
    v11 = 87;
LABEL_38:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  if ( (unsigned int)v8 > 6 )
  {
    if ( (_DWORD)v8 != 7 && ((_DWORD)v8 == 8 || (_DWORD)v8 == 9 || (_DWORD)v8 != 10 && (_DWORD)v8 != 11) )
      goto LABEL_15;
  }
  else if ( (unsigned int)v8 <= 4 )
  {
LABEL_15:
    v13 = 1;
    goto LABEL_16;
  }
  v13 = 2;
LABEL_16:
  if ( RtlLengthRequiredSid(v13) > 0x44 )
  {
    v11 = 122;
    goto LABEL_38;
  }
  if ( (unsigned int)v8 > 6 )
  {
    v15 = (_DWORD)v8 == 7;
    v14 = v8 - 7;
  }
  else
  {
    v14 = v8;
    v15 = (_DWORD)v8 == 0;
  }
  if ( v15 || (v16 = v14 - 1) == 0 || (v17 = v16 - 1) == 0 || (v18 = v17 - 1) == 0 || (unsigned int)(v18 - 1) <= 1 )
  {
    v19 = RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v8, v13);
    if ( v19 < 0 )
    {
      BaseSetLastNTError(v19);
      return 0;
    }
    switch ( (_DWORD)v8 )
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
  }
  *RtlSubAuthoritySid(Sid, (unsigned int)v13 - 1) = v12;
  cbDomainSid = 68;
  if ( GetWindowsAccountDomainSid(pSid1, pDomainSid, &cbDomainSid) )
  {
    v23 = pDomainSid;
  }
  else
  {
    v20 = RtlIdentifierAuthoritySid(pSid1);
    v21 = *(_DWORD *)v20->Value;
    if ( !*(_DWORD *)v20->Value )
      v21 = *(unsigned __int16 *)&v20->Value[4] - 1280;
    if ( v21 || !*RtlSubAuthorityCountSid(pSid1) || *RtlSubAuthoritySid(pSid1, 0) != 32 )
      goto LABEL_37;
    v23 = Sid;
  }
  cbDomainSid = 68;
  if ( !GetWindowsAccountDomainSid(pSid2, pSid2a, &cbDomainSid) )
  {
    v24 = RtlIdentifierAuthoritySid(pSid2);
    v25 = *(_DWORD *)v24->Value;
    if ( !*(_DWORD *)v24->Value )
      v25 = *(unsigned __int16 *)&v24->Value[4] - 1280;
    if ( v25 || !*RtlSubAuthorityCountSid(pSid2) || *RtlSubAuthoritySid(pSid2, 0) != 32 )
    {
LABEL_37:
      v11 = 1258;
      goto LABEL_38;
    }
    v4 = Sid;
  }
  v26 = EqualSid(v23, v4);
  *v28 = v26;
  return 1;
}
