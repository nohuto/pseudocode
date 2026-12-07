/*
 * XREFs of KeStartProfile
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpEnableKernelTrace
 *     EtwpTimeProfileStart
 *     KiInitializeCacheErrataSupport
 *     NtStartProfile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     KeQueryMaximumProcessorCountEx
 *     KeStopProfile
 *     KiStartProfileTarget
 *     memset
 */

__int64 __fastcall KeStartProfile(ULONG_PTR a1)
{
  unsigned int v2; // ebx
  ULONG MaximumProcessorCount; // eax
  ULONG_PTR Context[40]; // [rsp+28h] [rbp-E0h] BYREF

  v2 = 0;
  memset(Context, 0, 0x138uLL);
  HIDWORD(Context[1]) = KeNumberProcessors_0;
  LODWORD(Context[1]) = KeNumberProcessors_0;
  LODWORD(Context[3]) = 2097153;
  Context[0] = a1;
  memset((char *)&Context[3] + 4, 0, 0x104uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Context[36] = (ULONG_PTR)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * MaximumProcessorCount + 292, 'forP');
  if ( Context[36] )
  {
    if ( (unsigned int)KeNumberProcessors_0 <= 1 )
    {
      KiStartProfileTarget((__int64 *)Context);
    }
    else
    {
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiStartProfileTarget, (ULONG_PTR)Context);
    }
    if ( Context[36] )
    {
      ExFreePoolWithTag((PVOID)Context[36], 'forP');
    }
    if ( LODWORD(Context[2]) )
    {
      if ( (Context[2] & 2) != 0 )
      {
        v2 = -1073741637;
      }
      else
      {
        if ( (Context[2] & 1) == 0 )
        {
          return v2;
        }
        v2 = -2147483631;
      }
      KeStopProfile(a1);
      return v2;
    }
    if ( !LOBYTE(Context[38]) )
    {
      return 255;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
