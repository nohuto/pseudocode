/*
 * XREFs of ACPIProcessorBuildBootApicIds
 * Callers:
 *     ACPIProcessorStartDeviceWorker
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 ACPIProcessorBuildBootApicIds()
{
  __int64 result; // rax
  __int64 i; // rbx
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( AcpiBootProcessorApicIds )
  {
    return 0LL;
  }
  AcpiBootProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  AcpiBootProcessorApicIds = (__int64)ExAllocatePool2(
                                        POOL_FLAG_NON_PAGED,
                                        4LL * (unsigned int)AcpiBootProcessorCount,
                                        'MpcA');
  if ( AcpiBootProcessorApicIds )
  {
    for ( i = 0LL; (unsigned int)i < AcpiBootProcessorCount; i = (unsigned int)(i + 1) )
    {
      result = HalGetProcessorIdByNtNumber((unsigned int)i, (__int64)&v2);
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_DWORD *)(AcpiBootProcessorApicIds + 4 * i) = v2;
    }
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_753fe4d36662374399d7f9e30a1e6541_Traceguids);
  }
  return 3221225626LL;
}
