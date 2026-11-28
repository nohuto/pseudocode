/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0253FF4
 * Callers:
 *     RssStartHashModule @ 0x1C027D9A0 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C027D9F0 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
