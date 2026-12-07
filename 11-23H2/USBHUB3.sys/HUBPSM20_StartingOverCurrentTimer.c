/*
 * XREFs of HUBPSM20_StartingOverCurrentTimer
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_StartOverCurrentTimer
 */

__int64 __fastcall HUBPSM20_StartingOverCurrentTimer(__int64 a1)
{
  HUBMISC_StartOverCurrentTimer(*(_QWORD *)(a1 + 960));
  return 3013LL;
}
