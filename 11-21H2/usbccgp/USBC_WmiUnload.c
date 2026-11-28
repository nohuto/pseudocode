/*
 * XREFs of USBC_WmiUnload @ 0x1C002C7B4
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A4E0 (USBC_DriverUnload.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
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
