/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C02645F4
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C01ABE00 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
