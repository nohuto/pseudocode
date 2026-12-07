/*
 * XREFs of CarCreateTelemetryData
 * Callers:
 *     CarReportRuleViolationForTriage
 * Callees:
 *     CarDeleteTelemetryData
 *     CarInitializeTelemetryData
 *     ExAllocatePool2
 *     memset
 */

__int64 __fastcall CarCreateTelemetryData(__int64 *a1, int a2, int a3, unsigned __int16 **a4, __int64 a5)
{
  int v9; // ebx
  PVOID Pool2; // rax

  if ( a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4D8uLL, 'NraC');
    *a1 = (__int64)Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x4D8uLL);
      v9 = CarInitializeTelemetryData(*a1, a2, a3, a4, a5);
      if ( v9 < 0 )
      {
        CarDeleteTelemetryData((void **)a1);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
