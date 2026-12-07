/*
 * XREFs of HUBPSM30_CheckingIsD3ColdIsEnabled
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_IsD3ColdSupported
 */

__int64 __fastcall HUBPSM30_CheckingIsD3ColdIsEnabled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HUBMISC_IsD3ColdSupported(*(PVOID **)(a1 + 960), a2, a3, a4);
}
