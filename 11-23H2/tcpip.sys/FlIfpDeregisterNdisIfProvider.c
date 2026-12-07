/*
 * XREFs of FlIfpDeregisterNdisIfProvider
 * Callers:
 *     FlIfStart
 *     FlIfStop
 * Callees:
 *     <none>
 */

void __fastcall FlIfpDeregisterNdisIfProvider(NDIS_HANDLE *a1)
{
  if ( a1 )
  {
    NdisIfDeregisterProvider(*a1);
    *a1 = 0LL;
  }
}
