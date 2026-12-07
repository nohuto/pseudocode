/*
 * XREFs of NtfsGetCallersUserId
 * Callers:
 *     NtfsFindFilesOwnedBySid
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsGetOwnerId
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetCallersUserId(_LIST_ENTRY *a1)
{
  PACCESS_TOKEN PrimaryToken; // rbx
  NTSTATUS v3; // eax
  unsigned int OwnerId; // ebx
  unsigned int v6; // [rsp+30h] [rbp-38h]
  NTSTATUS v7; // [rsp+30h] [rbp-38h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+80h] [rbp+18h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  v3 = SeQueryInformationToken(PrimaryToken, TokenImpersonationLevel, &TokenInformation);
  v6 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == STATUS_INVALID_INFO_CLASS )
    {
      v3 = 0;
    }
  }
  else
  {
    if ( *(int *)TokenInformation >= 2 )
    {
      goto LABEL_9;
    }
    v3 = STATUS_BAD_IMPERSONATION_LEVEL;
  }
  v6 = v3;
LABEL_9:
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 + 2147483643 > 1
      && v6 != -1073741807
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v6, 0x2A17BCu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v6, 0LL, 0LL, 2758588LL);
  }
  v7 = SeQueryInformationToken(PrimaryToken, TokenOwner, &P);
  if ( v7 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != STATUS_END_OF_FILE
      && v7 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(a1, v7, 0x2A17C3u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v7, 0LL, 0LL, 2758595LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)P, 0, 0LL);
  if ( !OwnerId )
  {
    OwnerId = 1;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
