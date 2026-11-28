/*
 * XREFs of USBC_WmiUnload @ 0x1C002DCC4
 * Callers:
 *     USBC_DriverUnload @ 0x1C002B400 (USBC_DriverUnload.c)
 *     DriverEntry @ 0x1C00311F8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void USBC_WmiUnload()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  wmiInit = 0;
}
