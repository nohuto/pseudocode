/*
 * XREFs of WfpAllowBfeGenericAll @ 0x1C00BBF4C
 * Callers:
 *     WfpAleRegisterDevice @ 0x1C00BBE58 (WfpAleRegisterDevice.c)
 *     IdpMainInit @ 0x1C0271768 (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C027192C (KfdDriverEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C0271A8C (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpPoolAllocQualified @ 0x1C0094C8C (WfpPoolAllocQualified.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAllowBfeGenericAll(__int64 a1)
{
  ULONG v2; // eax
  __int64 v3; // rbx
  PSID v4; // rsi
  ULONG v5; // edi
  ULONG v6; // edx
  ACL *v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  const char *v11; // rdx
  PACL Acl; // [rsp+20h] [rbp-50h] BYREF
  PSID Sid; // [rsp+28h] [rbp-48h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  Sid = 0LL;
  Acl = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v15 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v2 = RtlLengthRequiredSid(6u);
  v3 = WfpPoolAllocQualified(v2, 256LL, 1146320710LL, (__int64 *)&Sid);
  if ( !v3 )
  {
    v4 = Sid;
    RtlInitializeSid(Sid, &IdentifierAuthority, 6u);
    *RtlSubAuthoritySid(v4, 0) = 80;
    *RtlSubAuthoritySid(v4, 1u) = 1383147646;
    *RtlSubAuthoritySid(v4, 2u) = 27650227;
    *RtlSubAuthoritySid(v4, 3u) = -1584301238;
    *RtlSubAuthoritySid(v4, 4u) = 1662982300;
    *RtlSubAuthoritySid(v4, 5u) = 1023958487;
    v5 = RtlLengthSid(v4) + 16;
    v3 = WfpPoolAllocQualified(v5, 256LL, 1146320710LL, (__int64 *)&Acl);
    if ( !v3 )
    {
      v6 = v5;
      v7 = Acl;
      v8 = RtlCreateAcl(Acl, v6, 2u);
      if ( v8 < 0 )
      {
        v11 = "RtlCreateAcl";
      }
      else
      {
        v8 = RtlAddAccessAllowedAce(v7, 2u, 0x10000000u, v4);
        if ( v8 < 0 )
        {
          v11 = "RtlAddAccessAllowedAce";
        }
        else
        {
          v8 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
          if ( v8 < 0 )
          {
            v11 = "RtlCreateSecurityDescriptor";
          }
          else
          {
            v8 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v7, 0);
            if ( v8 >= 0 )
            {
              v8 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
              if ( v8 >= 0 )
                goto LABEL_8;
            }
            v11 = "RtlSetDaclSecurityDescriptor";
          }
        }
      }
      v3 = WfpReportSysErrorAsNtStatus(v9, (int)v11, v8);
    }
  }
LABEL_8:
  WfpPoolFree((void **)&Acl);
  WfpPoolFree(&Sid);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAllowBfeGenericAll");
  return v3;
}
