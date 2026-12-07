/*
 * XREFs of SeReportSecurityEventWithSubCategory
 * Callers:
 *     CmpReportAuditVirtualizationEvent
 *     SeReportSecurityEvent
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtLogAuditRecord
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall SeReportSecurityEventWithSubCategory(
        ULONG Flags,
        PUNICODE_STRING SourceName,
        PSID UserSid,
        PSE_ADT_PARAMETER_ARRAY AuditParameters,
        ULONG AuditSubcategoryId)
{
  USHORT Type; // ax
  unsigned __int8 CurrentIrql; // r13
  __int64 v11; // rcx
  unsigned __int8 *v12; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *v13; // r9
  ULONG AuditId; // edx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  ULONG ParameterCount; // ebx
  int Length; // eax
  _QWORD SubjectContext[5]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD Src[132]; // [rsp+48h] [rbp-C0h] BYREF

  memset(&SubjectContext[1], 0, 32);
  if ( !Flags )
  {
    if ( SourceName )
    {
      if ( SourceName->Buffer )
      {
        if ( SourceName->Length )
        {
          if ( AuditParameters )
          {
            if ( AuditSubcategoryId - 100 <= 0x3B && AuditParameters->ParameterCount <= 0x1C )
            {
              Type = AuditParameters->Type;
              if ( (Type & 0x18) != 0 )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( CurrentIrql < 2u )
                {
                  if ( UserSid )
                  {
                    v12 = (unsigned __int8 *)UserSid;
                  }
                  else
                  {
                    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext[1]);
                    v11 = SubjectContext[3];
                    if ( SubjectContext[1] )
                    {
                      v11 = SubjectContext[1];
                    }
                    v12 = **(unsigned __int8 ***)(v11 + 152);
                    Type = AuditParameters->Type;
                  }
                  v13 = (struct _SECURITY_SUBJECT_CONTEXT *)&SubjectContext[1];
                  if ( v12 == UserSid )
                  {
                    v13 = 0LL;
                  }
                  if ( !SepAdtAuditThisEventWithContext(AuditSubcategoryId, Type == 8, Type == 16, v13) )
                  {
LABEL_19:
                    if ( v12 )
                    {
                      if ( v12 != UserSid )
                      {
                        SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext[1]);
                      }
                    }
                    return 0;
                  }
                }
                else
                {
                  if ( !SepAuditingForSubCategory(AuditSubcategoryId, Type == 8) )
                  {
                    return 0;
                  }
                  v12 = (unsigned __int8 *)SeLocalSystemSid;
                  if ( UserSid )
                  {
                    v12 = (unsigned __int8 *)UserSid;
                  }
                }
                memset(Src, 0, 0x418uLL);
                AuditId = AuditParameters->AuditId;
                LODWORD(Src[0]) = AuditParameters->CategoryId;
                WORD1(Src[2]) = AuditParameters->Type;
                v15 = v12[1];
                HIDWORD(Src[0]) = AuditId;
                LOWORD(Src[2]) = AuditSubcategoryId;
                LODWORD(Src[3]) = 4;
                Src[6] = v12;
                HIDWORD(Src[3]) = 4 * v15 + 8;
                Src[10] = &SeSubsystemName;
                Src[7] = 0x2000000001LL;
                LODWORD(Src[1]) = 2;
                if ( AuditSubcategoryId == 123 )
                {
                  HIDWORD(Src[2]) |= 6u;
                  Length = SourceName->Length;
                  LODWORD(Src[11]) = 1;
                  v16 = 3LL;
                  HIDWORD(Src[11]) = Length + 16;
                  Src[14] = SourceName;
                  LODWORD(Src[1]) = 3;
                }
                else
                {
                  v16 = 2LL;
                  v17 = HIDWORD(Src[2]) | 8;
                  HIDWORD(Src[2]) |= 8u;
                  if ( AuditId < 0x5FF )
                  {
                    HIDWORD(Src[2]) = v17 | 2;
                  }
                }
                ParameterCount = AuditParameters->ParameterCount;
                memmove(&Src[4 * v16 + 3], AuditParameters->Parameters, 32LL * ParameterCount);
                LODWORD(Src[1]) += ParameterCount;
                SepAdtLogAuditRecord(Src);
                if ( CurrentIrql >= 2u )
                {
                  return 0;
                }
                goto LABEL_19;
              }
            }
          }
        }
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
