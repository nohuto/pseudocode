/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x180175750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CDrivesViewCallback *)(a1 - 40));
}
