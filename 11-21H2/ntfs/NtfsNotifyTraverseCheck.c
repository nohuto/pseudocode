/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C0251BD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  _QWORD *v4; // rdi
  char v6; // r14
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v15; // [rsp+50h] [rbp-398h]
  char v16; // [rsp+51h] [rbp-397h]
  volatile signed __int32 *v17; // [rsp+58h] [rbp-390h] BYREF
  _BYTE *v18; // [rsp+60h] [rbp-388h] BYREF
  NTSTATUS AccessStatus; // [rsp+68h] [rbp-380h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-378h]
  ACCESS_MASK GrantedAccess; // [rsp+78h] [rbp-370h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp-368h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-360h] BYREF
  _OWORD v24[2]; // [rsp+98h] [rbp-350h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-330h]
  _BYTE v26[208]; // [rsp+C0h] [rbp-328h] BYREF
  _BYTE v27[544]; // [rsp+190h] [rbp-258h] BYREF

  v4 = a2;
  v22 = a2;
  Privileges[1] = a3;
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  v6 = 1;
  v16 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  SecurityDescriptor = 0LL;
  v7 = 0LL;
  v17 = 0LL;
  Privileges[0] = 0LL;
  if ( v4 )
  {
    v18 = v27;
    memset(v27, 0, 0x218uLL);
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v18);
    v8 = (__int64)v18;
    *((_QWORD *)v18 + 13) = v26;
    NtfsSetIrpContextVcb(v8, v4[12]);
    NtfsInitializeTopLevelIrp((__int64)v24, 1, *(_QWORD *)(v8 + 96));
    NtfsUpdateIrpContextWithTopLevel(v8, (__int64)v24);
    v9 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
    SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
    if ( (_QWORD *)v4[6] != v4 + 6 )
    {
      do
      {
        if ( v16 )
        {
          v4 = *(_QWORD **)(*(_QWORD *)(v4[6] - 32LL) + 176LL);
          v22 = v4;
        }
        else
        {
          v16 = 1;
        }
        v10 = *(_QWORD *)(a1 + 80);
        if ( v10 )
        {
          if ( *(_DWORD *)(v10 + 36) )
          {
            v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
            if ( v11 )
            {
              v17 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId((__int64)v18, v4[12], v11);
              SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v17 + 7);
            }
          }
        }
        if ( !SecurityDescriptor )
        {
          v12 = v4[26];
          if ( !v12 )
          {
            NtfsLoadSecurityDescriptor((__int64)v18, (__int64)v4);
            v12 = v4[26];
          }
          SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v12 + 28);
        }
        GenericMapping = IoGetFileObjectGenericMapping();
        v15 = SeAccessCheck(
                SecurityDescriptor,
                (PSECURITY_SUBJECT_CONTEXT)a3,
                1u,
                0x20u,
                0,
                Privileges,
                GenericMapping,
                1,
                &GrantedAccess,
                &AccessStatus);
        if ( NtfsStatusDebugFlags
          && AccessStatus != 294
          && AccessStatus
          && (unsigned int)(AccessStatus - 298) > 1
          && (unsigned int)AccessStatus < 0xFFFFFFED
          && AccessStatus != -1073741608
          && AccessStatus != -1073741802
          && AccessStatus != -1073741807
          && (unsigned int)(AccessStatus + 2147483643) > 1
          && AccessStatus != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F1139u);
        }
        v7 = v17;
        if ( v17 )
        {
          NtfsDereferenceSharedSecurity(&v17);
          v7 = 0LL;
          v17 = 0LL;
        }
        v6 = v15;
        if ( !v15 )
          break;
        v4 = v22;
      }
      while ( v22 != v9 );
    }
    if ( v7 )
      NtfsDereferenceSharedSecurity(&v17);
    SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
    NtfsCleanupIrpContext((__int64)v18, 1);
  }
  return v6;
}
