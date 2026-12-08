/*
 * XREFs of NtfsAccessCheck
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsCreateNewFile
 *     NtfsGetReparsePointValue
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsAppendNameToParent
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateAccessReasonSourceToParentSD
 *     TxfAccessCheck
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionForAuditing
 */

void __fastcall NtfsAccessCheck(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        const UNICODE_STRING *a4,
        _IRP *a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  _LIST_ENTRY *Blink; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _ACCESS_STATE *AccessState; // rbx
  unsigned int v13; // esi
  BOOLEAN AccessGranted; // r12
  _IO_STACK_LOCATION *v15; // rcx
  UCHAR MajorFunction; // al
  __int64 v17; // r14
  __int64 v18; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v20; // r14
  int v21; // ecx
  BOOLEAN v22; // al
  __int64 v23; // rcx
  const UNICODE_STRING *v24; // rax
  int v25; // eax
  PGENERIC_MAPPING v26; // rax
  char v27; // al
  char v28; // dl
  int v29; // r8d
  PGENERIC_MAPPING v30; // rax
  char v31; // al
  _ERESOURCE *Buffer; // rcx
  __int64 v33; // r12
  PGENERIC_MAPPING v34; // rax
  unsigned int v35; // edx
  _IO_STACK_LOCATION *v36; // r10
  PFILE_OBJECT FileObject; // rcx
  unsigned __int16 *p_Length; // rdx
  bool v39; // r8
  _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  char v41; // si
  _FILE_OBJECT *RelatedFileObject; // rcx
  _DWORD *FsContext2; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int v45; // r9d
  USHORT v46; // r9
  _FILE_OBJECT *v47; // rcx
  const UNICODE_STRING *v48; // rcx
  bool v49; // al
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  unsigned int v52; // ebx
  ULONG Options; // edx
  unsigned __int64 v54; // rax
  __int64 v55; // r8
  char AccessMode; // [rsp+80h] [rbp-198h]
  char v57; // [rsp+82h] [rbp-196h]
  char v58; // [rsp+82h] [rbp-196h]
  char v59; // [rsp+83h] [rbp-195h]
  char v60; // [rsp+84h] [rbp-194h]
  char v61; // [rsp+85h] [rbp-193h]
  char v62; // [rsp+85h] [rbp-193h]
  char v63; // [rsp+87h] [rbp-191h]
  BOOLEAN StagingEnabled; // [rsp+89h] [rbp-18Fh] BYREF
  bool v65; // [rsp+8Ah] [rbp-18Eh]
  char v66; // [rsp+8Bh] [rbp-18Dh]
  BOOLEAN v67; // [rsp+8Ch] [rbp-18Ch]
  unsigned int v68; // [rsp+90h] [rbp-188h] BYREF
  unsigned int v69; // [rsp+94h] [rbp-184h] BYREF
  int v70; // [rsp+98h] [rbp-180h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-178h] BYREF
  _LIST_ENTRY *v72; // [rsp+A8h] [rbp-170h]
  unsigned int v73; // [rsp+B0h] [rbp-168h]
  int v74; // [rsp+B4h] [rbp-164h]
  __int64 v75; // [rsp+B8h] [rbp-160h] BYREF
  const UNICODE_STRING *v76; // [rsp+C0h] [rbp-158h]
  _OWORD *v77; // [rsp+C8h] [rbp-150h]
  _ACCESS_STATE *v78; // [rsp+D0h] [rbp-148h]
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-140h] BYREF
  char v80; // [rsp+E8h] [rbp-130h]
  BOOLEAN v81; // [rsp+E9h] [rbp-12Fh]
  bool v82; // [rsp+EAh] [rbp-12Eh]
  int v83; // [rsp+ECh] [rbp-12Ch]
  _IO_STACK_LOCATION *v84; // [rsp+F0h] [rbp-128h]
  PCUNICODE_STRING p_FileName; // [rsp+F8h] [rbp-120h]
  __int64 v86; // [rsp+100h] [rbp-118h]
  _ACCESS_STATE *v87; // [rsp+108h] [rbp-110h]
  PVOID P[2]; // [rsp+110h] [rbp-108h] BYREF
  int v89; // [rsp+120h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+128h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+130h] [rbp-E8h]
  _LIST_ENTRY *v92; // [rsp+138h] [rbp-E0h]
  _ACCESS_STATE *v93; // [rsp+140h] [rbp-D8h]
  const UNICODE_STRING *v94; // [rsp+148h] [rbp-D0h]
  _OWORD v95[8]; // [rsp+150h] [rbp-C8h] BYREF

  v76 = a4;
  v86 = a2;
  v72 = a1;
  SourceString = a4;
  Blink = 0LL;
  v68 = 0;
  v73 = 0;
  v59 = 0;
  StagingEnabled = 0;
  v70 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v65 = 0;
  memset(v95, 0, sizeof(v95));
  CurrentStackLocation = a5->Tail.Overlay.CurrentStackLocation;
  v84 = CurrentStackLocation;
  AccessState = *(_ACCESS_STATE **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  v93 = AccessState;
  if ( !a3[26] )
  {
    NtfsLoadSecurityDescriptor(a1, (__int64)a3);
  }
  Privileges = 0LL;
  Source = 0LL;
  v61 = 0;
  v57 = 0;
  DestinationString.Buffer = 0LL;
  *(_OWORD *)P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, (PSECURITY_DESCRIPTOR)(a3[26] + 28), AccessState);
  v13 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v13 == 0;
  v74 = v13 & 0x2000000;
  v89 = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 20) & 0x1000;
  v15 = a5->Tail.Overlay.CurrentStackLocation;
  MajorFunction = v15->MajorFunction;
  if ( v15->MajorFunction )
  {
    if ( MajorFunction != 13 )
    {
      if ( MajorFunction == 6 )
      {
        Options = v15->Parameters.Create.Options;
        v54 = Options - 10;
        if ( (unsigned int)v54 <= 0x3E )
        {
          v55 = 0x4080000000000003LL;
          if ( _bittest64(&v55, v54) )
          {
            AccessMode = (v15->Flags & 1) == 0;
            goto LABEL_6;
          }
        }
        if ( Options == 71 )
        {
          if ( (v15->Flags & 1) != 0 )
          {
            AccessMode = 1;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
      else if ( MajorFunction == 5 && v15->Parameters.Create.Options == 71 )
      {
        if ( (v15->Flags & 1) != 0 )
        {
          AccessMode = 1;
          goto LABEL_6;
        }
        goto LABEL_5;
      }
      AccessMode = a5->RequestorMode;
      goto LABEL_6;
    }
    if ( !a5->RequestorMode && v15->MinorFunction == 4 )
    {
      AccessMode = 0;
      goto LABEL_6;
    }
LABEL_179:
    AccessMode = 1;
    goto LABEL_6;
  }
  if ( (v15->Flags & 1) != 0 )
  {
    goto LABEL_179;
  }
LABEL_5:
  AccessMode = a5->RequestorMode;
LABEL_6:
  v67 = SeAuditingAnyFileEventsWithContextEx(
          (PSECURITY_DESCRIPTOR)(a3[26] + 28),
          &AccessState->SubjectSecurityContext,
          &StagingEnabled);
  if ( v67 || StagingEnabled )
  {
    v59 = 1;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( !v13 )
  {
    v20 = a7;
    goto LABEL_25;
  }
  v17 = 0LL;
  if ( !a9 )
  {
    v17 = (__int64)AccessState;
  }
  if ( v59 )
  {
    v75 = (__int64)AccessState->AuxData + 88;
  }
  else
  {
    v75 = 0LL;
  }
  if ( v86 )
  {
    v18 = *(_QWORD *)(v86 + 184);
  }
  else
  {
    v18 = 0LL;
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  AccessGranted = TxfAccessCheck(
                    v72,
                    v18,
                    (__int64)a3,
                    (__int64)&AccessState->SubjectSecurityContext,
                    1u,
                    a8 != 0,
                    v13,
                    AccessState->PreviouslyGrantedAccess,
                    (__int64)&Privileges,
                    (__int64)FileObjectGenericMapping,
                    AccessMode,
                    (__int64)&v70,
                    v75,
                    (__int64)&v68,
                    v17);
  if ( Privileges )
  {
    SeAppendPrivileges(AccessState, Privileges);
    SeFreePrivileges(Privileges);
    Privileges = 0LL;
  }
  v20 = a7;
  if ( AccessGranted )
  {
    v13 &= ~(v70 | 0x2000000);
    if ( !a7 )
    {
      v21 = AccessState->PreviouslyGrantedAccess | v70;
      AccessState->PreviouslyGrantedAccess = v21;
      if ( v74 )
      {
        if ( (v21 & 0x10000) != 0 )
        {
          v61 = 1;
          v80 = 1;
        }
        if ( (v21 & 0x80u) != 0 )
        {
          v57 = 1;
        }
      }
      AccessState->RemainingDesiredAccess &= ~(v70 | 0x2000000);
    }
  }
  else
  {
    v73 = v68;
  }
  v22 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, (PSECURITY_DESCRIPTOR)(a3[26] + 28), AccessState);
  if ( v76 && v22 && (!AccessGranted && (v13 & 0x10080) != 0 || v74 && (!v61 || !v57)) )
  {
    v63 = 0;
    v83 = 0;
    LODWORD(v75) = 0;
    v69 = 0;
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v24 = v76;
    if ( !*(_QWORD *)&v76[13].Length )
    {
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v76[6].Buffer + 32)) )
      {
        NtfsAcquireResourceExclusive(v23, (__int64)v76, 1u);
        goto LABEL_32;
      }
      v24 = v76;
    }
    NtfsAcquireResourceShared(v23, (__int64)v24, 1u);
LABEL_32:
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    if ( !*(_QWORD *)&v76[13].Length )
    {
      NtfsLoadSecurityDescriptor(v72, (__int64)v76);
    }
    if ( (v13 & 0x10000) != 0 || (v25 = v74) != 0 && !v61 )
    {
      if ( a9 )
      {
        v87 = 0LL;
      }
      else
      {
        v87 = AccessState;
      }
      if ( v59 )
      {
        v77 = v95;
      }
      else
      {
        v77 = 0LL;
      }
      if ( v86 )
      {
        v78 = *(_ACCESS_STATE **)(v86 + 184);
      }
      else
      {
        v78 = 0LL;
      }
      v30 = IoGetFileObjectGenericMapping();
      v31 = TxfAccessCheck(
              v72,
              (__int64)v78,
              (__int64)v76,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              1,
              0x40u,
              0,
              (__int64)&Privileges,
              (__int64)v30,
              AccessMode,
              (__int64)&v75,
              (__int64)v77,
              (__int64)&v68,
              (__int64)v87);
      v62 = v31;
      v63 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v31 = v62;
      }
      if ( v31 )
      {
        LODWORD(v75) = v75 & 0xFFFEFFBF | 0x10000;
        v13 &= ~0x10000u;
      }
      else
      {
        v73 = v68;
      }
      v25 = v74;
    }
    if ( (v13 & 0x80u) != 0 || v25 && !v57 )
    {
      if ( a9 )
      {
        v78 = 0LL;
      }
      else
      {
        v78 = AccessState;
      }
      if ( v59 )
      {
        v77 = v95;
      }
      else
      {
        v77 = 0LL;
      }
      if ( v86 )
      {
        v87 = *(_ACCESS_STATE **)(v86 + 184);
      }
      else
      {
        v87 = 0LL;
      }
      v26 = IoGetFileObjectGenericMapping();
      v27 = TxfAccessCheck(
              v72,
              (__int64)v87,
              (__int64)v76,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              1,
              1u,
              0,
              (__int64)&Privileges,
              (__int64)v26,
              AccessMode,
              (__int64)&v69,
              (__int64)v77,
              (__int64)&v68,
              (__int64)v78);
      v58 = v27;
      v28 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v27 = v58;
        v28 = 1;
      }
      if ( v27 )
      {
        v69 = v69 & 0xFFFFFF7E | 0x80;
        v13 &= ~0x80u;
      }
      else
      {
        v73 = v68;
      }
    }
    else
    {
      v28 = 0;
    }
    if ( v59 && (v28 || v63) )
    {
      v29 = 0;
      if ( v28 )
      {
        v29 = 128;
      }
      v83 = v29;
      if ( v63 )
      {
        v29 |= 0x10000u;
        v83 = v29;
      }
      NtfsUpdateAccessReasonSourceToParentSD(AccessState, (__int64)v95, v29);
    }
    if ( v76->Length == 1794 )
    {
      Buffer = (_ERESOURCE *)(v76[6].Buffer + 32);
    }
    else
    {
      Buffer = (_ERESOURCE *)v76->Buffer;
    }
    ExReleaseResourceLite(Buffer);
    if ( v13 )
    {
      if ( a9 )
      {
        v78 = 0LL;
      }
      else
      {
        v78 = AccessState;
      }
      if ( v59 )
      {
        v77 = (char *)AccessState->AuxData + 88;
      }
      else
      {
        v77 = 0LL;
      }
      if ( v86 )
      {
        v33 = *(_QWORD *)(v86 + 184);
      }
      else
      {
        v33 = 0LL;
      }
      v34 = IoGetFileObjectGenericMapping();
      AccessGranted = TxfAccessCheck(
                        v72,
                        v33,
                        (__int64)a3,
                        (__int64)&AccessState->SubjectSecurityContext,
                        1u,
                        a8 != 0,
                        v13,
                        0,
                        (__int64)&Privileges,
                        (__int64)v34,
                        AccessMode,
                        (__int64)&v70,
                        (__int64)v77,
                        (__int64)&v68,
                        (__int64)v78);
      if ( Privileges )
      {
        SeAppendPrivileges(AccessState, Privileges);
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
      }
      if ( AccessGranted )
      {
        v35 = v69;
      }
      else
      {
        v73 = v68;
        v35 = v69;
        if ( v13 == 0x2000000 && (v69 || (_DWORD)v75) )
        {
          v70 = 0;
          AccessGranted = 1;
        }
      }
    }
    else
    {
      v35 = v69;
      if ( v69 || (_DWORD)v75 )
      {
        AccessGranted = 1;
      }
    }
    if ( !a7 && AccessGranted )
    {
      AccessState->PreviouslyGrantedAccess |= v70 | v75 | v35;
      AccessState->RemainingDesiredAccess &= ~(v70 | v75 | v35 | 0x2000000);
    }
  }
