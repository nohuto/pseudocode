/*
 * XREFs of USBC_WmiUnload @ 0x1C002C8D4
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A2D0 (USBC_DriverUnload.c)
 *     DriverEntry @ 0x1C00301F8 (DriverEntry.c)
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
