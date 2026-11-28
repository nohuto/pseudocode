/*
 * XREFs of NtfsAccessCheck @ 0x1C0109C00
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146F04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01DF994 (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     NtfsAppendNameToParent @ 0x1C024DF68 (NtfsAppendNameToParent.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C027CCE8 (TxfSetupTransactionContextForCreate.c)
 *     TxfSetupTransactionForAuditing @ 0x1C027CE08 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  GUID *v10; // rdi
  __int64 v11; // r15
  struct _ACCESS_STATE *AccessState; // rbx
  int v13; // esi
  BOOLEAN AccessGranted; // r12
  char *v15; // rcx
  char v16; // al
  __int64 v17; // r14
  __int64 v18; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v20; // r14
  int v21; // ecx
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  PGENERIC_MAPPING v26; // rax
  char v27; // al
  char v28; // dl
  int v29; // r8d
  PGENERIC_MAPPING v30; // rax
  char v31; // al
  struct _ERESOURCE *Buffer; // rcx
  __int64 v33; // r12
  PGENERIC_MAPPING v34; // rax
  unsigned int v35; // edx
  __int64 v36; // r10
  __int64 v37; // rcx
  unsigned __int16 *p_Length; // rdx
  bool v39; // r8
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  char v41; // si
  __int64 v42; // rcx
  __int64 v43; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int v45; // r9d
  USHORT v46; // r9
  __int64 v47; // rcx
  const UNICODE_STRING *v48; // rcx
  bool v49; // al
  unsigned __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  int v53; // ebx
  int v54; // edx
  unsigned __int64 v55; // rax
  __int64 v56; // r8
  char AccessMode; // [rsp+80h] [rbp-198h]
  char v58; // [rsp+82h] [rbp-196h]
  char v59; // [rsp+82h] [rbp-196h]
  char v60; // [rsp+83h] [rbp-195h]
  char v61; // [rsp+84h] [rbp-194h]
  char v62; // [rsp+85h] [rbp-193h]
  char v63; // [rsp+85h] [rbp-193h]
  char v64; // [rsp+87h] [rbp-191h]
  char v65; // [rsp+89h] [rbp-18Fh] BYREF
  bool v66; // [rsp+8Ah] [rbp-18Eh]
  char v67; // [rsp+8Bh] [rbp-18Dh]
  char v68; // [rsp+8Ch] [rbp-18Ch]
  unsigned int v69; // [rsp+90h] [rbp-188h] BYREF
  unsigned int v70; // [rsp+94h] [rbp-184h] BYREF
  int v71; // [rsp+98h] [rbp-180h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-170h]
  unsigned int v74; // [rsp+B0h] [rbp-168h]
  int v75; // [rsp+B4h] [rbp-164h]
  __int64 v76; // [rsp+B8h] [rbp-160h] BYREF
  const UNICODE_STRING *v77; // [rsp+C0h] [rbp-158h]
  _OWORD *v78; // [rsp+C8h] [rbp-150h]
  struct _ACCESS_STATE *v79; // [rsp+D0h] [rbp-148h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-140h] BYREF
  char v81; // [rsp+E8h] [rbp-130h]
  char v82; // [rsp+E9h] [rbp-12Fh]
  bool v83; // [rsp+EAh] [rbp-12Eh]
  int v84; // [rsp+ECh] [rbp-12Ch]
  __int64 v85; // [rsp+F0h] [rbp-128h]
  PCUNICODE_STRING v86; // [rsp+F8h] [rbp-120h]
  __int64 v87; // [rsp+100h] [rbp-118h]
  struct _ACCESS_STATE *v88; // [rsp+108h] [rbp-110h]
  PVOID P[2]; // [rsp+110h] [rbp-108h] BYREF
  int v90; // [rsp+120h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+128h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+130h] [rbp-E8h]
  GUID *v93; // [rsp+138h] [rbp-E0h]
  struct _ACCESS_STATE *v94; // [rsp+140h] [rbp-D8h]
  const UNICODE_STRING *v95; // [rsp+148h] [rbp-D0h]
  _OWORD v96[8]; // [rsp+150h] [rbp-C8h] BYREF

  v77 = a4;
  v87 = a2;
  v73 = a1;
  SourceString = a4;
  v10 = 0LL;
  v69 = 0;
  v74 = 0;
  v60 = 0;
  v65 = 0;
  v71 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v66 = 0;
  memset(v96, 0, sizeof(v96));
  v11 = *(_QWORD *)(a5 + 184);
  v85 = v11;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v11 + 8) + 8LL);
  v94 = AccessState;
  if ( !a3[26] )
    NtfsLoadSecurityDescriptor(a1, a3);
  Privileges = 0LL;
  Source = 0LL;
  v62 = 0;
  v58 = 0;
  DestinationString.Buffer = 0LL;
  *(_OWORD *)P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, a3[26] + 28LL, AccessState);
  v13 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v13 == 0;
  v75 = v13 & 0x2000000;
  v90 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 20LL) & 0x1000;
  v15 = *(char **)(a5 + 184);
  v16 = *v15;
  if ( *v15 )
  {
    if ( v16 != 13 )
    {
      if ( v16 == 6 )
      {
        v54 = *((_DWORD *)v15 + 4);
        v55 = (unsigned int)(v54 - 10);
        if ( (unsigned int)v55 <= 0x3E )
        {
          v56 = 0x4080000000000003LL;
          if ( _bittest64(&v56, v55) )
          {
            AccessMode = (v15[2] & 1) == 0;
            goto LABEL_6;
          }
        }
        if ( v54 == 71 )
        {
          if ( (v15[2] & 1) != 0 )
          {
            AccessMode = 1;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
      else if ( v16 == 5 && *((_DWORD *)v15 + 4) == 71 )
      {
        if ( (v15[2] & 1) != 0 )
        {
          AccessMode = 1;
          goto LABEL_6;
        }
        goto LABEL_5;
      }
      AccessMode = *(_BYTE *)(a5 + 64);
      goto LABEL_6;
    }
    if ( !*(_BYTE *)(a5 + 64) && v15[1] == 4 )
    {
      AccessMode = 0;
      goto LABEL_6;
    }
LABEL_179:
    AccessMode = 1;
    goto LABEL_6;
  }
  if ( (v15[2] & 1) != 0 )
    goto LABEL_179;
LABEL_5:
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_6:
  v68 = SeAuditingAnyFileEventsWithContextEx(a3[26] + 28LL, &AccessState->SubjectSecurityContext, &v65);
  if ( v68 || v65 )
    v60 = 1;
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( !v13 )
  {
    v20 = a7;
    goto LABEL_25;
  }
  v17 = 0LL;
  if ( !a9 )
    v17 = (__int64)AccessState;
  if ( v60 )
    v76 = (__int64)AccessState->AuxData + 88;
  else
    v76 = 0LL;
  if ( v87 )
    v18 = *(_QWORD *)(v87 + 184);
  else
    LODWORD(v18) = 0;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  AccessGranted = TxfAccessCheck(
                    v73,
                    v18,
                    (_DWORD)a3,
                    (int)AccessState + 32,
                    1,
                    a8 != 0,
                    v13,
                    AccessState->PreviouslyGrantedAccess,
                    (__int64)&Privileges,
                    (__int64)FileObjectGenericMapping,
                    AccessMode,
                    (__int64)&v71,
                    v76,
                    (__int64)&v69,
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
    v13 &= ~(v71 | 0x2000000);
    if ( !a7 )
    {
      v21 = AccessState->PreviouslyGrantedAccess | v71;
      AccessState->PreviouslyGrantedAccess = v21;
      if ( v75 )
      {
        if ( (v21 & 0x10000) != 0 )
        {
          v62 = 1;
          v81 = 1;
        }
        if ( (v21 & 0x80u) != 0 )
          v58 = 1;
      }
      AccessState->RemainingDesiredAccess &= ~(v71 | 0x2000000);
    }
  }
  else
  {
    v74 = v69;
  }
  v22 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[26] + 28LL, AccessState);
  if ( v77 && v22 && (!AccessGranted && (v13 & 0x10080) != 0 || v75 && (!v62 || !v58)) )
  {
    v64 = 0;
    v84 = 0;
    LODWORD(v76) = 0;
    v70 = 0;
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v24 = (__int64)v77;
    if ( !*(_QWORD *)&v77[13].Length )
    {
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v77[6].Buffer + 32)) )
      {
        NtfsAcquireResourceExclusive(v23, (__int64)v77, 1u);
        goto LABEL_32;
      }
      v24 = (__int64)v77;
    }
    NtfsAcquireResourceShared(v23, v24, 1u);
LABEL_32:
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    if ( !*(_QWORD *)&v77[13].Length )
      NtfsLoadSecurityDescriptor(v73, v77);
    if ( (v13 & 0x10000) != 0 || (v25 = v75) != 0 && !v62 )
    {
      if ( a9 )
        v88 = 0LL;
      else
        v88 = AccessState;
      if ( v60 )
        v78 = v96;
      else
        v78 = 0LL;
      if ( v87 )
        v79 = *(struct _ACCESS_STATE **)(v87 + 184);
      else
        v79 = 0LL;
      v30 = IoGetFileObjectGenericMapping();
      v31 = TxfAccessCheck(
              v73,
              (_DWORD)v79,
              (_DWORD)v77,
              (int)AccessState + 32,
              1,
              1,
              64,
              0,
              (__int64)&Privileges,
              (__int64)v30,
              AccessMode,
              (__int64)&v76,
              (__int64)v78,
              (__int64)&v69,
              (__int64)v88);
      v63 = v31;
      v64 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v31 = v63;
      }
      if ( v31 )
      {
        LODWORD(v76) = v76 & 0xFFFEFFBF | 0x10000;
        v13 &= ~0x10000u;
      }
      else
      {
        v74 = v69;
      }
      v25 = v75;
    }
    if ( (v13 & 0x80u) != 0 || v25 && !v58 )
    {
      if ( a9 )
        v79 = 0LL;
      else
        v79 = AccessState;
      if ( v60 )
        v78 = v96;
      else
        v78 = 0LL;
      if ( v87 )
        v88 = *(struct _ACCESS_STATE **)(v87 + 184);
      else
        v88 = 0LL;
      v26 = IoGetFileObjectGenericMapping();
      v27 = TxfAccessCheck(
              v73,
              (_DWORD)v88,
              (_DWORD)v77,
              (int)AccessState + 32,
              1,
              1,
              1,
              0,
              (__int64)&Privileges,
              (__int64)v26,
              AccessMode,
              (__int64)&v70,
              (__int64)v78,
              (__int64)&v69,
              (__int64)v79);
      v59 = v27;
      v28 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v27 = v59;
        v28 = 1;
      }
      if ( v27 )
      {
        v70 = v70 & 0xFFFFFF7E | 0x80;
        v13 &= ~0x80u;
      }
      else
      {
        v74 = v69;
      }
    }
    else
    {
      v28 = 0;
    }
    if ( v60 && (v28 || v64) )
    {
      v29 = 0;
      if ( v28 )
        v29 = 128;
      v84 = v29;
      if ( v64 )
        v84 = v29 | 0x10000;
      NtfsUpdateAccessReasonSourceToParentSD(AccessState, v96);
    }
    if ( v77->Length == 1794 )
      Buffer = (struct _ERESOURCE *)(v77[6].Buffer + 32);
    else
      Buffer = (struct _ERESOURCE *)v77->Buffer;
    ExReleaseResourceLite(Buffer);
    if ( v13 )
    {
      if ( a9 )
        v79 = 0LL;
      else
        v79 = AccessState;
      if ( v60 )
        v78 = (char *)AccessState->AuxData + 88;
      else
        v78 = 0LL;
      if ( v87 )
        v33 = *(_QWORD *)(v87 + 184);
      else
        LODWORD(v33) = 0;
      v34 = IoGetFileObjectGenericMapping();
      AccessGranted = TxfAccessCheck(
                        v73,
                        v33,
                        (_DWORD)a3,
                        (int)AccessState + 32,
                        1,
                        a8 != 0,
                        v13,
                        0,
                        (__int64)&Privileges,
                        (__int64)v34,
                        AccessMode,
                        (__int64)&v71,
                        (__int64)v78,
                        (__int64)&v69,
                        (__int64)v79);
      if ( Privileges )
      {
        SeAppendPrivileges(AccessState, Privileges);
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
      }
      if ( AccessGranted )
      {
        v35 = v70;
      }
      else
      {
        v74 = v69;
        v35 = v70;
        if ( v13 == 0x2000000 && (v70 || (_DWORD)v76) )
        {
          v71 = 0;
          AccessGranted = 1;
        }
      }
    }
    else
    {
      v35 = v70;
      if ( v70 || (_DWORD)v76 )
        AccessGranted = 1;
    }
    if ( !a7 && AccessGranted )
    {
      AccessState->PreviouslyGrantedAccess |= v71 | v76 | v35;
      AccessState->RemainingDesiredAccess &= ~(v71 | v76 | v35 | 0x2000000);
    }
  }
LABEL_25:
  if ( !v60 )
    goto LABEL_171;
  v36 = v85;
  v37 = *(_QWORD *)(v85 + 48);
  p_Length = (unsigned __int16 *)(v37 + 88);
  v86 = (PCUNICODE_STRING)(v37 + 88);
  v39 = *(_WORD *)(v37 + 88) != 0;
  v61 = v39;
  if ( *(_WORD *)(v37 + 88) || (*(_DWORD *)(v85 + 16) & 0x2000) == 0 )
  {
    v42 = *(_QWORD *)(v37 + 64);
    if ( !v42 || (v43 = *(_QWORD *)(v42 + 32)) == 0 || (*(_DWORD *)(v43 + 4) & 8) == 0 )
    {
      v41 = 1;
      goto LABEL_131;
    }
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 24) + 176LL)
                                                                                               + 104LL)
                                                                                   + 64LL));
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    if ( IsResourceAcquiredExclusiveLite )
    {
      SeUnlockSubjectContext(p_SubjectSecurityContext);
      v41 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(
        v73,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v85 + 48) + 64LL) + 24LL) + 176LL),
        0LL,
        0,
        0LL,
        0LL,
        P);
      if ( v61 )
        NtfsAppendNameToParent(0LL, P, v86);
      goto LABEL_123;
    }
  }
  else
  {
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  }
  SeUnlockSubjectContext(p_SubjectSecurityContext);
  v41 = 0;
  NtfsBuildNormalizedNameWithTxfIsolation(v73, (__int64)a3, 0LL, 0, 0LL, 0LL, P);
LABEL_123:
  v39 = 1;
  v61 = 1;
  p_Length = (unsigned __int16 *)P;
  v86 = (PCUNICODE_STRING)P;
  v36 = v85;
LABEL_131:
  if ( !v41 )
  {
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v68 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[26] + 28LL, &AccessState->SubjectSecurityContext, &v65);
    v82 = v68;
    p_Length = &v86->Length;
    v39 = v61;
    v36 = v85;
  }
  SourceString = (PCUNICODE_STRING)(a3[12] + 7936LL);
  v45 = SourceString->Length + *p_Length;
  if ( ((v45 + 4) & 0xFFFF0000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v73, 0xC0000033, 0x1F0B90u);
    NtfsRaiseStatusInternal(v73, -1073741773, 0, 0, 2034576LL);
  }
  v46 = v45 + 4;
  DestinationString.MaximumLength = v46;
  if ( v39 && **((_WORD **)p_Length + 1) == 92 )
  {
    v67 = 1;
  }
  else
  {
    v67 = 0;
    v47 = *(_QWORD *)(*(_QWORD *)(v36 + 48) + 64LL);
    if ( v47 )
    {
      v48 = (const UNICODE_STRING *)(v47 + 88);
      Source = v48;
      v95 = v48;
    }
    else
    {
      v48 = 0LL;
    }
    v49 = v48 && v48->Length;
    v66 = v49;
    v83 = v49;
    if ( v49 )
    {
      v46 += v48->Length;
      DestinationString.MaximumLength = v46;
    }
  }
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 0x5346744Eu);
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v67 && v66 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, Source);
    if ( Source->Length != 2 )
    {
      v50 = (unsigned __int64)DestinationString.Length >> 1;
      DestinationString.Buffer[v50] = 92;
      DestinationString.Length += 2;
    }
  }
  if ( v61 )
    RtlAppendUnicodeStringToString(&DestinationString, v86);
  if ( v68 )
  {
    v50 = v73;
    if ( *(_QWORD *)(v73 + 392) )
    {
      v10 = *(GUID **)(v73 + 392);
    }
    else
    {
      v52 = a3[40];
      if ( v52 )
        v10 = *(GUID **)(v52 + 24);
    }
    v93 = v10;
    if ( !v10 && v87 && *(_QWORD *)(v87 + 184) )
    {
      LOBYTE(v51) = 1;
      TxfSetupTransactionContextForCreate(v73, v87, v51, a3);
      v10 = *(GUID **)(v73 + 392);
      v93 = v10;
    }
  }
  if ( v90 )
  {
    if ( v10 )
    {
      TxfSetupTransactionForAuditing(v50, v10);
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v10 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectForDeleteAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  else if ( v10 )
  {
    TxfSetupTransactionForAuditing(v50, v10);
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      v10 + 16,
      &AccessState->GenerateOnClose);
  }
  else
  {
    SeOpenObjectAuditAlarm(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      &AccessState->GenerateOnClose);
  }
LABEL_171:
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v20 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v53 = v74;
    if ( NtfsStatusDebugFlags
      && v74 != 294
      && v74
      && v74 - 298 > 1
      && v74 < 0xFFFFFFED
      && v74 != -1073741608
      && v74 != -1073741802
      && v74 != -1073741807
      && v74 + 2147483643 > 1
      && v74 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v73, v74, 0x1F0C57u);
    }
    NtfsRaiseStatusInternal(v73, v53, 0, 0, 2034775LL);
  }
}
