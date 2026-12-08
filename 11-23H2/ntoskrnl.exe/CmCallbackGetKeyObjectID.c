/*
 * XREFs of CmCallbackGetKeyObjectID
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpConstructAndCacheName
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 */

NTSTATUS __stdcall CmCallbackGetKeyObjectID(
        PLARGE_INTEGER Cookie,
        PVOID Object,
        PULONG_PTR ObjectID,
        PCUNICODE_STRING *ObjectName)
{
  __int64 *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  NTSTATUS started; // ebx
  const UNICODE_STRING *v11; // [rsp+20h] [rbp-39h] BYREF
  __int128 v12; // [rsp+28h] [rbp-31h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+38h] [rbp-21h]
  __int128 v14; // [rsp+48h] [rbp-11h] BYREF
  _OWORD v15[3]; // [rsp+58h] [rbp-1h] BYREF

  v11 = 0LL;
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  CmpInitializeThreadInfo((__int64)&v14);
  v12 = 0LL;
  WORD1(v12) = -1;
  *(_OWORD *)Privileges = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v7 )
  {
    goto LABEL_16;
  }
  v8 = *((_QWORD *)Object + 1);
  if ( v6 )
  {
    *v6 = v8;
  }
  if ( !ObjectName )
  {
    started = 0;
    goto LABEL_17;
  }
  if ( (v8 & 1) == 0 )
  {
    CmpAttachToRegistryProcess((__int64)v15);
    CmpLockRegistry();
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v12, v8);
    if ( started >= 0 )
    {
      CmpLockKcbStackShared((__int64)&v12);
      if ( *(_QWORD *)(v8 + 80) && (int)CmpConstructAndCacheName(v8, &v11) >= 0 )
      {
        started = 0;
        *ObjectName = v11;
      }
      else
      {
        started = STATUS_INSUFFICIENT_RESOURCES;
      }
      CmpUnlockKcbStack((__int64)&v12);
    }
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64 *)v15);
  }
  else
  {
LABEL_16:
    started = STATUS_INVALID_PARAMETER;
  }
LABEL_17:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmCleanupThreadInfo((__int64 *)&v14);
  return started;
}
