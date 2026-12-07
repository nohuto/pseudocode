/*
 * XREFs of MmGetSessionSchedulingGroup
 * Callers:
 *     PsSetCpuQuotaInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetSessionSchedulingGroup(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}
