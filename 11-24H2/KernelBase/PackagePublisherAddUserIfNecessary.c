/*
 * XREFs of PackagePublisherAddUserIfNecessary @ 0x18014ED40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall PackagePublisherAddUserIfNecessary(unsigned __int16 *a1, void *a2)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackagePublisherAddUserIfNecessary(
           a1,
           a2);
}
