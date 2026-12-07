/*
 * XREFs of SeAccessCheckFromStateEx
 * Callers:
 *     SeAccessCheckFromState
 * Callees:
 *     SeAccessCheckWithHint
 */

BOOLEAN SeAccessCheckFromStateEx(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_TOKEN PrimaryToken,
        PACCESS_TOKEN ClientToken,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  struct _SECURITY_SUBJECT_CONTEXT v11; // [rsp+60h] [rbp-28h] BYREF

  v11.PrimaryToken = PrimaryToken;
  v11.ClientToken = 0LL;
  *(_QWORD *)&v11.ImpersonationLevel = 0LL;
  v11.ProcessAuditId = 0LL;
  if ( ClientToken )
  {
    v11.ImpersonationLevel = *((_DWORD *)ClientToken + 49);
    v11.ClientToken = ClientToken;
  }
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           &v11,
           1,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
