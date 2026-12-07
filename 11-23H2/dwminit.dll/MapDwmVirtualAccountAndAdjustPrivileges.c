/*
 * XREFs of ?MapDwmVirtualAccountAndAdjustPrivileges@@YAJXZ
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 * Callees:
 *     ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 *     ?LsaCollisionResult@@YA_NW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 MapDwmVirtualAccountAndAdjustPrivileges(void)
{
  int v0; // eax
  __int64 v1; // rcx
  unsigned int v2; // ebx
  NTSTATUS v3; // ebx
  int v4; // r9d
  ULONG SubAuthority2; // [rsp+20h] [rbp-49h]
  int v7; // [rsp+60h] [rbp-9h] BYREF
  PSID v8; // [rsp+68h] [rbp-1h] BYREF
  PSID v9; // [rsp+70h] [rbp+7h] BYREF
  PSID Sid; // [rsp+78h] [rbp+Fh] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp+17h] BYREF
  _UNICODE_STRING v12; // [rsp+90h] [rbp+27h] BYREF
  _UNICODE_STRING v13; // [rsp+A0h] [rbp+37h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp+47h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = StringCchPrintfW(&gwszDwmAccountName, 30LL, L"DWM-%d", NtCurrentPeb()->SessionId);
  v2 = v0;
  if ( v0 < 0 )
  {
    SubAuthority2 = 529;
    goto LABEL_17;
  }
  RtlInitUnicodeString(&DestinationString, L"Window Manager");
  RtlInitUnicodeString(&v12, L"Window Manager Group");
  RtlInitUnicodeString(&v13, &gwszDwmAccountName);
  v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x5Au, 0, 0, 0, 0, 0, 0, 0, &Sid);
  if ( v3 >= 0 )
  {
    v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x5Au, 0, 0, 0, 0, 0, 0, 0, &v9);
    if ( v3 < 0 )
    {
      SubAuthority2 = 559;
      goto LABEL_4;
    }
    v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 3u, 0x5Au, 0, NtCurrentPeb()->SessionId, 0, 0, 0, 0, 0, &v8);
    if ( v3 < 0 )
    {
      SubAuthority2 = 572;
      goto LABEL_4;
    }
    v0 = AddSidMappingToLsa(&DestinationString, 0LL, Sid, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)&v7);
    v2 = v0;
    if ( v0 < 0 )
    {
      SubAuthority2 = 574;
    }
    else if ( LsaCollisionResult(v7)
           || (v0 = AddSidMappingToLsa(&DestinationString, &v12, v9, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)&v7),
               v2 = v0,
               v0 >= 0) )
    {
      v0 = AddSidMappingToLsa(&DestinationString, &v13, v8, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)&v7);
      v2 = v0;
      if ( v0 >= 0 )
      {
        goto LABEL_19;
      }
      SubAuthority2 = 590;
    }
    else
    {
      SubAuthority2 = 586;
    }
LABEL_17:
    v4 = v0;
    goto LABEL_18;
  }
  SubAuthority2 = 546;
LABEL_4:
  v2 = v3 | 0x10000000;
  v4 = v2;
LABEL_18:
  MilInstrumentationCheckHR_MaybeFailFast(v1, &dword_180011A80, 2LL, v4, SubAuthority2);
LABEL_19:
  if ( v8 )
  {
    RtlFreeSid(v8);
  }
  if ( v9 )
  {
    RtlFreeSid(v9);
  }
  if ( Sid )
  {
    RtlFreeSid(Sid);
  }
  return v2;
}
