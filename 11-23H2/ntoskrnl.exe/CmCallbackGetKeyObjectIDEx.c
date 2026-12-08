/*
 * XREFs of CmCallbackGetKeyObjectIDEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 */

NTSTATUS CmCallbackGetKeyObjectIDEx(
        PLARGE_INTEGER Cookie,
        PVOID Object,
        PULONG_PTR ObjectID,
        PCUNICODE_STRING *ObjectName,
        ULONG Flags)
{
  __int64 *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  NTSTATUS started; // ebx
  const UNICODE_STRING *v12; // [rsp+20h] [rbp-41h] BYREF
  __int128 v13; // [rsp+28h] [rbp-39h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+38h] [rbp-29h]
  __int128 v15; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v16[3]; // [rsp+58h] [rbp-9h] BYREF

  v15 = 0LL;
  memset(v16, 0, sizeof(v16));
  CmpInitializeThreadInfo((__int64)&v15);
  v12 = 0LL;
  v13 = 0LL;
  WORD1(v13) = -1;
  *(_OWORD *)Privileges = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v8 || Flags )
  {
    goto LABEL_20;
  }
  v9 = *((_QWORD *)Object + 1);
  if ( v7 )
  {
    *v7 = v9;
  }
  if ( !ObjectName )
  {
    started = 0;
    goto LABEL_15;
  }
  if ( (v9 & 1) == 0 )
  {
    CmpAttachToRegistryProcess((__int64)v16);
    CmpLockRegistry();
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v13, v9);
    if ( started >= 0 )
    {
      CmpLockKcbStackShared((__int64)&v13);
      if ( *(_QWORD *)(v9 + 80) && (int)CmpConstructNameWithStatus(v9, &v12) >= 0 )
      {
        started = 0;
        *ObjectName = v12;
      }
      else
      {
        started = STATUS_INSUFFICIENT_RESOURCES;
      }
      CmpUnlockKcbStack((__int64)&v13);
    }
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64 *)v16);
  }
  else
  {
LABEL_20:
    started = STATUS_INVALID_PARAMETER;
  }
LABEL_15:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmCleanupThreadInfo((__int64 *)&v15);
  return started;
}
