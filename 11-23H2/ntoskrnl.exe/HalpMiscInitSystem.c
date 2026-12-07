/*
 * XREFs of HalpMiscInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpMiscGetParameters
 *     HalpMiscInitDiscard
 *     HalpMiscInitializeKsr
 *     HalpMiscInitializeTelemetry
 */

__int64 __fastcall HalpMiscInitSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 )
  {
    if ( a1 == 7 )
    {
      HalpMiscInitDiscard();
    }
    else if ( a1 == 31 )
    {
      HalpMiscInitializeTelemetry();
      HalpMiscInitializeKsr();
    }
  }
  else
  {
    HalpMiscGetParameters(a3, a2, a3, a4);
  }
  return 0LL;
}
