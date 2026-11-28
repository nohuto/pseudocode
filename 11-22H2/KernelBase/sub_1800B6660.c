/*
 * XREFs of sub_1800B6660 @ 0x1800B6660
 * Callers:
 *     sub_1800B64FC @ 0x1800B64FC (sub_1800B64FC.c)
 *     sub_1800B6690 @ 0x1800B6690 (sub_1800B6690.c)
 *     sub_1800B66F0 @ 0x1800B66F0 (sub_1800B66F0.c)
 * Callees:
 *     <none>
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *__fastcall sub_1800B6660(const IMAGE_DELAYLOAD_DESCRIPTOR *a1)
{
  while ( 1 )
  {
    if ( a1 >= &DelayloadDescriptor )
      return 0LL;
    if ( *(_QWORD *)&a1->Attributes.AllAttributes )
      break;
    a1 = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)a1 + 8);
  }
  return a1;
}
