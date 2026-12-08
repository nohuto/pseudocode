/*
 * XREFs of KeFirstGroupAffinityEx
 * Callers:
 *     KeQueryLogicalProcessorRelationship
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KiComputeThreadAffinity
 *     KiSetAffinityThread
 *     NtSetInformationJobObject
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFirstGroupAffinityEx(_GROUP_AFFINITY *a1, _WORD *a2)
{
  unsigned __int16 v2; // ax

  v2 = 0;
  if ( !*a2 )
  {
    return 3221226021LL;
  }
  while ( !*(_QWORD *)&a2[4 * v2 + 4] )
  {
    if ( ++v2 >= *a2 )
    {
      return 3221226021LL;
    }
  }
  *a1 = 0LL;
  a1->Group = v2;
  a1->Mask = *(_QWORD *)&a2[4 * v2 + 4];
  return 0LL;
}
