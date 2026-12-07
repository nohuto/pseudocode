/*
 * XREFs of NtfsModifySecurity
 * Callers:
 *     NtfsCommonSetSecurityInfo
 * Callees:
 *     memset
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsDereferenceSharedSecurity
 *     NtfsGrowStandardInformation
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsMoveQuotaOwner
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStandardInformation
 *     TxfModifySecurity
 */

__int64 __fastcall NtfsModifySecurity(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR NewDescriptor)
{
  PSECURITY_DESCRIPTOR v8; // r14
  volatile signed __int32 **v9; // r15
  NTSTATUS v10; // ebx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v12; // r14d
  ULONG v13; // r13d
  void *v14; // r12
  volatile signed __int32 *v15; // r13
  int v16; // ebx
  __int16 *v17; // rax
  __int64 v18; // rcx
  PSECURITY_DESCRIPTOR CurrentDescriptor; // [rsp+58h] [rbp-120h] BYREF
  int v21; // [rsp+60h] [rbp-118h]
  int v22; // [rsp+64h] [rbp-114h]
  volatile signed __int32 *v23; // [rsp+68h] [rbp-110h] BYREF
  PVOID v24; // [rsp+70h] [rbp-108h] BYREF
  PSECURITY_DESCRIPTOR P; // [rsp+78h] [rbp-100h] BYREF
  int v26; // [rsp+80h] [rbp-F8h]
  volatile signed __int32 *v27; // [rsp+88h] [rbp-F0h]
  UNICODE_STRING v28; // [rsp+90h] [rbp-E8h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-A8h]
  _QWORD v32[19]; // [rsp+E0h] [rbp-98h] BYREF
  BOOLEAN ApplyAdjustedDescriptor; // [rsp+198h] [rbp+20h] BYREF

  v24 = 0LL;
  v22 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = NewDescriptor;
  LOBYTE(NewDescriptor) = 0;
  ApplyAdjustedDescriptor = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  if ( !*(_QWORD *)(a3 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
  }
  CurrentDescriptor = (PSECURITY_DESCRIPTOR)(*v9 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(CurrentDescriptor, v8, &SubjectContext, (PBOOLEAN)&NewDescriptor);
    if ( (_BYTE)NewDescriptor )
    {
      v10 = SeAdjustObjectSecurity(0LL, CurrentDescriptor, v8, &SubjectContext, &P, &ApplyAdjustedDescriptor);
      if ( v10 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != STATUS_END_OF_FILE
          && v10 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(a1, v10, 0x1F04B9u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v10, 0LL, 0LL, 2032825LL);
      }
      if ( ApplyAdjustedDescriptor )
      {
        v8 = P;
      }
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v12 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &CurrentDescriptor, 0x4000u, PoolType, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != STATUS_END_OF_FILE
      && v12 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1F04E7u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v12, 0LL, 0LL, 2032871LL);
  }
  v13 = RtlLengthSecurityDescriptor(CurrentDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F04FAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2032890LL);
  }
  v14 = *(void **)(a3 + 120);
  v24 = v14;
  v26 = *(_DWORD *)(a3 + 264);
  v22 = v26;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v27 = 0LL;
    v23 = 0LL;
    v21 = 0;
    v30 = 0LL;
    v31 = 0LL;
    v15 = NtfsCacheSharedSecurityByDescriptor((__int64)a1, CurrentDescriptor, v13, 1, 1);
    v27 = v15;
    memset(v32, 0, 0x58uLL);
    v23 = *v9;
    v16 = *(_DWORD *)(a3 + 280);
    v21 = v16;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a3 + 216), 0);
    NtfsMoveQuotaOwner(a1, a3, CurrentDescriptor, (unsigned __int64)&v30 & -(__int64)(a1[24].Blink != 0LL));
    *v9 = v15;
    *(_DWORD *)(a3 + 280) = *((_DWORD *)v15 + 3);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
    {
      NtfsGrowStandardInformation(a1, a3);
    }
    if ( !v16 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (int *)(a3 + 8), 80LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v32) )
      {
        *(_QWORD *)&v28.Length = 0x20000LL;
        v28.Buffer = (PWCH)&word_1C00761D0;
        NtfsDeleteAttributeRecord((__int64)a1, a3, 7, (__int64)v32);
        v17 = NtfsCreateScb((__int64)a1, a3, 80, &v28, 1, 0LL, 0LL);
        if ( v17 )
        {
          *((_DWORD *)v17 + 124) |= 0x40u;
        }
      }
    }
    if ( a1[24].Blink )
    {
      TxfModifySecurity(a1, a2, a3, v26, v16, (__int64)&v30);
    }
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupAttributeContext(v18, v32);
    NtfsDereferenceSharedSecurity(&v23);
    ExReleasePushLockEx(a3 + 216, 0LL);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, CurrentDescriptor, 0LL);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a3 + 216), 0);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, a3, CurrentDescriptor, v13, 1, 1);
    ExReleasePushLockEx(a3 + 216, 0LL);
    NtfsStoreSecurityDescriptor(a1, a3, 1);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(void **)(a3 + 120) != v14 && v14 )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v24, 0);
  }
  SeDeassignSecurity(&CurrentDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return (unsigned int)v12;
}
