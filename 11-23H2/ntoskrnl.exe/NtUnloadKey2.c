/*
 * XREFs of NtUnloadKey2
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmUnloadKey
 */

NTSTATUS NtUnloadKey2(POBJECT_ATTRIBUTES TargetKey, ULONG Flags)
{
  int v2; // r10d
  __int64 v3; // r11
  NTSTATUS v4; // r8d
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = 0LL;
  CmpInitializeThreadInfo((__int64)v6);
  CmUnloadKey(v3, v2, 0, 0LL);
  CmCleanupThreadInfo(v6);
  return v4;
}
