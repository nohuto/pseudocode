/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01C0E1C
 * Callers:
 *     FlIfStart @ 0x1C00D0E10 (FlIfStart.c)
 *     FlIfStop @ 0x1C01C0C50 (FlIfStop.c)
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
