/*
 * XREFs of EtwpFindOrCreateGuidEntry
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 * Callees:
 *     EtwpAddGuidEntry
 *     EtwpFindGuidEntryByGuid
 *     EtwpUnreferenceGuidEntry
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall EtwpFindOrCreateGuidEntry(__int64 a1, unsigned int *a2, int a3, char a4, _QWORD *a5)
{
  unsigned int v9; // ebx
  _QWORD *GuidEntryByGuid; // rdi
  void *v11; // rbx
  ACCESS_MASK v12; // r9d
  __int64 result; // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-48h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-44h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-40h] BYREF

  v9 = 0;
  GuidEntryByGuid = EtwpFindGuidEntryByGuid(a1, (GUID *)a2, a3);
  if ( GuidEntryByGuid || (GuidEntryByGuid = EtwpAddGuidEntry(a1, a2, a3)) != 0LL )
  {
    if ( a4 )
    {
      v11 = (void *)GuidEntryByGuid[9];
      AccessStatus = 0;
      GrantedAccess = 0;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      SeCaptureSubjectContext(&SubjectContext);
      v12 = 2048;
      if ( a3 == 2 )
      {
        v12 = 4096;
      }
      SeAccessCheck(
        v11,
        &SubjectContext,
        0,
        v12,
        0,
        0LL,
        (PGENERIC_MAPPING)&EtwpGenericMapping,
        1,
        &GrantedAccess,
        &AccessStatus);
      SeReleaseSubjectContext(&SubjectContext);
      v9 = AccessStatus;
      if ( AccessStatus < 0 )
      {
        EtwpUnreferenceGuidEntry(GuidEntryByGuid);
        GuidEntryByGuid = 0LL;
      }
    }
  }
  else
  {
    v9 = -1073741801;
  }
  result = v9;
  *a5 = GuidEntryByGuid;
  return result;
}
