/*
 * XREFs of CmFcInitSystem2
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmFcManagerStartRuntimePhase
 *     ExFreePoolWithTag
 *     SeAssignSecurity
 *     SeCaptureSubjectContext
 *     SeConvertStringSecurityDescriptorToSecurityDescriptor
 *     SeReleaseSubjectContext
 */

__int64 CmFcInitSystem2()
{
  int started; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+40h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR ExplicitDescriptor; // [rsp+70h] [rbp+8h] BYREF

  ExplicitDescriptor = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  started = SeConvertStringSecurityDescriptorToSecurityDescriptor(
              L"O:SYG:SYD:(A;;GA;;;SY)(A;;GA;;;BA)",
              1LL,
              &ExplicitDescriptor,
              0LL);
  if ( started >= 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    started = SeAssignSecurity(
                0LL,
                ExplicitDescriptor,
                &CmFcFeatureConfigSecurityDescriptor,
                0,
                &SubjectContext,
                &CmFcFeatureConfigMapping,
                PagedPool);
    SeReleaseSubjectContext(&SubjectContext);
    if ( started >= 0 )
    {
      started = CmFcManagerStartRuntimePhase();
      if ( started >= 0 )
      {
        started = 0;
      }
    }
  }
  if ( ExplicitDescriptor )
  {
    ExFreePoolWithTag(ExplicitDescriptor, 0);
  }
  return (unsigned int)started;
}
