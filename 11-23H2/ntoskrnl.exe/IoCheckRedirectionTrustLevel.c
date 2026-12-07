/*
 * XREFs of IoCheckRedirectionTrustLevel
 * Callers:
 *     <none>
 * Callees:
 *     EtwTimLogRedirectionTrustPolicy
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeTokenGetRedirectionTrustPolicy
 */

__int64 __fastcall IoCheckRedirectionTrustLevel(
        int a1,
        char a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        int a4,
        void *a5)
{
  int v5; // ebx
  int v6; // r12d
  BOOLEAN v7; // r14
  BOOLEAN v8; // r15
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdi
  bool v13; // di
  bool v14; // al
  BOOLEAN v15; // [rsp+30h] [rbp-30h] BYREF
  BOOLEAN Enforced; // [rsp+31h] [rbp-2Fh] BYREF
  BOOLEAN AuditOnly[6]; // [rsp+32h] [rbp-2Eh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-28h] BYREF
  BOOLEAN v19; // [rsp+98h] [rbp+38h] BYREF

  Enforced = 0;
  v5 = 1;
  v19 = 1;
  v15 = 1;
  v6 = 1;
  AuditOnly[0] = 0;
  v7 = 1;
  v8 = 1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !a2 || (a4 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    p_SubjectContext = a3;
  }
  else
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
  }
  SeTokenGetRedirectionTrustPolicy(p_SubjectContext->PrimaryToken, &Enforced, AuditOnly);
  if ( p_SubjectContext->ClientToken && p_SubjectContext->ImpersonationLevel >= SecurityImpersonation )
  {
    SeTokenGetRedirectionTrustPolicy(p_SubjectContext->ClientToken, &v19, &v15);
    v7 = v19;
    v6 = 2;
    v8 = v15;
  }
  if ( !a3 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  v13 = Enforced && v7;
  v14 = AuditOnly[0] && v8;
  if ( v13 )
  {
    v5 = 2;
  }
  else if ( !v14 )
  {
    return 0LL;
  }
  EtwTimLogRedirectionTrustPolicy(v5, (const EVENT_DESCRIPTOR *)KeGetCurrentThread()->ApcState.Process, a1, a5, v6 == 2);
  if ( !v13 )
  {
    return 0LL;
  }
  return 3221226684LL;
}
