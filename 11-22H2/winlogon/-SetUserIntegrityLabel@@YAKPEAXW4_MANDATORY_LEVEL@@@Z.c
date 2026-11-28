/*
 * XREFs of ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14003E854
 * Callers:
 *     CreatePrimaryTerminal @ 0x14003E358 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserIntegrityLabel(HANDLE hObj, enum _MANDATORY_LEVEL a2)
{
  DWORD LastError; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-100h]
  DWORD pSIRequested; // [rsp+60h] [rbp-C8h] BYREF
  PSID Sid; // [rsp+68h] [rbp-C0h] BYREF
  DWORD v8; // [rsp+70h] [rbp-B8h]
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-90h]
  _SID_IDENTIFIER_AUTHORITY v11; // [rsp+A0h] [rbp-88h] BYREF
  ACL Acl; // [rsp+B0h] [rbp-78h] BYREF

  pSIRequested = 16;
  LastError = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v10 = 0LL;
  Sid = 0LL;
  *(_DWORD *)v11.Value = 0;
  *(_WORD *)&v11.Value[4] = 4096;
  RtlAllocateAndInitializeSid(&v11, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  RtlCreateAcl(&Acl, 0x58u, 2u);
  LODWORD(SubAuthority3) = 1;
  RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, SubAuthority3);
  RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
  if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return LastError;
}
