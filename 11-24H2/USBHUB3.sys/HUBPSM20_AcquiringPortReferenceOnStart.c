/*
 * XREFs of HUBPSM20_AcquiringPortReferenceOnStart
 * Callers:
 *     <none>
 * Callees:
 *     HUBMUX_AcquirePortPowerReference
 */

__int64 __fastcall HUBPSM20_AcquiringPortReferenceOnStart(__int64 a1)
{
  HUBMUX_AcquirePortPowerReference(*(volatile signed __int32 **)(a1 + 960));
  return 3013LL;
}
