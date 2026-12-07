/*
 * XREFs of PnpFreeSystemPdoList
 * Callers:
 *     <none>
 * Callees:
 *     PiPnpFreePdoDeviceList
 */

void __fastcall PnpFreeSystemPdoList(PVOID *a1)
{
  PiPnpFreePdoDeviceList(a1);
}
