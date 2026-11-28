/*
 * XREFs of NtfsModifySecurity @ 0x1C0146B90
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsMoveQuotaOwner @ 0x1C0147944 (NtfsMoveQuotaOwner.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     TxfModifySecurity @ 0x1C018D708 (TxfModifySecurity.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01B1B98 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF2D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0259C3C (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PSECURITY_DESCRIPTOR v8; // r14
  volatile signed __int32 **v9; // r15
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v11; // esi
  ULONG v12; // r12d
  __int64 v13; // r14
  int v14; // r13d
  int v15; // r12d
  __int64 v16; // rax
  __int16 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // esi
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+58h] [rbp-110h] BYREF
  int v23; // [rsp+60h] [rbp-108h]
  int v24; // [rsp+64h] [rbp-104h]
  volatile signed __int32 *v25; // [rsp+68h] [rbp-100h] BYREF
  __int64 v26; // [rsp+70h] [rbp-F8h] BYREF
  PVOID P; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-E8h]
  UNICODE_STRING v29; // [rsp+88h] [rbp-E0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-A0h]
  _QWORD v33[19]; // [rsp+D0h] [rbp-98h] BYREF
  char v35; // [rsp+188h] [rbp+20h] BYREF

  v26 = 0LL;
  v24 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v35 = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  if ( !*(_QWORD *)(a3 + 208) )
    NtfsLoadSecurityDescriptor(a1, a3);
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(*v9 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &ModificationDescriptor);
    if ( (_BYTE)ModificationDescriptor )
    {
      v21 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &v35);
      if ( v21 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags
          && (unsigned int)v21 < 0xFFFFFFED
          && v21 != -1073741802
          && v21 != -1073741807
          && (unsigned int)(v21 + 2147483643) > 1
          && v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v21, 0x1F04B5u);
        }
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 2032821LL);
      }
      if ( v35 )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v11 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0x4000u, PoolType, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x1F04E3u);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2032867LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F04F6u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032886LL);
  }
  v13 = *(_QWORD *)(a3 + 120);
  v26 = v13;
  v14 = *(_DWORD *)(a3 + 256);
  v24 = v14;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v28 = 0LL;
    v25 = 0LL;
    v23 = 0;
    v31 = 0LL;
    v32 = 0LL;
    v28 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v12, 1, 1);
    memset(v33, 0, 0x58uLL);
    v25 = *v9;
    v15 = *(_DWORD *)(a3 + 272);
    v23 = v15;
    NtfsMoveQuotaOwner(a1);
    v16 = v28;
    *v9 = (volatile signed __int32 *)v28;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v16 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v15 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v33) )
      {
        *(_QWORD *)&v29.Length = 0x20000LL;
        v29.Buffer = (PWCH)&word_1C00761D0;
        NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v33);
        v17 = NtfsCreateScb(a1, a3, 80, &v29, 1, 0LL, 0LL);
        if ( v17 )
          *((_DWORD *)v17 + 124) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 392) )
      TxfModifySecurity(a1, a2, a3, v14, v15, (__int64)&v31);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v18, v33);
    NtfsDereferenceSharedSecurity(&v25);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v12, 1, 1);
    LOBYTE(v19) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v19);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v26, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return (unsigned int)v11;
}
