/*
 * XREFs of NtfsInitializeNtfsData @ 0x1C02A72E0
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsInitializeBlackbox @ 0x1C02A8308 (NtfsInitializeBlackbox.c)
 */

LONG (*__fastcall NtfsInitializeNtfsData(struct _DRIVER_OBJECT *a1, __int64 a2, unsigned __int16 a3))()
{
  int v3; // r14d
  int v6; // ecx
  unsigned int i; // r14d
  unsigned __int64 v8; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rsi
  ULONG v10; // eax
  unsigned __int8 *v11; // r14
  ULONG v12; // eax
  unsigned __int8 *v13; // r15
  ULONG v14; // ebx
  ACL *v15; // rdi
  NTSTATUS Acl; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  LONG (*result)(); // rax
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v21; // [rsp+90h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-50h] BYREF

  v3 = a3;
  qword_1C00A3E60 = (__int64)&qword_1C00A3E58;
  qword_1C00A3E58 = (__int64)&qword_1C00A3E58;
  KeInitializeSpinLock(&SpinLock);
  qword_1C00A4320 = (__int64)&qword_1C00A4318;
  qword_1C00A4318 = (__int64)&qword_1C00A4318;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsDiskFlushContextWorkItemProcessing;
  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  KeInitializeGuardedMutex(&stru_1C00A4350);
  qword_1C00A4390 = (__int64)&qword_1C00A4388;
  qword_1C00A4388 = (__int64)&qword_1C00A4388;
  qword_1C00A43A8 = 0LL;
  qword_1C00A43B0 = 0LL;
  qword_1C00A4398 = 0LL;
  dword_1C00A43BC = 8;
  DriverObject = a1;
  qword_1C00A3E50 = a2;
  ExInitializeResourceLite(&Resource);
  KeInitializeGuardedMutex(&stru_1C00A4200);
  dword_1C00A3ED0 = KeQueryTimeIncrement();
  ExInitializeResourceLite(&stru_1C00A3EE0);
  KeInitializeTimer(&stru_1C00A3F78);
  KeInitializeDpc(&stru_1C00A3FB8, (PKDEFERRED_ROUTINE)NtfsSpotVerifyTimerDpcRoutine, 0LL);
  stru_1C00A4010.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpotVerifyExpiry;
  stru_1C00A4010.Parameter = 0LL;
  stru_1C00A4010.List.Flink = 0LL;
  dword_1C00A4048 = 900000;
  if ( MmIsThisAnNtAsSystem() )
  {
    dword_1C00A405C = 64;
    dword_1C00A41D0 |= 0x4000000u;
    v6 = 64;
  }
  else
  {
    dword_1C00A405C = 16;
    v6 = 16;
  }
  dword_1C00A405C = v6 * v3;
  dword_1C00A3B80 = 3015426;
  word_1C00A3B84 = 46;
  NtfsIoContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)532,
                                          (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                          0x4966744Eu);
  NtfsIrpContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                           (POOL_TYPE)532,
                                           (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                           0x6966744Eu);
  NtfsCompressCtxLookasideList = (__int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)532,
                                            (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                            0x7066744Eu);
  for ( i = 0; i < NtfsNumberProcessors; ++i )
  {
    v8 = (unsigned __int64)i << 7;
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v8 + NtfsIoContextLookasideList),
      0LL,
      0LL,
      0x210u,
      0x68uLL,
      0x4966744Eu,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v8 + NtfsIrpContextLookasideList),
      0LL,
      0LL,
      0x200u,
      0x288uLL,
      0x6966744Eu,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v8 + NtfsCompressCtxLookasideList),
      0LL,
      0LL,
      0x210u,
      0xC0uLL,
      0x7066744Eu,
      0);
  }
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedDataLookasideList,
    (PALLOCATE_FUNCTION)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION)NtfsFreeNonpagedDataFcb,
    0x200u,
    0x160uLL,
    0x4678744Eu,
    0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedIndexLookasideList,
    (PALLOCATE_FUNCTION)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION)NtfsFreeNonpagedIndexFcb,
    0x200u,
    0xF0uLL,
    0x4978744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, 0LL, 0LL, 0x210u, 0x38uLL, 0x4D78744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsKeventLookasideList, 0LL, 0LL, 0x210u, 0x18uLL, 0x4B66744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsScbNonpagedLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x6E66744Eu, 0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList,
    0LL,
    0LL,
    0x210u,
    0x68uLL,
    0x5466744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x7566744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, 0LL, 0LL, 0x200u, 0x40uLL, 0x6354744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsOffloadIoContextLookasideList, 0LL, 0LL, 0x200u, 0x50uLL, 0x694F744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsTPMapLookasideList, 0LL, 0LL, 0x200u, 0x30uLL, 0x6D54744Eu, 0);
  ExInitializeNPagedLookasideList(
    &NtfsDeviceManageDataSetAttributesLookasideList,
    0LL,
    0LL,
    0x210u,
    0x400uLL,
    0x7254744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsFileOffloadLookasideList, 0LL, 0LL, 0x200u, 0x1000uLL, 0x6F54744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsDiskFlushContextLookasideList, 0LL, 0LL, 0x200u, 0x58uLL, 0x6654744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsDelayedAllocationLookasideList, 0LL, 0LL, 0x200u, 0x60uLL, 0x6166744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsAlignedMdlContextLookasideList, 0LL, 0LL, 0x210u, 0x30uLL, 0x4166744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x5241744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList,
      0LL,
      0LL,
      0x10u,
      0xD0uLL,
      0x4366744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList,
      0LL,
      0LL,
      0x210u,
      0xD0uLL,
      0x4366744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsCcbDataLookasideList,
      0LL,
      0LL,
      0x10u,
      0x88uLL,
      0x6366744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsCcbDataLookasideList,
      0LL,
      0LL,
      0x210u,
      0x88uLL,
      0x6366744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList,
      0LL,
      0LL,
      0x10u,
      0xB0uLL,
      0x4466744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList,
      0LL,
      0LL,
      0x210u,
      0xB0uLL,
      0x4466744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsFcbDataLookasideList,
      0LL,
      0LL,
      0x10u,
      0x560uLL,
      0x6666744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsFcbDataLookasideList,
      0LL,
      0LL,
      0x210u,
      0x560uLL,
      0x6666744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList,
      0LL,
      0LL,
      0x10u,
      0x620uLL,
      0x4666744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList,
      0LL,
      0LL,
      0x210u,
      0x620uLL,
      0x4666744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList,
      0LL,
      0LL,
      0x10u,
      0x170uLL,
      0x4566744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList,
      0LL,
      0LL,
      0x210u,
      0x170uLL,
      0x4566744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsLcbLookasideList,
      0LL,
      0LL,
      0x10u,
      0xD8uLL,
      0x6C66744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(&NtfsLcbLookasideList, 0LL, 0LL, 0x210u, 0xD8uLL, 0x6C66744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsFileRecordsToDeleteLookasideList,
      0LL,
      0LL,
      0x10u,
      0x18uLL,
      0x4E66744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, 0LL, 0LL, 0x210u, 0x18uLL, 0x4E66744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsScbDataLookasideList,
      0LL,
      0LL,
      0x10u,
      0x278uLL,
      0x7366744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(&NtfsScbDataLookasideList, 0LL, 0LL, 0x210u, 0x278uLL, 0x7366744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList,
      0LL,
      0LL,
      0x10u,
      0x88uLL,
      0x7372744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList,
      0LL,
      0LL,
      0x210u,
      0x88uLL,
      0x7372744Eu,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsDeallocatedClustersLookasideList,
      0LL,
      0LL,
      0,
      0x40uLL,
      0x6466744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, 0LL, 0LL, 0x200u, 0x40uLL, 0x6466744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsMftViewReferenceLookasideList,
      0LL,
      0LL,
      0x10u,
      0x2000uLL,
      0x6D46744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(&NtfsMftViewReferenceLookasideList, 0LL, 0LL, 0x210u, 0x2000uLL, 0x6D46744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsRangeTrackLocalStructLookasideList,
      0LL,
      0LL,
      0,
      0x98uLL,
      0x7472744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, 0LL, 0LL, 0x200u, 0x98uLL, 0x7472744Eu, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList,
      0LL,
      0LL,
      0,
      0x58uLL,
      0x6563744Eu,
      0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList,
      0LL,
      0LL,
      0x200u,
      0x58uLL,
      0x6563744Eu,
      0);
  ExInitializeNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, 0LL, 0LL, 0x200u, 0x40uLL, 0x4D66744Eu, 0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsPagedMcbEntryLookasideList,
    0LL,
    0LL,
    0,
    0x40uLL,
    0x4D66744Eu,
    0);
  KeInitializeGuardedMutex(&stru_1C00A4600);
  if ( qword_1C00A4638 )
    memset(qword_1C00A4638, 0, 0x218uLL);
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&qword_1C00A4638);
  qword_1C00A4070 = (__int64)NtfsAcquireScbForLazyWrite;
  qword_1C00A4078 = (__int64)NtfsReleaseScbFromLazyWrite;
  qword_1C00A4080 = (__int64)NtfsAcquireScbForReadAhead;
  qword_1C00A4088 = (__int64)NtfsReleaseScbFromReadAhead;
  dword_1C00A45C8 = 10;
  dword_1C00A45D8 = 1000;
  word_1C00A45E8 = 256;
  NtfsMapLogfileInDaxMode = 0;
  qword_1C00A4050 = (__int64)IoGetCurrentProcess();
  NtfsInitializeBlackbox();
  dword_1C00A4704 = 2;
  qword_1C00A4770 = 0x40000000LL;
  dword_1C00A4780 = KeGetRecommendedSharedDataAlignment();
  dword_1C00A4784 = 2;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v21 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                      (POOL_TYPE)(PoolType | 0x10),
                                                      0x20uLL,
                                                      0x4A66744Eu);
  SeCaptureSubjectContext(PoolWithTag);
  v10 = RtlLengthRequiredSid(2u);
  v11 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x4A66744Eu);
  RtlInitializeSid(v11, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(v11, 0) = 32;
  *RtlSubAuthoritySid(v11, 1u) = 544;
  v12 = RtlLengthRequiredSid(1u);
  v13 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12, 0x4A66744Eu);
  RtlInitializeSid(v13, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v13, 0) = 18;
  v14 = 4 * (v11[1] + v13[1]) + 56;
  v15 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x4A66744Eu);
  Acl = RtlCreateAcl(v15, v14, 2u);
  Status = Acl;
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAce(v15, 2u, 0x10000000u, v13);
    Status = Acl;
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v15, 2u, 0x10000000u, v11);
      Status = Acl;
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        Status = Acl;
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v15, 0);
          Status = Acl;
          if ( Acl >= 0 )
          {
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            Acl = SeAssignSecurity(
                    0LL,
                    SecurityDescriptor,
                    &::SecurityDescriptor,
                    0,
                    PoolWithTag,
                    FileObjectGenericMapping,
                    PoolType);
            Status = Acl;
            if ( Acl < 0 )
              ::SecurityDescriptor = 0LL;
            else
              Length = RtlLengthSecurityDescriptor(::SecurityDescriptor);
          }
        }
      }
    }
  }
  SeReleaseSubjectContext(PoolWithTag);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v13, 0);
  if ( Acl < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x1A0C41u);
    }
    ExRaiseStatus(Status);
  }
  NtfsData[0] = 156239616;
  xmmword_1C00A42E0 = 0LL;
  qword_1C00A42F8 = 0LL;
  qword_1C00A42F0 = 0LL;
  byte_1C00A42D8 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  result = NtfsLoadResourcesWorker;
  stru_1C00A4748.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsLoadResourcesWorker;
  stru_1C00A4748.Parameter = 0LL;
  stru_1C00A4748.List.Flink = 0LL;
  return result;
}
