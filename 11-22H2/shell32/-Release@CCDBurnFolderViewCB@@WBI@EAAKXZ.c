/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x180175710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CDrivesViewCallback *)(a1 - 24));
}
