/*
 * XREFs of WheapPersistPageForMemoryError
 * Callers:
 *     WheaRecoveryBugCheck
 *     WheaReportHwError
 * Callees:
 *     HalSetEnvironmentVariableEx
 *     WheapErrorContainsMemorySection
 */

void __fastcall WheapPersistPageForMemoryError(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 104) & 0x20) != 0 )
  {
    v1 = WheapErrorContainsMemorySection(a1);
    if ( v1 )
    {
      if ( (*(_BYTE *)v1 & 2) != 0 )
      {
        v2 = *(_QWORD *)(v1 + 16) >> 12;
        HalSetEnvironmentVariableEx(L"UncorrectedBadMemoryPage", (__int64)&WheapHardwareErrorGuid, (__int64)&v2, 8u, 7);
      }
    }
  }
}
