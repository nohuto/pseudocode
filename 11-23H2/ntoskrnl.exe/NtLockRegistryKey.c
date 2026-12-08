/*
 * XREFs of NtLockRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmLockKeyForWrite
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     ObfDereferenceObject
 */

NTSTATUS NtLockRegistryKey(HANDLE KeyHandle)
{
  __int64 v2; // r8
  NTSTATUS v3; // ebx
  __int64 v5[3]; // [rsp+30h] [rbp-18h] BYREF
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  *(_OWORD *)v5 = 0LL;
  CmpInitializeThreadInfo((__int64)v5);
  Object = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v3 = STATUS_PRIVILEGE_NOT_HELD;
  }
  else if ( CmpAcquireShutdownRundown() )
  {
    v3 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v2, 0, &Object, 0LL);
    if ( v3 >= 0 )
    {
      v3 = CmLockKeyForWrite((__int64)Object);
      if ( v3 >= 0 )
      {
        v3 = 0;
      }
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v3 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo(v5);
  return v3;
}
