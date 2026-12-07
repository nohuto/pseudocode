/*
 * XREFs of NtfsPrivilegeCheck
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsEncryptionKeyCtl
 *     NtfsGlobalCorruptionHandling
 *     NtfsSetReparsePointInternal
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN __fastcall NtfsPrivilegeCheck(int a1, _SECURITY_SUBJECT_CONTEXT *p_SubjectContext, KPROCESSOR_MODE a3)
{
  LUID v3; // rbp
  char v4; // di
  BOOLEAN v6; // bl
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-60h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-40h] BYREF

  v3 = (LUID)a1;
  v4 = 0;
  v6 = 1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a3 )
  {
    if ( !p_SubjectContext )
    {
      SeCaptureSubjectContext(&SubjectContext);
      p_SubjectContext = &SubjectContext;
      v4 = 1;
    }
    RequiredPrivileges.Privilege[0].Attributes = 0;
    RequiredPrivileges.PrivilegeCount = 1;
    RequiredPrivileges.Privilege[0].Luid = v3;
    RequiredPrivileges.Control = 1;
    v6 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, a3);
    if ( v4 )
    {
      SeReleaseSubjectContext(&SubjectContext);
    }
  }
  return v6;
}
