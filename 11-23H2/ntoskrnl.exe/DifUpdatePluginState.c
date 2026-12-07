/*
 * XREFs of DifUpdatePluginState
 * Callers:
 *     VfNotifyVerifierOfEvent
 * Callees:
 *     memset
 *     MmManagePartitionMemoryInformation
 */

__int64 DifUpdatePluginState()
{
  __int64 result; // rax

  result = HIDWORD(VfRuleClasses);
  if ( (VfRuleClasses & 0x8000000000LL) != 0 && DifpSystemPartition )
  {
    memset(&DifpSPMemoryInfo, 0, 0xF0uLL);
    dword_140D18F44 = -1;
    dword_140D18F48 = -1;
    result = MmManagePartitionMemoryInformation((unsigned __int16 **)&DifpSystemPartition, (__int64)&DifpSPMemoryInfo);
    if ( (int)result >= 0 )
    {
      DifpLwSPAvailableSystemPages = qword_140D18F78;
      result = (unsigned int)DifiPluginControlNumerator
             * (qword_140D18F78
              / (unsigned __int64)(unsigned int)DifiPluginControlDenominator);
      DifpLwSPAllowedSPPages = result;
    }
  }
  return result;
}
