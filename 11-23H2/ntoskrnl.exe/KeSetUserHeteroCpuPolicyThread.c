/*
 * XREFs of KeSetUserHeteroCpuPolicyThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KeQueryHeteroCpuPolicyThread
 *     KiSetHeteroPolicyThread
 */

__int64 __fastcall KeSetUserHeteroCpuPolicyThread(__int64 a1, int a2)
{
  unsigned int HeteroCpuPolicyThread; // ebx
  __int64 v5; // r8

  HeteroCpuPolicyThread = KeQueryHeteroCpuPolicyThread(a1, 1);
  KiSetHeteroPolicyThread(a1, a2, v5);
  return HeteroCpuPolicyThread;
}
