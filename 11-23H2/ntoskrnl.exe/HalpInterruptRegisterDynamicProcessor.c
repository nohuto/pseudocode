/*
 * XREFs of HalpInterruptRegisterDynamicProcessor
 * Callers:
 *     HalRegisterDynamicProcessor
 * Callees:
 *     HalpInterruptModel
 */

__int64 __fastcall HalpInterruptRegisterDynamicProcessor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  int v5; // r11d
  int v7; // r9d
  unsigned int v8; // edx
  ULONG_PTR i; // r8

  if ( (unsigned int)HalpInterruptModel(a1, a2, (unsigned int)a1, a4) != 1 )
  {
    return 3221225473LL;
  }
  if ( !HalpInterruptPhysicalModeOnly
    && !HalpInterruptClusterModeEnabled
    && (unsigned int)HalpInterruptProcessorCount > HalpInterruptLogicalFlatLimit )
  {
    return 3221225496LL;
  }
  if ( HalpInterruptPackagesStarted > v4 )
  {
    return 3221225473LL;
  }
  if ( HalpInterruptPackagesStarted >= v4 )
  {
    v7 = 0;
    v8 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor - 1);
    if ( (_DWORD)HalpInterruptProcessorCount )
    {
      for ( i = HalpInterruptProcessorState + 8; !*(_BYTE *)(i + 5) || (*(_DWORD *)i & v8) != (v5 & v8); i += 64LL )
      {
        if ( ++v7 >= (unsigned int)HalpInterruptProcessorCount )
        {
          return 3221225473LL;
        }
      }
      return 0LL;
    }
    return 3221225473LL;
  }
  return 0LL;
}