LABEL_25:
  if ( !v59 )
  {
    goto LABEL_171;
  }
  v36 = v84;
  FileObject = v84->FileObject;
  p_Length = &FileObject->FileName.Length;
  p_FileName = &FileObject->FileName;
  v39 = FileObject->FileName.Length != 0;
  v60 = v39;
  if ( FileObject->FileName.Length || (v84->Parameters.Create.Options & 0x2000) == 0 )
  {
    RelatedFileObject = FileObject->RelatedFileObject;
    if ( !RelatedFileObject || (FsContext2 = RelatedFileObject->FsContext2) == 0LL || (FsContext2[1] & 8) == 0 )
    {
      v41 = 1;
      goto LABEL_131;
    }
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)RelatedFileObject->FsContext
                                                                                                 + 22)
                                                                                               + 104LL)
                                                                                   + 64LL));
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    if ( IsResourceAcquiredExclusiveLite )
    {
      SeUnlockSubjectContext(p_SubjectSecurityContext);
      v41 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(
        (__int64)v72,
        *((_QWORD *)v84->FileObject->RelatedFileObject->FsContext + 22),
        0LL,
        0,
        0LL,
        0LL,
        P);
      if ( v60 )
      {
        NtfsAppendNameToParent(0LL, (unsigned __int16 *)P, (const void **)p_FileName);
      }
      goto LABEL_123;
    }
  }
  else
  {
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  }
  SeUnlockSubjectContext(p_SubjectSecurityContext);
  v41 = 0;
  NtfsBuildNormalizedNameWithTxfIsolation((__int64)v72, (__int64)a3, 0LL, 0, 0LL, 0LL, P);
