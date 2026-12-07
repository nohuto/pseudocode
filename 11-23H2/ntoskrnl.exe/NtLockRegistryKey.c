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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r8
  NTSTATUS v6; // ebx
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  *(_OWORD *)v8 = 0LL;
  CmpInitializeThreadInfo((__int64)v8);
  Object = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v6 = STATUS_PRIVILEGE_NOT_HELD;
  }
  else if ( (unsigned __int8)CmpAcquireShutdownRundown(v3, v2, v4) )
  {
    v6 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v5, 0, &Object, 0LL);
    if ( v6 >= 0 )
    {
      v6 = CmLockKeyForWrite((__int64)Object);
      if ( v6 >= 0 )
      {
        v6 = 0;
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
    v6 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo(v8);
  return v6;
}
