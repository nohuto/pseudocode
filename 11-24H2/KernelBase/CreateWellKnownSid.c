/*
 * XREFs of CreateWellKnownSid @ 0x18009D120
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18009C780 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     EqualDomainSid @ 0x18009CF20 (EqualDomainSid.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  UCHAR v4; // bp
  ULONG v9; // r14d
  unsigned int v10; // esi
  ULONG v11; // eax
  DWORD v12; // ecx
  int v13; // eax
  PUCHAR v15; // rax
  PULONG v16; // rax
  __int64 v17; // rdx
  unsigned int i; // eax
  __int64 v19; // r10
  _UNKNOWN **v20; // r9
  UCHAR v21; // bp

  v4 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_22;
  v9 = 0;
  if ( WellKnownSidType != WinUserModeDriversSid )
  {
    v10 = 0;
    v20 = &off_1801AD338;
    v19 = 0LL;
LABEL_51:
    for ( i = 0; ; ++i )
    {
      if ( i >= *((_DWORD *)v20 + 2) )
      {
        ++v10;
        ++v19;
        v20 += 3;
        if ( v10 < 0xD )
          goto LABEL_51;
        if ( WellKnownSidType == WinNtAuthoritySid )
          goto LABEL_6;
        goto LABEL_22;
      }
      v17 = 8LL * i;
      if ( WellKnownSidType == *(_DWORD *)((char *)*v20 + v17 + 4) )
        break;
    }
    v9 = *(_DWORD *)((char *)*(&off_1801AD338 + 3 * v19) + v17);
    if ( v10 == 8 )
    {
LABEL_41:
      if ( WellKnownSidType == WinNtAuthoritySid )
        goto LABEL_7;
      if ( WellKnownSidType == WinThisOrganizationCertificateSid )
        goto LABEL_43;
LABEL_49:
      v4 = 1;
      goto LABEL_7;
    }
    if ( v10 == 7 )
    {
LABEL_43:
      v4 = 2;
      goto LABEL_7;
    }
    if ( v10 != 6 )
    {
      switch ( v10 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
          goto LABEL_41;
        case 5u:
        case 0xAu:
        case 0xBu:
          goto LABEL_43;
        case 9u:
          v4 = (WellKnownSidType == WinThisOrganizationCertificateSid) + 1;
          break;
        case 0xCu:
          goto LABEL_49;
        default:
          goto LABEL_7;
      }
      goto LABEL_7;
    }
    if ( DomainSid )
    {
      v21 = *RtlSubAuthorityCountSid(DomainSid);
      if ( v21 != 15 )
      {
        v4 = v21 + 1;
        goto LABEL_7;
      }
    }
    goto LABEL_22;
  }
  v4 = 6;
LABEL_6:
  v10 = 4;
LABEL_7:
  v11 = RtlLengthRequiredSid(v4);
  v12 = *cbSid;
  *cbSid = v11;
  if ( v12 < v11 )
  {
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
  if ( !pSid )
  {
LABEL_22:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( v10 == 12 )
  {
LABEL_10:
    v13 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v10, v4);
    if ( v13 >= 0 )
    {
      switch ( v10 )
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
          if ( WellKnownSidType == WinUserModeDriversSid && v10 == 4 )
          {
            *RtlSubAuthoritySid(pSid, 0) = 84;
            v16 = RtlSubAuthoritySid(pSid, 1u);
            memset_0(v16, 0, 4LL * v4 - 4);
          }
          break;
      }
      goto LABEL_17;
    }
LABEL_20:
    BaseSetLastNTError(v13);
    return 0;
  }
  if ( v10 != 6 )
  {
    switch ( v10 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 7u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
        goto LABEL_10;
      default:
        goto LABEL_17;
    }
  }
  v13 = RtlCopySid(v11, pSid, DomainSid);
  if ( v13 < 0 )
    goto LABEL_20;
  v15 = RtlSubAuthorityCountSid(pSid);
  ++*v15;
LABEL_17:
  if ( v4 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v4 - 1) = v9;
  return 1;
}
