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
  __int64 v1; // rbx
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
  if ( !AcpiBootProcessorApicIds )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xAu,
        (LPGUID)&WPP_dae7fe894c7e323433b1d18b69ca790c_Traceguids);
    }
    return 3221225626LL;
  }
  v1 = 0LL;
  if ( !AcpiBootProcessorCount )
  {
    return 0LL;
  }
  while ( 1 )
  {
    result = HalGetProcessorIdByNtNumber((unsigned int)v1, (__int64)&v2);
    if ( (int)result < 0 )
    {
      break;
    }
    *(_DWORD *)(AcpiBootProcessorApicIds + 4 * v1) = v2;
    v1 = (unsigned int)(v1 + 1);
    if ( (unsigned int)v1 >= AcpiBootProcessorCount )
    {
      return 0LL;
    }
  }
  return result;
}
