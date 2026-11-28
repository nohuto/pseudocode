/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0249F8C
 * Callers:
 *     RssStartHashModule @ 0x1C0272A30 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C0272A80 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
