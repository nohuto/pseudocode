/*
 * XREFs of PspInitializeCpuPartitionsPhase0
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     KeInitializeCpuPartition
 *     PsCreateCpuPartition
 *     PspInitializeCpuPartitionsDefaultSd
 */

__int64 PspInitializeCpuPartitionsPhase0()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  PVOID v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  HIDWORD(v5) = 0;
  HIDWORD(v4) = 0;
  qword_140D0F448 = (__int64)&PspCpuPartitionListHead;
  PspCpuPartitionListHead = (__int64)&PspCpuPartitionListHead;
  result = PspInitializeCpuPartitionsDefaultSd();
  if ( (int)result >= 0 )
  {
    LODWORD(v4) = 48;
    LODWORD(v5) = 592;
    result = PsCreateCpuPartition(
               (__int64)&v4,
               v1,
               v2,
               &PspSystemCpuPartition,
               v4,
               0LL,
               (__int64)L"^`",
               v5,
               PsCpuPartitionDefaultSd,
               0LL);
    if ( (int)result >= 0 )
    {
      v3 = PspSystemCpuPartition;
      KeInitializeCpuPartition((__int64)PspSystemCpuPartition, 1);
      result = 0LL;
      KiSystemCpuPartition = (__int64)v3;
    }
  }
  return result;
}
