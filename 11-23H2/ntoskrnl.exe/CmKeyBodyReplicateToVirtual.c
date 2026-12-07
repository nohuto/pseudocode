/*
 * XREFs of CmKeyBodyReplicateToVirtual
 * Callers:
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     __security_check_cookie
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpCheckAdminAccess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpExamineSaclForAuditEvent
 *     CmpInitializeDelayDerefContext
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
 *     CmpReplicateKeyToVirtual
 *     CmpReportAuditVirtualizationEvent
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     KCBNeedsVirtualImage
 *     memset
 *     ObfDereferenceObject
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     SeCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmKeyBodyReplicateToVirtual(__int64 **a1, char a2, ACCESS_MASK a3, __int64 *a4, __int64 a5)
{
  __int64 *v8; // r14
  char i; // r12
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  int AccessStateFromSubjectContext; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  BOOLEAN v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+41h] [rbp-BFh] BYREF
  char v20; // [rsp+42h] [rbp-BEh]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 **v24; // [rsp+68h] [rbp-98h]
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  __int128 v26; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+A0h] [rbp-60h]
  _OWORD v29[19]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v30[3]; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v31[5]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v32[28]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v20 = a2;
  v24 = a1;
  v18 = 0;
  v22 = 0LL;
  v19 = 0;
  DestinationString = 0LL;
  memset(v30, 0, sizeof(v30));
  v25 = 0LL;
  memset(v31, 0, sizeof(v31));
  memset(v32, 0, sizeof(v32));
  v26 = 0LL;
  *(_QWORD *)&v28 = 0LL;
  v27 = 0LL;
  DWORD2(v28) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v8 = *a1;
  memset(v29, 0, 0x128uLL);
  LODWORD(v29[6]) = -1;
  *((_QWORD *)&v29[9] + 1) = &v29[9];
  *(_QWORD *)&v29[9] = &v29[9];
  memset((char *)&v29[13] + 8, 0, 0x50uLL);
  v23 = 0LL;
  CmpInitializeDelayDerefContext(&v25);
  CmpAttachToRegistryProcess((__int64)v30);
  CmpLockRegistry();
  for ( i = 0; ; i = 1 )
  {
    v10 = v8[1];
    CmpLockKcbExclusive(v10);
    if ( !KCBNeedsVirtualImage(v8[1], (__int64)a4, a5) )
    {
LABEL_24:
      AccessStateFromSubjectContext = -1073741790;
      goto LABEL_25;
    }
    AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck((__int64)v8, 0LL);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
    if ( CmpReparseToVirtualPath(v10, v11, (__int64)a4, &DestinationString) )
    {
      CmpUnlockKcb(v10);
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(v10 + 184) & 0x20) != 0 )
    {
      goto LABEL_24;
    }
    AccessStateFromSubjectContext = CmpCheckAdminAccess(
                                      a3,
                                      (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v10 + 88) + 32LL),
                                      a4,
                                      &v18);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
    if ( !v18 )
    {
      goto LABEL_24;
    }
    v13 = CmpReplicateKeyToVirtual(v10, (__int64)a4, i, &v22);
    AccessStateFromSubjectContext = v13;
    if ( v13 != -1073741739 )
    {
      break;
    }
    CmpUnlockKcb(v10);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
  }
  if ( v13 < 0 )
  {
    goto LABEL_25;
  }
  AccessStateFromSubjectContext = CmpExamineSaclForAuditEvent((void *)(*(_QWORD *)(v10 + 88) + 32LL), a4, &v19);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_25;
  }
  if ( v19 )
  {
    AccessStateFromSubjectContext = CmpReportAuditVirtualizationEvent(v10, (__int64)a4);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
  }
  if ( !CmpReparseToVirtualPath(v10, v14, (__int64)a4, &DestinationString) )
  {
    AccessStateFromSubjectContext = -1073741670;
LABEL_25:
    CmpUnlockKcb(v10);
    CmpUnlockRegistry();
    goto LABEL_26;
  }
  CmpUnlockKcb(v10);
  CmpSearchKeyControlBlockTreeEx(
    (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, __int64, __int64))CmpSyncKcbCacheForHive,
    v22,
    (__int64)&v25,
    0LL,
    1);
LABEL_18:
  CmpDrainDelayDerefContext(&v25, 0);
  CmpUnlockRegistry();
  LODWORD(v29[0]) = 8;
  *((_QWORD *)&v29[4] + 1) = v8[7];
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                    (__int64)a4,
                                    v31,
                                    v32,
                                    a3,
                                    (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    *((_QWORD *)&v26 + 1) = 0LL;
    v16 = 1600;
    LODWORD(v26) = 48;
    if ( v20 != 1 )
    {
      v16 = 576;
    }
    DWORD2(v27) = v16;
    *(_QWORD *)&v27 = &DestinationString;
    v28 = 0LL;
    AccessStateFromSubjectContext = CmObReferenceObjectByName((__int64)&v26, v31, a3, v15, 0, (__int64)v29, &v23);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      *v24 = v23;
      ObfDereferenceObject(v8);
      AccessStateFromSubjectContext = 0;
    }
    SepDeleteAccessState((__int64)v31);
    SeReleaseSubjectContext(&v31[1]);
  }
LABEL_26:
  CmpCleanupParseContext((__int64)v29, 0);
  if ( DestinationString.Buffer )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  CmpDetachFromRegistryProcess((__int64 *)v30);
  return (unsigned int)AccessStateFromSubjectContext;
}
