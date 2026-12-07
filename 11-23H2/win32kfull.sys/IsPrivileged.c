/*
 * XREFs of IsPrivileged
 * Callers:
 *     ?InitiateShutdownW@@YAJPEAU_ETHREAD@@PEAK@Z
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     NtUserPostThreadMessage
 *     NtUserRegisterBSDRWindow
 *     NtUserRegisterServicesProcess
 *     xxxWrapSendMessageBSM
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall IsPrivileged(PPRIVILEGE_SET RequiredPrivileges)
{
  BOOLEAN v2; // al
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+28h] [rbp-30h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  v2 = SePrivilegeCheck(RequiredPrivileges, &SubjectContext, 1);
  LOBYTE(v6) = 1;
  v3 = v2;
  LOBYTE(v5) = v2;
  SePrivilegeObjectAuditAlarm(0LL, (__int64)&SubjectContext, 0LL, (__int64)RequiredPrivileges, v5, v6);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( !(_BYTE)v3 )
  {
    UserSetLastError(1314);
  }
  return v3;
}
