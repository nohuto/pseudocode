/*
 * XREFs of NtQueryOpenSubKeysEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpSearchForOpenSubKeys
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 *     ProbeForWrite
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryOpenSubKeysEx(POBJECT_ATTRIBUTES TargetKey, ULONG BufferLength, PVOID Buffer, PULONG RequiredSize)
{
  SIZE_T v6; // rsi
  NTSTATUS v8; // ebx
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx
  size_t v12; // r14
  _QWORD *v13; // rsi
  char *v14; // rdx
  signed __int64 v15; // r10
  unsigned int v16; // r9d
  char v18; // [rsp+40h] [rbp-1F8h]
  BOOLEAN v19; // [rsp+41h] [rbp-1F7h]
  PVOID Object; // [rsp+48h] [rbp-1F0h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-1E8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-1D8h]
  __int128 v23; // [rsp+70h] [rbp-1C8h]
  int v24; // [rsp+80h] [rbp-1B8h]
  __int128 v25; // [rsp+88h] [rbp-1B0h] BYREF
  _OWORD v26[3]; // [rsp+98h] [rbp-1A0h] BYREF
  _OWORD v27[19]; // [rsp+D0h] [rbp-168h] BYREF

  v6 = BufferLength;
  v25 = 0LL;
  v24 = 0;
  memset(v26, 0, sizeof(v26));
  Object = 0LL;
  memset(v27, 0, 0x128uLL);
  LODWORD(v27[6]) = -1;
  *((_QWORD *)&v27[9] + 1) = &v27[9];
  *(_QWORD *)&v27[9] = &v27[9];
  memset((char *)&v27[13] + 8, 0, 0x50uLL);
  *(_OWORD *)Src = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v18 = 0;
  CmpInitializeThreadInfo((__int64)&v25);
  v19 = CmpAcquireShutdownRundown();
  if ( !v19 )
  {
    v8 = STATUS_TOO_LATE;
    goto LABEL_22;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v8 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_22;
  }
  if ( (unsigned int)v6 < 8 )
  {
    v8 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_22;
  }
  if ( (v6 & 1) != 0 )
  {
    goto LABEL_8;
  }
  if ( PreviousMode == 1 )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)RequiredSize < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)RequiredSize;
    }
    *(_DWORD *)v10 = *(_DWORD *)v10;
    ProbeForWrite(Buffer, v6, 4u);
  }
  v8 = ObReferenceObjectByNameEx(
         (__int64)TargetKey,
         0LL,
         131097,
         (POBJECT_TYPE)CmKeyObjectType,
         PreviousMode,
         (__int64)v27,
         &Object);
  if ( v8 >= 0 )
  {
    LODWORD(Src[0]) = v6;
    v12 = v6;
    Src[1] = CmpAllocateTransientPoolWithQuota(v11, v6, 0x31384D43u);
    if ( Src[1] )
    {
      CmpLockRegistryExclusive();
      v18 = 1;
      v13 = Object;
      v8 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v8 >= 0 )
      {
        if ( (*(_DWORD *)(v13[1] + 184LL) & 0x40000) == 0 )
        {
LABEL_8:
          v8 = STATUS_INVALID_PARAMETER;
          goto LABEL_22;
        }
        *(_DWORD *)Src[1] = 0;
        LODWORD(v22) = 8;
        *((_QWORD *)&v23 + 1) = (char *)Src[1] + v12;
        *(_QWORD *)&v23 = v13;
        *(_QWORD *)((char *)&v22 + 4) = 0x800000000LL;
        CmpAttachToRegistryProcess((__int64)v26);
        CmpSearchForOpenSubKeys((_QWORD *)v13[1], 0, (__int64)Src);
        CmpDetachFromRegistryProcess((__int64 *)v26);
        v8 = DWORD1(v22);
        CmpUnlockRegistry();
        v18 = 0;
        *RequiredSize = v22;
        v14 = (char *)Src[1];
        *(_DWORD *)Buffer = *(_DWORD *)Src[1];
        if ( v8 >= 0 )
        {
          v15 = v14 - (_BYTE *)Buffer;
          v16 = 0;
          if ( *(_DWORD *)v14 )
          {
            do
            {
              *(_QWORD *)&v14[24 * ++v16] -= v15;
              v14 = (char *)Src[1];
            }
            while ( v16 < *(_DWORD *)Src[1] );
          }
          memmove(Buffer, v14, v12);
          v8 = 0;
        }
      }
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_22:
  if ( v18 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)v27, 0);
  if ( v19 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Src[1] )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)Src[1]);
  }
  CmCleanupThreadInfo((__int64 *)&v25);
  return v8;
}
