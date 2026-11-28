/*
 * XREFs of VerifyPackagePublisherA @ 0x18014F030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall VerifyPackagePublisherA(char *a1)
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::VerifyPackagePublisher(a1);
}
