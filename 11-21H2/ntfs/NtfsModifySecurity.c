/*
 * XREFs of NtfsModifySecurity @ 0x1C00CDEE0
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMoveQuotaOwner @ 0x1C00CDE80 (NtfsMoveQuotaOwner.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfModifySecurity @ 0x1C016DC64 (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01A9230 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        _QWORD *a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PVOID v8; // r14
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *v10; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v12; // esi
  ULONG v13; // r12d
  __int64 v14; // r14
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 Scb; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  int v23; // esi
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-118h] BYREF
  int v25; // [rsp+58h] [rbp-110h]
  int v26; // [rsp+5Ch] [rbp-10Ch]
  volatile signed __int32 *v27; // [rsp+60h] [rbp-108h] BYREF
  __int64 v28; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+78h] [rbp-F0h]
  _QWORD v31[2]; // [rsp+80h] [rbp-E8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-A8h]
  _BYTE v35[152]; // [rsp+D0h] [rbp-98h] BYREF
  char v37; // [rsp+188h] [rbp+20h] BYREF

  v28 = 0LL;
  v26 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v37 = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  v10 = *(volatile signed __int32 **)(a3 + 208);
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v10 = *v9;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v10 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &ModificationDescriptor);
    if ( (_BYTE)ModificationDescriptor )
    {
      v23 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &v37);
      if ( v23 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags
          && (unsigned int)v23 < 0xFFFFFFED
          && v23 != -1073741802
          && v23 != -1073741807
          && (unsigned int)(v23 + 2147483643) > 1
          && v23 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v23, 0x1F0501u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v23, 0, 0, 2032897LL);
      }
      if ( v37 )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v12 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0, PoolType, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v12, 0x1F052Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v12, 0, 0, 2032943LL);
  }
  v13 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1F0542u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2032962LL);
  }
  v14 = *(_QWORD *)(a3 + 120);
  v28 = v14;
  v15 = *(_DWORD *)(a3 + 256);
  v26 = v15;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v30 = 0LL;
    v27 = 0LL;
    v25 = 0;
    v33 = 0LL;
    v34 = 0LL;
    v30 = NtfsCacheSharedSecurityByDescriptor((_DWORD)a1);
    memset(v35, 0, 0x58uLL);
    v27 = *v9;
    v16 = *(_DWORD *)(a3 + 272);
    v25 = v16;
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor, (unsigned __int64)&v33 & -(__int64)(a1[48] != 0LL));
    v18 = v30;
    *v9 = (volatile signed __int32 *)v30;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v18 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v16 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v35) )
      {
        v31[0] = 0x20000LL;
        v31[1] = &word_1C0073888;
        NtfsDeleteAttributeRecord(a1, a3, 7LL, v35);
        Scb = NtfsCreateScb((_DWORD)a1, a3, 80, (unsigned int)v31, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    if ( a1[48] )
      TxfModifySecurity((_DWORD)a1, a2, a3, v15, v16, (__int64)&v33);
    NtfsUpdateStandardInformation(a1, a3, 0LL, v17);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v20, v35);
    NtfsDereferenceSharedSecurity(&v27);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor, 0LL);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor((_DWORD)a1, a3, (_DWORD)ObjectsSecurityDescriptor, v13, 1);
    NtfsStoreSecurityDescriptor((int)a1, a3, 1);
    NtfsUpdateStandardInformation(a1, a3, 0LL, v21);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v14 && v14 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v28, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return (unsigned int)v12;
}
