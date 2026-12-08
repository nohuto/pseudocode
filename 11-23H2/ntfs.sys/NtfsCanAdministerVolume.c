/*
 * XREFs of NtfsCanAdministerVolume
 * Callers:
 *     NtfsCommonVolumeOpen
 * Callees:
 *     NtfsDereferenceSharedSecurity
 *     NtfsEffectiveMode
 *     NtfsReferenceSharedSecurity
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, _IRP *a2, __int64 a3, void *a4, ACCESS_MASK *a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v8; // rbx
  ACCESS_MASK v9; // r12d
  KPROCESSOR_MODE AccessMode; // r13
  _SECURITY_SUBJECT_CONTEXT *v11; // r14
  volatile signed __int32 *v12; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp-40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+60h] [rbp-38h] BYREF
  BOOLEAN v18; // [rsp+A0h] [rbp+8h]
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v16 = 0LL;
  v8 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  Privileges[1] = (PPRIVILEGE_SET)v8;
  v9 = *(_DWORD *)(v8 + 24);
  if ( a5 )
  {
    v9 = *a5;
  }
  AccessMode = NtfsEffectiveMode(a2);
  v11 = (_SECURITY_SUBJECT_CONTEXT *)(v8 + 32);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v8 + 32));
  if ( !a4 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 216), 0);
    v12 = *(volatile signed __int32 **)(a3 + 208);
    v16 = v12;
    NtfsReferenceSharedSecurity(v12);
    ExReleasePushLockEx(a3 + 216, 0LL);
    a4 = (void *)(v12 + 7);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v18 = SeAccessCheck(a4, v11, 1u, v9, 0, Privileges, GenericMapping, AccessMode, &GrantedAccess, &AccessStatus);
  if ( NtfsStatusDebugFlags
    && AccessStatus
    && AccessStatus != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(AccessStatus - 298) > 1
    && (unsigned int)AccessStatus < 0xFFFFFFED
    && AccessStatus != STATUS_MORE_PROCESSING_REQUIRED
    && (unsigned int)(AccessStatus + 2147483643) > 1
    && AccessStatus != STATUS_END_OF_FILE
    && AccessStatus != STATUS_PENDING
    && AccessStatus != STATUS_CANT_WAIT )
  {
    NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F1A0Du);
  }
  if ( v16 )
  {
    NtfsDereferenceSharedSecurity(&v16);
  }
  SeUnlockSubjectContext(v11);
  if ( Privileges[0] )
  {
    SeFreePrivileges(Privileges[0]);
  }
  return v18;
}
