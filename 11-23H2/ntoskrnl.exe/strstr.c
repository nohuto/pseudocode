/*
 * XREFs of strstr
 * Callers:
 *     BvgaDriverInitialize
 *     CcInitializeBcbProfiler
 *     CimfsInitialize
 *     CmpGetBiosVersion
 *     HalInitializeBios
 *     HalpIommuInitializeDmaGuardPolicy
 *     HalpMiscGetParameters
 *     HalpSetPlatformFlags
 *     HvlDebuggerSupportInitialize
 *     HvlPhase0Initialize
 *     InbvDetermineFunction
 *     InbvDriverInitialize
 *     InitBootProcessor
 *     KdInitSystem
 *     KeInitializeClock
 *     KiDetermineRetpolineEnablement
 *     KiInitializeBootStructures
 *     KiInitializeNxSupportDiscard
 *     KiMatchLoadOption
 *     KiPerformGroupConfiguration
 *     KitpInitAitSampleRate
 *     MiInitializeBootDefaults
 *     MiInitializeSystemDefaults
 *     Phase1InitializationDiscard
 *     RamdiskStart
 *     SepIsOptionPresent
 *     sub_140B1B730
 *     VhdInitialize
 *     ViInitSystemPhase0
 * Callees:
 *     <none>
 */

char *__cdecl strstr(const char *Str, const char *SubStr)
{
  char *v3; // r8
  signed __int64 v5; // r9
  const char *v6; // rdx

  v3 = (char *)Str;
  if ( !*SubStr )
  {
    return (char *)Str;
  }
  if ( *Str )
  {
    v5 = Str - SubStr;
    while ( 2 )
    {
      v6 = SubStr;
      do
      {
        if ( !*v6 )
        {
          return v3;
        }
        if ( v6[v5] != *v6 )
        {
          break;
        }
        ++v6;
      }
      while ( v6[v5] );
      if ( !*v6 )
      {
        return v3;
      }
      ++v3;
      ++v5;
      if ( *v3 )
      {
        continue;
      }
      break;
    }
  }
  return 0LL;
}
