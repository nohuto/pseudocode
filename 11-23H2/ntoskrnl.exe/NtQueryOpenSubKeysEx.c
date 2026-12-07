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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  NTSTATUS v11; // ebx
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v13; // rcx
  __int64 v14; // rcx
  size_t v15; // r14
  _QWORD *v16; // rsi
  char *v17; // rdx
  signed __int64 v18; // r10
  unsigned int v19; // r9d
  char v21; // [rsp+40h] [rbp-1F8h]
  char v22; // [rsp+41h] [rbp-1F7h]
  PVOID Object; // [rsp+48h] [rbp-1F0h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-1E8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-1D8h]
  __int128 v26; // [rsp+70h] [rbp-1C8h]
  int v27; // [rsp+80h] [rbp-1B8h]
  __int128 v28; // [rsp+88h] [rbp-1B0h] BYREF
  _OWORD v29[3]; // [rsp+98h] [rbp-1A0h] BYREF
  _OWORD v30[19]; // [rsp+D0h] [rbp-168h] BYREF

  v6 = BufferLength;
  v28 = 0LL;
  v27 = 0;
  memset(v29, 0, sizeof(v29));
  Object = 0LL;
  memset(v30, 0, 0x128uLL);
  LODWORD(v30[6]) = -1;
  *((_QWORD *)&v30[9] + 1) = &v30[9];
  *(_QWORD *)&v30[9] = &v30[9];
  memset((char *)&v30[13] + 8, 0, 0x50uLL);
  *(_OWORD *)Src = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v21 = 0;
  CmpInitializeThreadInfo((__int64)&v28);
  v22 = CmpAcquireShutdownRundown(v9, v8, v10);
  if ( !v22 )
  {
    v11 = STATUS_TOO_LATE;
    goto LABEL_22;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v11 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_22;
  }
  if ( (unsigned int)v6 < 8 )
  {
    v11 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_22;
  }
  if ( (v6 & 1) != 0 )
  {
    goto LABEL_8;
  }
  if ( PreviousMode == 1 )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)RequiredSize < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)RequiredSize;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
    ProbeForWrite(Buffer, v6, 4u);
  }
  v11 = ObReferenceObjectByNameEx(
          (__int64)TargetKey,
          0LL,
          131097,
          (__int64)CmKeyObjectType,
          PreviousMode,
          (__int64)v30,
          &Object);
  if ( v11 >= 0 )
  {
    LODWORD(Src[0]) = v6;
    v15 = v6;
    Src[1] = CmpAllocateTransientPoolWithQuota(v14, v6, 0x31384D43u);
    if ( Src[1] )
    {
      CmpLockRegistryExclusive();
      v21 = 1;
      v16 = Object;
      v11 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v11 >= 0 )
      {
        if ( (*(_DWORD *)(v16[1] + 184LL) & 0x40000) == 0 )
        {
LABEL_8:
          v11 = STATUS_INVALID_PARAMETER;
          goto LABEL_22;
        }
        *(_DWORD *)Src[1] = 0;
        LODWORD(v25) = 8;
        *((_QWORD *)&v26 + 1) = (char *)Src[1] + v15;
        *(_QWORD *)&v26 = v16;
        *(_QWORD *)((char *)&v25 + 4) = 0x800000000LL;
        CmpAttachToRegistryProcess((__int64)v29);
        CmpSearchForOpenSubKeys((_QWORD *)v16[1], 0, (__int64)Src);
        CmpDetachFromRegistryProcess((__int64 *)v29);
        v11 = DWORD1(v25);
        CmpUnlockRegistry();
        v21 = 0;
        *RequiredSize = v25;
        v17 = (char *)Src[1];
        *(_DWORD *)Buffer = *(_DWORD *)Src[1];
        if ( v11 >= 0 )
        {
          v18 = v17 - (_BYTE *)Buffer;
          v19 = 0;
          if ( *(_DWORD *)v17 )
          {
            do
            {
              *(_QWORD *)&v17[24 * ++v19] -= v18;
              v17 = (char *)Src[1];
            }
            while ( v19 < *(_DWORD *)Src[1] );
          }
          memmove(Buffer, v17, v15);
          v11 = 0;
        }
      }
    }
    else
    {
      v11 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_22:
  if ( v21 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)v30, 0);
  if ( v22 )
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
  CmCleanupThreadInfo((__int64 *)&v28);
  return v11;
}
