/*
 * XREFs of IsWellKnownSid @ 0x18005AF50
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180002590 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsWellKnownSid(PSID pSid, WELL_KNOWN_SID_TYPE WellKnownSidType)
{
  PSID_IDENTIFIER_AUTHORITY v4; // r14
  BOOL v5; // ebp
  int v6; // edi
  int v7; // ecx
  unsigned int v8; // ebx
  ULONG v9; // ecx
  int v10; // eax
  const wchar_t *v11; // rsi
  ULONG v12; // edx
  __int64 v13; // rax
  const wchar_t *i; // rcx
  __int64 v16; // rcx
  int v17; // edx
  int v18; // ecx
  PULONG v19; // rax
  int v20; // ecx
  int v21; // ecx

  if ( RtlValidSid(pSid) )
  {
    RtlSetLastWin32Error(0);
    v4 = RtlIdentifierAuthoritySid(pSid);
    if ( v4 )
    {
      v5 = 1;
      v6 = *RtlSubAuthorityCountSid(pSid);
      if ( !(_BYTE)v6 )
      {
        v20 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v20 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( !v20 )
        {
          v10 = 7;
          goto LABEL_24;
        }
        return 0;
      }
      if ( (_BYTE)v6 == 1 )
      {
        v16 = 0LL;
        while ( 1 )
        {
          v17 = *(_DWORD *)v4->Value - *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v16);
          if ( *(_DWORD *)v4->Value == *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v16) )
            v17 = *(unsigned __int16 *)&v4->Value[4] - *((unsigned __int16 *)&KnownAuthoritiesAndDomains + 12 * v16 + 2);
          if ( !v17 )
            break;
          v16 = (unsigned int)(v16 + 1);
          if ( (unsigned int)v16 >= 0xD )
            goto LABEL_49;
        }
        v11 = (const wchar_t *)*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v16 + 1);
        v8 = *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v16 + 4);
        if ( v11 )
          goto LABEL_12;
LABEL_49:
        v21 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v21 = *(unsigned __int16 *)&v4->Value[4] - 4096;
        if ( v21 )
          return 0;
        v11 = (const wchar_t *)&SecurityMandatorySids;
        v8 = 6;
        if ( !&SecurityMandatorySids )
          return 0;
      }
      else
      {
        v7 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v7 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( v7 )
        {
          v18 = *(_DWORD *)v4->Value;
          if ( !*(_DWORD *)v4->Value )
            v18 = *(unsigned __int16 *)&v4->Value[4] - 3840;
          if ( v18 )
            return 0;
          v19 = RtlSubAuthoritySid(pSid, 0);
          if ( *v19 != 2 )
          {
            if ( (_BYTE)v6 != 2 || *v19 != 3 )
              return 0;
            v11 = (const wchar_t *)&ApplicationCapabilityTypeSids;
            v8 = 12;
            goto LABEL_12;
          }
          if ( (_BYTE)v6 != 2 )
            return 0;
          v11 = (const wchar_t *)&ApplicationPackageTypeSids;
        }
        else
        {
          v8 = 32;
          v9 = *RtlSubAuthoritySid(pSid, 0);
          if ( v9 == 32 )
          {
            if ( (_BYTE)v6 != 2 )
              return 0;
            v11 = (const wchar_t *)&BuiltinDomainSids;
            goto LABEL_12;
          }
          v10 = 21;
          switch ( v9 )
          {
            case 0x15u:
              if ( (_BYTE)v6 != 5 )
                return 0;
              v11 = (const wchar_t *)&AccountDomainSids;
              v8 = 22;
              goto LABEL_12;
            case 5u:
              if ( (_BYTE)v6 == 3 )
                goto LABEL_24;
              return 0;
            case 0x40u:
              if ( (_BYTE)v6 != 2 )
                return 0;
              v11 = L"\n";
              v8 = 3;
              goto LABEL_12;
          }
          if ( v9 != 65 )
          {
            if ( v9 == 84
              && (_BYTE)v6 == 6
              && !*RtlSubAuthoritySid(pSid, 1u)
              && !*RtlSubAuthoritySid(pSid, 2u)
              && !*RtlSubAuthoritySid(pSid, 3u)
              && !*RtlSubAuthoritySid(pSid, 4u)
              && !*RtlSubAuthoritySid(pSid, 5u) )
            {
              v10 = 98;
              goto LABEL_24;
            }
            return 0;
          }
          if ( (_BYTE)v6 != 2 )
            return 0;
          v11 = (const wchar_t *)&CredTypeSids;
        }
        v8 = 1;
      }
LABEL_12:
      v12 = *RtlSubAuthoritySid(pSid, v6 - 1);
      v13 = 0LL;
      if ( v8 )
      {
        for ( i = v11; v12 != *(_DWORD *)i; i += 4 )
        {
          v13 = (unsigned int)(v13 + 1);
          if ( (unsigned int)v13 >= v8 )
            return 0;
        }
        v10 = *(_DWORD *)&v11[4 * v13 + 2];
LABEL_24:
        if ( v10 == WellKnownSidType )
          return v5;
      }
      return 0;
    }
  }
  return 0;
}
