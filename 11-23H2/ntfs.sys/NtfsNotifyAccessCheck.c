/*
 * XREFs of NtfsNotifyAccessCheck
 * Callers:
 *     NtfsNotifyTraverseCheck
 *     NtfsNotifyTraverseCheckEx
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCleanupIrpContext
 *     NtfsDereferenceSharedSecurity
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsLoadSecurityDescriptor
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, _SECURITY_SUBJECT_CONTEXT *a3, ACCESS_MASK a4)
{
  _QWORD *v6; // rdi
  volatile signed __int32 *v8; // r14
  _LIST_ENTRY *v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r13
  __int64 v12; // rax
  int v13; // r8d
  volatile signed __int32 *v14; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v17; // [rsp+50h] [rbp-3B8h]
  char v18; // [rsp+51h] [rbp-3B7h]
  volatile signed __int32 *v19; // [rsp+58h] [rbp-3B0h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+60h] [rbp-3A8h]
  _LIST_ENTRY *v21; // [rsp+68h] [rbp-3A0h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-398h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-394h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp-390h]
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-388h] BYREF
  _QWORD *v26; // [rsp+88h] [rbp-380h]
  _QWORD *v27; // [rsp+90h] [rbp-378h]
  _SECURITY_SUBJECT_CONTEXT *v28; // [rsp+98h] [rbp-370h]
  _OWORD v29[2]; // [rsp+A0h] [rbp-368h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-348h]
  _BYTE v31[208]; // [rsp+D0h] [rbp-338h] BYREF
  _BYTE v32[544]; // [rsp+1A0h] [rbp-268h] BYREF

  v6 = a2;
  v26 = a2;
  v28 = a3;
  DesiredAccess = a4;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  memset(v31, 0, sizeof(v31));
  v17 = 1;
  v18 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  v8 = 0LL;
  v19 = 0LL;
  Privileges = 0LL;
  if ( !v6 || !a4 )
  {
    return 1;
  }
  v21 = (_LIST_ENTRY *)v32;
  memset(v32, 0, sizeof(v32));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v21);
  v9 = v21;
  v21[6].Blink = (_LIST_ENTRY *)v31;
  NtfsSetIrpContextVcb((__int64)v9, v6[12]);
  NtfsInitializeTopLevelIrp((__int64)v29, 1, (__int64)v9[6].Flink);
  NtfsUpdateIrpContextWithTopLevel((__int64)v9, (__int64)v29);
  v27 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext(a3);
  if ( (_QWORD *)v6[6] != v6 + 6 )
  {
    do
    {
      v10 = 0LL;
      v24 = 0LL;
      v11 = v6[6];
      v12 = *(_QWORD *)(a1 + 80);
      if ( v12 )
      {
        if ( *(_DWORD *)(v12 + 36) )
        {
          v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 104LL) + 72LL);
          if ( v13 )
          {
            v19 = NtfsCacheSharedSecurityBySecurityId(v21, v6[12], v13);
            v10 = v19 + 7;
            v24 = v19 + 7;
          }
        }
      }
      if ( !v10 )
      {
        if ( !v6[26] )
        {
          NtfsLoadSecurityDescriptor(v21, (__int64)v6);
        }
        ExAcquirePushLockSharedEx(v6 + 27, 0);
        v14 = (volatile signed __int32 *)v6[26];
        v19 = v14;
        if ( _InterlockedIncrement(v14) <= 1 )
        {
          __fastfail(0xEu);
        }
        ExReleasePushLockEx((__int64)(v6 + 27), 0LL);
        v10 = v14 + 7;
        v24 = v10;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v17 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)v10,
              a3,
              1u,
              DesiredAccess,
              0,
              &Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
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
        NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F1110u);
      }
      v8 = v19;
      if ( v19 )
      {
        NtfsDereferenceSharedSecurity(&v19);
        v8 = 0LL;
        v19 = 0LL;
      }
      if ( !v18 )
      {
        v18 = 1;
        if ( byte_1C00A877E )
        {
          DesiredAccess &= ~1u;
          if ( !DesiredAccess )
          {
            break;
          }
        }
      }
      v6 = *(_QWORD **)(*(_QWORD *)(v11 - 32) + 176LL);
      v26 = v6;
      if ( !v17 )
      {
        break;
      }
    }
    while ( v6 != v27 );
  }
  if ( v8 )
  {
    NtfsDereferenceSharedSecurity(&v19);
  }
  SeUnlockSubjectContext(a3);
  NtfsCleanupIrpContext((__int64)v21, 1);
  return v17;
}
