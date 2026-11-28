/*
 * XREFs of CreateWellKnownSid @ 0x180007FB0
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800B070C (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  UCHAR v4; // di
  unsigned int v9; // eax
  _UNKNOWN **v10; // rcx
  ULONG v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // ebx
  ULONG v15; // eax
  DWORD v16; // ecx
  NTSTATUS v17; // eax
  ULONG v19; // ecx
  UCHAR v20; // di
  PUCHAR v21; // rax
  PULONG v22; // rax

  v4 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_47;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
    v4 = 6;
    v11 = 0;
    goto LABEL_56;
  }
  v9 = 0;
  v10 = &off_180181008;
  v11 = 0;
  do
  {
    v12 = 0LL;
    if ( *((_DWORD *)v10 + 2) )
    {
      v13 = (__int64)*v10;
      while ( WellKnownSidType != *(_DWORD *)(v13 + 8 * v12 + 4) )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= *((_DWORD *)v10 + 2) )
          goto LABEL_10;
      }
      v11 = *(_DWORD *)(v13 + 8 * v12);
      v14 = v9;
      if ( v9 == 8 )
        goto LABEL_15;
      if ( v9 > 8 )
      {
        if ( v9 != 9 )
        {
          if ( v9 != 10 && v9 != 11 )
            goto LABEL_17;
          goto LABEL_32;
        }
LABEL_16:
        if ( WellKnownSidType != WinThisOrganizationCertificateSid )
        {
LABEL_17:
          v4 = 1;
          goto LABEL_18;
        }
LABEL_32:
        v4 = 2;
        goto LABEL_18;
      }
      if ( v9 <= 4 )
      {
LABEL_15:
        if ( WellKnownSidType == WinNtAuthoritySid )
          goto LABEL_18;
        goto LABEL_16;
      }
      if ( v9 != 6 )
        goto LABEL_32;
      if ( DomainSid )
      {
        v20 = *RtlSubAuthorityCountSid(DomainSid);
        if ( v20 != 15 )
        {
          v4 = v20 + 1;
          goto LABEL_18;
        }
      }
      goto LABEL_47;
    }
LABEL_10:
    ++v9;
    v10 += 3;
  }
  while ( v9 < 0xD );
  if ( WellKnownSidType != WinNtAuthoritySid )
  {
LABEL_47:
    v19 = 87;
    goto LABEL_39;
  }
LABEL_56:
  v14 = 4;
LABEL_18:
  v15 = RtlLengthRequiredSid(v4);
  v16 = *cbSid;
  *cbSid = v15;
  if ( v16 < v15 )
  {
    v19 = 122;
LABEL_39:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  if ( !pSid )
    goto LABEL_47;
  if ( v14 > 5 && v14 == 6 )
  {
    v17 = RtlCopySid(v15, pSid, DomainSid);
    if ( v17 >= 0 )
    {
      v21 = RtlSubAuthorityCountSid(pSid);
      ++*v21;
      goto LABEL_28;
    }
    goto LABEL_59;
  }
  v17 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v14, v4);
  if ( v17 < 0 )
  {
LABEL_59:
    BaseSetLastNTError((unsigned int)v17);
    return 0;
  }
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
        v22 = RtlSubAuthoritySid(pSid, 1u);
        memset_0(v22, 0, 4LL * v4 - 4);
      }
      break;
  }
LABEL_28:
  if ( v4 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v4 - 1) = v11;
  return 1;
}
