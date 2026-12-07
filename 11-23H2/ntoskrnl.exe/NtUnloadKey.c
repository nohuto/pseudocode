/*
 * XREFs of NtUnloadKey
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmUnloadKey
 */

NTSTATUS NtUnloadKey(POBJECT_ATTRIBUTES TargetKey)
{
  __int64 v1; // r10
  NTSTATUS v2; // r8d
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = 0LL;
  CmpInitializeThreadInfo((__int64)v4);
  CmUnloadKey(v1, 0, 0, 0LL);
  CmCleanupThreadInfo(v4);
  return v2;
}