LABEL_123:
  v39 = 1;
  v60 = 1;
  p_Length = (unsigned __int16 *)P;
  p_FileName = (PCUNICODE_STRING)P;
  v36 = v84;
LABEL_131:
  if ( !v41 )
  {
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v67 = SeAuditingFileEventsWithContextEx(
            AccessGranted,
            (PSECURITY_DESCRIPTOR)(a3[26] + 28),
            &AccessState->SubjectSecurityContext,
            &StagingEnabled);
    v81 = v67;
    p_Length = &p_FileName->Length;
    v39 = v60;
    v36 = v84;
  }
  SourceString = (PCUNICODE_STRING)(a3[12] + 7936);
  v45 = SourceString->Length + *p_Length;
  if ( ((v45 + 4) & 0xFFFF0000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v72, 0xC0000033, 0x1F0BA8u);
    }
    NtfsRaiseStatusInternal((__int64)v72, 0xC0000033, 0LL, 0LL, 2034600LL);
  }
  v46 = v45 + 4;
  DestinationString.MaximumLength = v46;
  if ( v39 && **((_WORD **)p_Length + 1) == 92 )
  {
    v66 = 1;
  }
  else
  {
    v66 = 0;
    v47 = v36->FileObject->RelatedFileObject;
    if ( v47 )
    {
      v48 = &v47->FileName;
      Source = v48;
      v94 = v48;
    }
    else
    {
      v48 = 0LL;
    }
    v49 = v48 && v48->Length;
    v65 = v49;
    v82 = v49;
    if ( v49 )
    {
      v46 += v48->Length;
      DestinationString.MaximumLength = v46;
    }
  }
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 'SFtN');
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v66 && v65 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, Source);
    if ( Source->Length != 2 )
    {
      v50 = (unsigned __int64)DestinationString.Length >> 1;
      DestinationString.Buffer[v50] = 92;
      DestinationString.Length += 2;
    }
  }
  if ( v60 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, p_FileName);
  }
  if ( v67 )
  {
    v50 = (unsigned __int64)v72;
    if ( v72[24].Blink )
    {
      Blink = v72[24].Blink;
    }
    else
    {
      v51 = a3[41];
      if ( v51 )
      {
        Blink = *(_LIST_ENTRY **)(v51 + 24);
      }
    }
    v92 = Blink;
    if ( !Blink && v86 && *(_QWORD *)(v86 + 184) )
    {
      TxfSetupTransactionContextForCreate(v72, v86, 1, a3);
      Blink = v72[24].Blink;
      v92 = Blink;
    }
  }
  if ( v89 )
  {
    if ( Blink )
    {
      TxfSetupTransactionForAuditing(v50, (__int64)Blink);
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        (GUID *)&Blink[16],
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectForDeleteAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  else if ( Blink )
  {
    TxfSetupTransactionForAuditing(v50, (__int64)Blink);
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      (GUID *)&Blink[16],
      &AccessState->GenerateOnClose);
  }
  else
  {
    SeOpenObjectAuditAlarm(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      &AccessState->GenerateOnClose);
  }
LABEL_171:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v20 )
  {
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  }
  if ( !AccessGranted )
  {
    v52 = v73;
    if ( NtfsStatusDebugFlags
      && v73 != 294
      && v73
      && v73 - 298 > 1
      && v73 < 0xFFFFFFED
      && v73 != -1073741608
      && v73 != -1073741802
      && v73 != -1073741807
      && v73 + 2147483643 > 1
      && v73 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v72, v73, 0x1F0C6Fu);
    }
    NtfsRaiseStatusInternal((__int64)v72, v52, 0LL, 0LL, 2034799LL);
  }
}
