/*
 * XREFs of EtwpCheckGuidAccess
 * Callers:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCheckNotificationAccess
 *     EtwpCheckProviderLoggingAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpLogFileNameRundown
 *     EtwpNotifyGuid
 *     EtwpStartLogger
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpAccessCheck
 *     EtwpFreeSecurityDescriptor
 *     EtwpGetSecurityDescriptorByGuid
 */

__int64 __fastcall EtwpCheckGuidAccess(unsigned int *a1, ACCESS_MASK a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp+20h] BYREF

  SecurityDescriptor = 0LL;
  EtwpGetSecurityDescriptorByGuid(a1, &SecurityDescriptor);
  LODWORD(a3) = EtwpAccessCheck(SecurityDescriptor, a2, a3);
  EtwpFreeSecurityDescriptor(&SecurityDescriptor);
  return (unsigned int)a3;
}
