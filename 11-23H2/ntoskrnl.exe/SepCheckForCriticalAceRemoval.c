/*
 * XREFs of SepCheckForCriticalAceRemoval
 * Callers:
 *     SeCheckForCriticalAceRemoval
 * Callees:
 *     SepHasCriticalAcesRemoved
 *     SepSidInTokenSidHash
 *     SeSinglePrivilegeCheckEx
 */

char __fastcall SepCheckForCriticalAceRemoval(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_DESCRIPTOR a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  _UNKNOWN **v5; // rax
  _DWORD *ClientToken; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v5 = &retaddr;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( !SepAllowAllApplicationAceRemoval )
  {
    LOBYTE(v5) = SeSinglePrivilegeCheckEx(SeTcbPrivilege, a3, KeGetCurrentThread()->PreviousMode);
    if ( !(_BYTE)v5 )
    {
      ClientToken = a3->ClientToken;
      if ( !a3->ClientToken )
      {
        ClientToken = a3->PrimaryToken;
      }
      LOBYTE(v5) = SepSidInTokenSidHash(ClientToken + 58, 0LL, (unsigned __int8 *)SeTrustedInstallerSid, 0, 0, 0);
      if ( !(_BYTE)v5 )
      {
        LOBYTE(v5) = SepHasCriticalAcesRemoved(SecurityDescriptor, a2, a4, a5);
      }
    }
  }
  return (char)v5;
}
