/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01B550C
 * Callers:
 *     FlIfStart @ 0x1C00C4B30 (FlIfStart.c)
 *     FlIfStop @ 0x1C01B5340 (FlIfStop.c)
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
