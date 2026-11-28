/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C01A8380
 * Callers:
 *     IPSecSendOffload @ 0x1C026DEE8 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
