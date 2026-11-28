/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0258F84
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C019D8F4 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
