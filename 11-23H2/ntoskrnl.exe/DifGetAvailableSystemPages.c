/*
 * XREFs of DifGetAvailableSystemPages
 * Callers:
 *     VfLwSPEntry
 * Callees:
 *     memset
 *     MmCreatePartition
 *     MmManagePartitionMemoryInformation
 */

__int64 DifGetAvailableSystemPages()
{
  __int64 result; // rax

  if ( DifIsVolatileMode )
  {
    DifpLwSPAvailableSystemPages = *(_QWORD *)(*(_QWORD *)qword_140C67488 + 17216LL);
    return 0LL;
  }
  else
  {
    result = MmCreatePartition(&DifpSystemPartition, 1);
    if ( (int)result >= 0 )
    {
      if ( DifpSystemPartition )
      {
        memset(&DifpSPMemoryInfo, 0, 0xF0uLL);
        dword_140D18F44 = -1;
        dword_140D18F48 = -1;
        result = MmManagePartitionMemoryInformation(
                   (unsigned __int16 **)&DifpSystemPartition,
                   (__int64)&DifpSPMemoryInfo);
        if ( (int)result >= 0 )
        {
          DifpLwSPAvailableSystemPages = qword_140D18F78;
        }
      }
      else
      {
        return 3221225506LL;
      }
    }
  }
  return result;
}
