/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0254FF4
 * Callers:
 *     RssStartHashModule @ 0x1C027E9A0 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C027E9F0 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
