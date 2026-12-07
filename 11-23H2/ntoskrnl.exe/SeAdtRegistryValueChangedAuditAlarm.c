/*
 * XREFs of SeAdtRegistryValueChangedAuditAlarm
 * Callers:
 *     CmDeleteValueKey
 *     CmSetValueKey
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildRegistryValueString
 *     AdtpBuildReplacementString
 *     ExFreePoolWithTag
 *     memset
 *     ObpIsKernelHandle
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 *     SeCaptureSubjectContext
 *     SeExamineGlobalSacl
 *     SeExamineSacl
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepQueryNameString
 *     SeReleaseSubjectContext
 */

void __fastcall SeAdtRegistryValueChangedAuditAlarm(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char *a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned __int16 *v9; // rdi
  PACCESS_TOKEN ClientToken; // r15
  PACCESS_TOKEN PrimaryToken; // r13
  PACCESS_TOKEN v12; // rdx
  void *v13; // r8
  __int16 v14; // cx
  __int64 v15; // rax
  ACL *v16; // rdx
  __int64 v17; // rax
  ACL *v18; // rcx
  __int16 v19; // ax
  void *v20; // r8
  ACL *v21; // rdx
  __int64 v22; // rax
  signed int AllocatedFullProcessImageName; // eax
  unsigned int v24; // ebx
  unsigned int v25; // edx
  ULONG v26; // ecx
  ULONG v27; // ecx
  _KPROCESS *CurrentThreadProcess; // rax
  struct _LIST_ENTRY *Flink; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rax
  _QWORD **v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  bool IsKernelHandle; // al
  unsigned int v36; // r8d
  int v37; // r9d
  unsigned int v38; // r10d
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  int v41; // eax
  BOOLEAN GenerateAudit; // [rsp+40h] [rbp-C0h] BYREF
  BOOLEAN GenerateAlarm; // [rsp+41h] [rbp-BFh] BYREF
  char v44; // [rsp+42h] [rbp-BEh] BYREF
  char v45[5]; // [rsp+43h] [rbp-BDh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v47; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v48; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v49; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v50; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v51; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v52; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v53; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD Src[132]; // [rsp+E0h] [rbp-20h] BYREF
  char v57; // [rsp+500h] [rbp+400h] BYREF
  char v58; // [rsp+520h] [rbp+420h] BYREF
  char v59; // [rsp+540h] [rbp+440h] BYREF

  v53 = a4;
  memset(Src, 0, 0x418uLL);
  v47 = 0LL;
  v44 = 0;
  v9 = 0LL;
  v45[0] = 0;
  v51 = 0LL;
  P = 0LL;
  v52 = 0LL;
  GenerateAlarm = 0;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  DestinationString = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  ClientToken = SubjectContext.ClientToken;
  PrimaryToken = SubjectContext.PrimaryToken;
  v12 = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    v12 = SubjectContext.ClientToken;
  }
  GenerateAudit = SeAuditingWithTokenForSubcategory(118, v12);
  if ( GenerateAudit )
  {
    v13 = PrimaryToken;
    if ( ClientToken )
    {
      v13 = ClientToken;
    }
    v14 = *(_WORD *)(a2 + 2) & 0x8000;
    if ( (*(_WORD *)(a2 + 2) & 0x10) != 0 )
    {
      if ( v14 )
      {
        v15 = *(unsigned int *)(a2 + 12);
        if ( (_DWORD)v15 )
        {
          v16 = (ACL *)(a2 + v15);
        }
        else
        {
          v16 = 0LL;
        }
      }
      else
      {
        v16 = *(ACL **)(a2 + 24);
      }
      if ( !v14 )
      {
        v18 = *(ACL **)(a2 + 24);
        goto LABEL_18;
      }
      v17 = *(unsigned int *)(a2 + 12);
      if ( (_DWORD)v17 )
      {
        v18 = (ACL *)(a2 + v17);
        goto LABEL_18;
      }
    }
    else
    {
      v16 = 0LL;
    }
    v18 = 0LL;
LABEL_18:
    SeExamineSacl(v18, v16, v13, 2u, 1u, &GenerateAudit, &GenerateAlarm);
    RtlInitUnicodeString(&DestinationString, L"Key");
    v19 = *(_WORD *)(a2 + 2);
    v20 = PrimaryToken;
    if ( ClientToken )
    {
      v20 = ClientToken;
    }
    if ( (v19 & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    if ( v19 >= 0 )
    {
      v21 = *(ACL **)(a2 + 24);
    }
    else
    {
      v22 = *(unsigned int *)(a2 + 12);
      if ( !(_DWORD)v22 )
      {
LABEL_21:
        v21 = 0LL;
        goto LABEL_26;
      }
      v21 = (ACL *)(a2 + v22);
    }
LABEL_26:
    SeExamineGlobalSacl(&DestinationString, v21, v20, 2u, 1u, &GenerateAudit, &GenerateAlarm);
    if ( !GenerateAudit )
    {
      goto LABEL_63;
    }
    if ( a5 )
    {
      AllocatedFullProcessImageName = SepQueryNameString(a5, &v47);
      if ( AllocatedFullProcessImageName < 0 )
      {
        goto LABEL_54;
      }
      if ( v47 )
      {
        v9 = (unsigned __int16 *)v47;
      }
    }
    v24 = 4096;
    if ( a8 )
    {
      v25 = 4096;
      if ( *(_DWORD *)(a7 + 4) < 0x1000u )
      {
        v25 = *(_DWORD *)(a7 + 4);
      }
      AllocatedFullProcessImageName = AdtpBuildRegistryValueString(
                                        *(_DWORD *)a7,
                                        v25,
                                        *(unsigned int **)(a7 + 8),
                                        &v51,
                                        &v44);
      if ( AllocatedFullProcessImageName < 0 )
      {
        goto LABEL_54;
      }
      v26 = *(_DWORD *)a7 + 1872;
      *(_DWORD *)&v48.Length = 1703936;
      v48.Buffer = (wchar_t *)&v57;
      AllocatedFullProcessImageName = AdtpBuildReplacementString(v26, &v48);
      if ( AllocatedFullProcessImageName < 0 )
      {
        goto LABEL_54;
      }
      if ( a8 == 2 )
      {
        RtlInitUnicodeString(&v52, L"-");
        RtlInitUnicodeString(&v49, L"-");
LABEL_43:
        *(_DWORD *)&v50.Length = 1703936;
        v50.Buffer = (wchar_t *)&v59;
        AllocatedFullProcessImageName = AdtpBuildReplacementString(a8 + 1904, &v50);
        if ( AllocatedFullProcessImageName >= 0 )
        {
          CurrentThreadProcess = PsGetCurrentThreadProcess();
          Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
          AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
          if ( AllocatedFullProcessImageName >= 0 )
          {
            LODWORD(Src[0]) = 3;
            v30 = PrimaryToken;
            LODWORD(Src[2]) = 524406;
            if ( ClientToken )
            {
              v30 = ClientToken;
            }
            HIDWORD(Src[0]) = 4657;
            LODWORD(Src[3]) = 4;
            Src[7] = 0x2000000001LL;
            v31 = v30[19];
            Src[11] = 0x800000005LL;
            HIDWORD(Src[3]) = 4 * *(unsigned __int8 *)(*(_QWORD *)v31 + 1LL) + 8;
            v32 = (_QWORD **)PrimaryToken;
            if ( ClientToken )
            {
              v32 = (_QWORD **)ClientToken;
              PrimaryToken = ClientToken;
            }
            v33 = *v32[19];
            Src[10] = &SeSubsystemName;
            Src[12] = *((_QWORD *)PrimaryToken + 3);
            Src[6] = v33;
            if ( v9 )
            {
              v34 = *v9;
              LODWORD(Src[15]) = 1;
              HIDWORD(Src[15]) = v34 + 16;
              Src[18] = v9;
            }
            Src[22] = v53;
            LODWORD(Src[19]) = 1;
            Src[23] = 0x80000000BLL;
            HIDWORD(Src[19]) = *v53 + 16;
            IsKernelHandle = ObpIsKernelHandle(a6, 0);
            v40 = v39 ^ 0xFFFFFFFF80000000uLL;
            LODWORD(Src[27]) = v37;
            LODWORD(Src[31]) = v37;
            if ( !IsKernelHandle )
            {
              v40 = a6;
            }
            HIDWORD(Src[27]) = v50.Length + 16;
            Src[24] = v40 & 0xFFFFFFFFFFFFFFFCuLL;
            Src[30] = &v50;
            Src[54] = P;
            HIDWORD(Src[31]) = v48.Length + 16;
            Src[34] = &v48;
            LODWORD(Src[35]) = v37;
            HIDWORD(Src[35]) = v51.Length + 16;
            Src[38] = &v51;
            LODWORD(Src[39]) = v37;
            HIDWORD(Src[39]) = v49.Length + 16;
            Src[42] = &v49;
            LODWORD(Src[43]) = v37;
            HIDWORD(Src[43]) = v52.Length + 16;
            Src[46] = &v52;
            v41 = *(unsigned __int16 *)P + 16;
            Src[47] = __PAIR64__(v38, v36);
            HIDWORD(Src[51]) = v41;
            Src[48] = Flink;
            LODWORD(Src[51]) = 2;
            LODWORD(Src[1]) = 13;
            SepAdtLogAuditRecord(Src);
            goto LABEL_55;
          }
        }
LABEL_54:
        SepAuditFailed(AllocatedFullProcessImageName);
LABEL_55:
        if ( v44 )
        {
          ExFreePoolWithTag(v51.Buffer, 0);
        }
        if ( v45[0] )
        {
          ExFreePoolWithTag(v52.Buffer, 0);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v47 )
        {
          ExFreePoolWithTag(v47, 0);
        }
        goto LABEL_63;
      }
    }
    else
    {
      RtlInitUnicodeString(&v51, L"-");
      RtlInitUnicodeString(&v48, L"-");
    }
    if ( *(_DWORD *)(a7 + 20) < 0x1000u )
    {
      v24 = *(_DWORD *)(a7 + 20);
    }
    AllocatedFullProcessImageName = AdtpBuildRegistryValueString(
                                      *(_DWORD *)(a7 + 16),
                                      v24,
                                      *(unsigned int **)(a7 + 24),
                                      &v52,
                                      v45);
    if ( AllocatedFullProcessImageName < 0 )
    {
      goto LABEL_54;
    }
    v27 = *(_DWORD *)(a7 + 16) + 1872;
    *(_DWORD *)&v49.Length = 1703936;
    v49.Buffer = (wchar_t *)&v58;
    AllocatedFullProcessImageName = AdtpBuildReplacementString(v27, &v49);
    if ( AllocatedFullProcessImageName < 0 )
    {
      goto LABEL_54;
    }
    goto LABEL_43;
  }
LABEL_63:
  SeReleaseSubjectContext(&SubjectContext);
}
