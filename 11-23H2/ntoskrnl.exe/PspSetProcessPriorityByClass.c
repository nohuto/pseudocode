/*
 * XREFs of PspSetProcessPriorityByClass
 * Callers:
 *     PspApplyJobLimitsToProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     PsSetProcessPriorityByClass
 * Callees:
 *     KeSetPriorityAndQuantumProcess
 *     PspComputeQuantumAndPriority
 */

__int64 __fastcall PspSetProcessPriorityByClass(__int64 a1, int a2)
{
  int v3; // eax
  char v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v5 = 0;
  v7 = 0;
  v3 = PspComputeQuantumAndPriority(a1, a2, &v5, &v7, &v6);
  return KeSetPriorityAndQuantumProcess(a1, v3, v5, v7, v6);
}
