/*
 * XREFs of NtUnloadKeyEx
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmUnloadKey
 */

NTSTATUS NtUnloadKeyEx(POBJECT_ATTRIBUTES TargetKey, HANDLE Event)
{
  __int64 v2; // r8
  void *v3; // r9
  __int64 v4; // r10
  NTSTATUS v5; // r8d
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v7 = 0LL;
  CmpInitializeThreadInfo((__int64)v7, Event, v2, Event);
  CmUnloadKey(v4, 0, 1, v3);
  CmCleanupThreadInfo(v7);
  return v5;
}
