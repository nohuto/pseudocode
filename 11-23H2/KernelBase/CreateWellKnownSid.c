/*
 * XREFs of CreateWellKnownSid @ 0x18005AC30
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800AB810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  UCHAR v4; // si
  unsigned int v9; // ecx
  _UNKNOWN **v10; // rax
  __int64 v11; // rdx
  ULONG v12; // edi
  __int64 v13; // r9
  unsigned int v14; // ebx
  ULONG v15; // eax
  DWORD v16; // ecx
  unsigned int v17; // eax
  bool v18; // zf
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  ULONG v24; // ecx
  char v25; // si
  PUCHAR v26; // rax
  PULONG v27; // rax

  v4 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_42;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
    v12 = 0;
    v4 = 6;
    goto LABEL_65;
  }
  v9 = 0;
  v10 = &off_1801AE418;
  do
  {
    v11 = 0LL;
    v12 = 0;
    if ( *((_DWORD *)v10 + 2) )
    {
      v13 = (__int64)*v10;
      while ( WellKnownSidType != *(_DWORD *)(v13 + 8 * v11 + 4) )
      {
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= *((_DWORD *)v10 + 2) )
          goto LABEL_10;
      }
      v12 = *(_DWORD *)(v13 + 8 * v11);
      v14 = v9;
      if ( v9 != 6 )
      {
        if ( v9 <= 6 )
        {
          if ( v9 > 4 )
            goto LABEL_38;
          goto LABEL_15;
        }
        if ( v9 == 7 )
          goto LABEL_38;
        if ( v9 == 8 )
        {
LABEL_15:
          if ( WellKnownSidType == WinNtAuthoritySid )
            goto LABEL_18;
          if ( WellKnownSidType != WinThisOrganizationCertificateSid )
            goto LABEL_17;
          goto LABEL_38;
        }
        if ( v9 != 9 )
        {
          if ( v9 != 10 && v9 != 11 )
          {
LABEL_17:
            v4 = 1;
            goto LABEL_18;
          }
LABEL_38:
          v4 = 2;
          goto LABEL_18;
        }
        v25 = WellKnownSidType == WinThisOrganizationCertificateSid;
LABEL_45:
        v4 = v25 + 1;
        goto LABEL_18;
      }
      if ( DomainSid )
      {
        v25 = *RtlSubAuthorityCountSid(DomainSid);
        if ( v25 != 15 )
          goto LABEL_45;
      }
      goto LABEL_42;
    }
LABEL_10:
    ++v9;
    v10 += 3;
  }
  while ( v9 < 0xD );
  if ( WellKnownSidType != WinNtAuthoritySid )
  {
LABEL_42:
    v24 = 87;
LABEL_59:
    RtlSetLastWin32Error(v24);
    return 0;
  }
LABEL_65:
  v14 = 4;
LABEL_18:
  v15 = RtlLengthRequiredSid(v4);
  v16 = *cbSid;
  *cbSid = v15;
  if ( v16 < v15 )
  {
    v24 = 122;
    goto LABEL_59;
  }
  if ( !pSid )
    goto LABEL_42;
  if ( v14 == 6 )
  {
    v22 = RtlCopySid(v15, pSid, DomainSid);
    if ( v22 >= 0 )
    {
      v26 = RtlSubAuthorityCountSid(pSid);
      ++*v26;
      goto LABEL_35;
    }
LABEL_68:
    BaseSetLastNTError(v22);
    return 0;
  }
  if ( v14 > 6 )
  {
    v18 = v14 == 7;
    v17 = v14 - 7;
  }
  else
  {
    v17 = v14;
    v18 = v14 == 0;
  }
  if ( !v18 )
  {
    v19 = v17 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 - 1 > 1 )
            goto LABEL_35;
        }
      }
    }
  }
  v22 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v14, v4);
  if ( v22 < 0 )
    goto LABEL_68;
  switch ( v14 )
  {
    case 5u:
      *RtlSubAuthoritySid(pSid, 0) = 32;
      break;
    case 7u:
      *RtlSubAuthoritySid(pSid, 0) = 64;
      break;
    case 9u:
      *RtlSubAuthoritySid(pSid, 0) = 65;
      break;
    case 0xAu:
      *RtlSubAuthoritySid(pSid, 0) = 2;
      break;
    case 0xBu:
      *RtlSubAuthoritySid(pSid, 0) = 3;
      break;
    default:
      if ( WellKnownSidType == WinUserModeDriversSid && v14 == 4 )
      {
        *RtlSubAuthoritySid(pSid, 0) = 84;
        v27 = RtlSubAuthoritySid(pSid, 1u);
        memset_0(v27, 0, 4LL * v4 - 4);
      }
      break;
  }
LABEL_35:
  if ( v4 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v4 - 1) = v12;
  return 1;
}
