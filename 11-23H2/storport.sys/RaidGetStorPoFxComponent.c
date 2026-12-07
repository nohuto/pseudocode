/*
 * XREFs of RaidGetStorPoFxComponent
 * Callers:
 *     RaidGetTotalStorPoFxDeviceSize
 *     RaidRegisterForRuntimePowerManagement
 *     StorpAdapterInitializePoFxPower
 *     StorPortUnitIdleState
 *     StorpUnitInitializePoFxPower
 *     StorUpdateCrashDumpPowerReady
 * Callees:
 *     <none>
 */

char *__fastcall RaidGetStorPoFxComponent(int *a1, unsigned int a2)
{
  int v2; // r8d
  char *result; // rax
  unsigned __int64 v4; // rax

  v2 = *a1;
  result = 0LL;
  if ( *a1 == 1 )
  {
    if ( a2 < a1[2] )
    {
      v4 = ((unsigned __int64)a2 << 6) + 16;
      return (char *)a1 + v4;
    }
  }
  else if ( (v2 == 3 || v2 == 2) && a2 < a1[2] )
  {
    v4 = ((unsigned __int64)a2 << 6) + 24;
    return (char *)a1 + v4;
  }
  return result;
}
