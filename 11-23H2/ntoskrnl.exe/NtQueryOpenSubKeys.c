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
  BOOLEAN v5; // r14
  NTSTATUS v6; // ebx
  char PreviousMode; // dl
  __int64 v8; // rcx
  _QWORD **v9; // rdi
  ULONG v10; // ebx
  PVOID Object; // [rsp+48h] [rbp-1B0h] BYREF
  int v13; // [rsp+50h] [rbp-1A8h]
  __int128 v14; // [rsp+58h] [rbp-1A0h] BYREF
  _OWORD v15[3]; // [rsp+68h] [rbp-190h] BYREF
  _OWORD v16[19]; // [rsp+A0h] [rbp-158h] BYREF

  v14 = 0LL;
  v13 = 0;
  memset(v15, 0, sizeof(v15));
  Object = 0LL;
  memset(v16, 0, 0x128uLL);
  LODWORD(v16[6]) = -1;
  *((_QWORD *)&v16[9] + 1) = &v16[9];
  *(_QWORD *)&v16[9] = &v16[9];
  memset((char *)&v16[13] + 8, 0, 0x50uLL);
  v4 = 0;
  CmpInitializeThreadInfo((__int64)&v14);
  v5 = CmpAcquireShutdownRundown();
  if ( v5 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v8 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)HandleCount < 0x7FFFFFFF0000LL )
      {
        v8 = (__int64)HandleCount;
      }
      *(_DWORD *)v8 = *(_DWORD *)v8;
    }
    v6 = ObReferenceObjectByNameEx(
           (__int64)TargetKey,
           0LL,
           131097,
           (POBJECT_TYPE)CmKeyObjectType,
           PreviousMode,
           (__int64)v16,
           &Object);
    if ( v6 >= 0 )
    {
      CmpLockRegistryExclusive();
      v4 = 1;
      v9 = (_QWORD **)Object;
      v6 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v6 >= 0 )
      {
        if ( (v9[1][23] & 0x40000) != 0 )
        {
          CmpAttachToRegistryProcess((__int64)v15);
          v10 = CmpSearchForOpenSubKeys(v9[1], 0, 0LL);
          CmpDetachFromRegistryProcess((__int64 *)v15);
          CmpUnlockRegistry();
          v4 = 0;
          *HandleCount = v10;
          v6 = 0;
        }
        else
        {
          v6 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  else
  {
    v6 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)v16, 0);
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmCleanupThreadInfo((__int64 *)&v14);
  return v6;
}
