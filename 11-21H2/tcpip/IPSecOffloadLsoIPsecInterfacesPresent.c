/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C019A250
 * Callers:
 *     IPSecSendOffload @ 0x1C0262D48 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
