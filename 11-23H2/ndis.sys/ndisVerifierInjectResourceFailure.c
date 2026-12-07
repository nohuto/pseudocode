/*
 * XREFs of ?ndisVerifierInjectResourceFailure@@YAEE@Z
 * Callers:
 *     ?ndisVerifierAllocateMemory@@YAHPEAPEAXIIT_LARGE_INTEGER@@@Z
 *     ?ndisVerifierAllocateMemoryWithTag@@YAHPEAPEAXIK@Z
 *     ?ndisVerifierAllocatePacketPool@@YAXPEAHPEAPEAXII@Z
 *     ?ndisVerifierAllocatePacketPoolEx@@YAXPEAHPEAPEAXIII@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall ndisVerifierInjectResourceFailure()
{
  if ( (ndisVerifierLevel & 4) == 0 )
  {
    return 0;
  }
  if ( !VerifierSystemSufficientlyBooted )
  {
    VerifierSystemSufficientlyBooted = *(_QWORD *)&SharedUserData.SystemTime.LowPart > VerifierRequiredTimeSinceBoot.QuadPart
                                                                                     + KeBootTime.QuadPart;
  }
  if ( VerifierSystemSufficientlyBooted != 1 || (SharedUserData.TickCount.LowPart & 7) != 0 )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)&ndisVeriferFailedAllocations);
  return 1;
}
