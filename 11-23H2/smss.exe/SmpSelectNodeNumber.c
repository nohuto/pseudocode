/*
 * XREFs of SmpSelectNodeNumber
 * Callers:
 *     SmpExecuteImage
 * Callees:
 *     <none>
 */

ULONG SmpSelectNodeNumber()
{
  signed __int32 v0; // esi
  ULONG i; // ebx
  ULONG v3; // eax
  ULONG v4; // r8d
  _BYTE SystemInformation[1040]; // [rsp+20h] [rbp-418h] BYREF

  v0 = SmpActiveProcessorCount;
  if ( SmpActiveProcessorCount < SharedUserData.ActiveProcessorCount
    && NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, 0LL) >= 0 )
  {
    for ( i = 0; i < SmpMaximumNodeCount; ++i )
    {
      if ( *(_QWORD *)&SystemInformation[16 * i + 8] && !RtlTestBit(&SmpNodeBitmap, i) )
      {
        RtlInterlockedSetBitRun(&SmpNodeBitmap, i, 1u);
      }
    }
    v3 = _InterlockedCompareExchange(&SmpActiveProcessorCount, SharedUserData.ActiveProcessorCount, v0);
    if ( v3 != v0 )
    {
      do
      {
        if ( v3 >= SharedUserData.ActiveProcessorCount )
        {
          break;
        }
        v4 = v3;
        v3 = _InterlockedCompareExchange(&SmpActiveProcessorCount, SharedUserData.ActiveProcessorCount, v3);
      }
      while ( v3 != v4 );
    }
  }
  return RtlFindSetBits(
           &SmpNodeBitmap,
           1u,
           _InterlockedExchangeAdd(&SmpCurrentNodeCount, 1u) % (unsigned int)SmpMaximumNodeCount);
}
