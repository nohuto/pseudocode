/*
 * XREFs of NtfsPrivilegeCheck @ 0x1C002EF38
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsEncryptionKeyCtl @ 0x1C022EEE4 (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0231484 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsPrivilegeCheck(int a1, struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext, KPROCESSOR_MODE a3)
{
  LUID v3; // rbp
  char v4; // di
  BOOLEAN v6; // bl
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-60h] BYREF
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
      SeReleaseSubjectContext(&SubjectContext);
  }
  return v6;
}
