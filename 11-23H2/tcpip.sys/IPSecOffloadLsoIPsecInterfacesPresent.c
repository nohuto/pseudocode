/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent
 * Callers:
 *     IPSecSendOffload
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
