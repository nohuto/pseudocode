/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C02635C0
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C01AAF50 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
