/*
 * XREFs of InitializeAcl @ 0x180072B30
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800B070C (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeAcl(PACL pAcl, DWORD nAclLength, DWORD dwAclRevision)
{
  int Acl; // eax

  Acl = RtlCreateAcl(pAcl, nAclLength, dwAclRevision);
  if ( Acl >= 0 )
    return 1;
  BaseSetLastNTError(Acl);
  return 0;
}
