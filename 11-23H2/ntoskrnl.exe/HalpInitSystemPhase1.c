/*
 * XREFs of HalpInitSystemPhase1
 * Callers:
 *     HalInitSystem
 *     KiInitializeKernel
 * Callees:
 *     HalpInitSystemHelper
 */

bool __fastcall HalpInitSystemPhase1(__int64 a1)
{
  unsigned int v2; // ecx
  int v3; // edx

  if ( KeGetPcr()->Prcb.Number )
  {
    v2 = 19;
    v3 = 20;
  }
  else
  {
    v2 = 17;
    v3 = 18;
  }
  return (int)HalpInitSystemHelper(v2, v3, a1) >= 0;
}
