/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C01A74CC
 * Callers:
 *     IPSecSendOffload @ 0x1C026CE98 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
