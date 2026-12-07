/*
 * XREFs of HUBMISC_VerifyCallerIsAdmin
 * Callers:
 *     HUBFDO_IoctlCyclePort
 *     HUBFDO_IoctlResetHub
 *     HUBFDO_IoctlTestPortPLDRRecovery
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBMISC_VerifyCallerIsAdmin(PVOID AutoLogContext)
{
  void *PrimaryToken; // rbx
  BOOLEAN IsAdmin; // bl
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  if ( !PrimaryToken && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 3u, 0x65u, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
  }
  IsAdmin = SeTokenIsAdmin(PrimaryToken);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return IsAdmin == 0 ? 0xC0000001 : 0;
}
