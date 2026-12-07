/*
 * XREFs of NtQueryOpenSubKeys
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpSearchForOpenSubKeys
 *     CmpUnlockRegistry
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 */

NTSTATUS NtQueryOpenSubKeys(POBJECT_ATTRIBUTES TargetKey, PULONG HandleCount)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // r14
  NTSTATUS v9; // ebx
  char PreviousMode; // dl
  __int64 v11; // rcx
  _QWORD **v12; // rdi
  ULONG v13; // ebx
  PVOID Object; // [rsp+48h] [rbp-1B0h] BYREF
  int v16; // [rsp+50h] [rbp-1A8h]
  __int128 v17; // [rsp+58h] [rbp-1A0h] BYREF
  _OWORD v18[3]; // [rsp+68h] [rbp-190h] BYREF
  _OWORD v19[19]; // [rsp+A0h] [rbp-158h] BYREF

  v17 = 0LL;
  v16 = 0;
  memset(v18, 0, sizeof(v18));
  Object = 0LL;
  memset(v19, 0, 0x128uLL);
  LODWORD(v19[6]) = -1;
  *((_QWORD *)&v19[9] + 1) = &v19[9];
  *(_QWORD *)&v19[9] = &v19[9];
  memset((char *)&v19[13] + 8, 0, 0x50uLL);
  v4 = 0;
  CmpInitializeThreadInfo((__int64)&v17);
  v8 = CmpAcquireShutdownRundown(v6, v5, v7);
  if ( v8 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v11 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)HandleCount < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)HandleCount;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
    }
    v9 = ObReferenceObjectByNameEx(
           (__int64)TargetKey,
           0LL,
           131097,
           (__int64)CmKeyObjectType,
           PreviousMode,
           (__int64)v19,
           &Object);
    if ( v9 >= 0 )
    {
      CmpLockRegistryExclusive();
      v4 = 1;
      v12 = (_QWORD **)Object;
      v9 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v9 >= 0 )
      {
        if ( (v12[1][23] & 0x40000) != 0 )
        {
          CmpAttachToRegistryProcess((__int64)v18);
          v13 = CmpSearchForOpenSubKeys(v12[1], 0, 0LL);
          CmpDetachFromRegistryProcess((__int64 *)v18);
          CmpUnlockRegistry();
          v4 = 0;
          *HandleCount = v13;
          v9 = 0;
        }
        else
        {
          v9 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  else
  {
    v9 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)v19, 0);
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmCleanupThreadInfo((__int64 *)&v17);
  return v9;
}
