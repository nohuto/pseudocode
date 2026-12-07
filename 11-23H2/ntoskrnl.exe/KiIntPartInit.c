/*
 * XREFs of KiIntPartInit
 * Callers:
 *     KiIntSteerInit
 * Callees:
 *     IntPartCreate
 *     IntPartGetClassAffinityGroup
 *     KeQueryActiveProcessorCountEx
 */

__int64 KiIntPartInit()
{
  ULONG ActiveProcessorCount; // eax
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
  KiInterruptEfficiencyClassGroup = (__int64)IntPartGetClassAffinityGroup(v1, ActiveProcessorCount);
  if ( !KiInterruptEfficiencyClassGroup )
  {
    return 3221225626LL;
  }
  result = IntPartCreate((KiInterruptSteeringFlags & 4) != 0, (KiInterruptSteeringFlags & 4) != 0, v2);
  KiIntPartInitialized = 1;
  return result;
}
