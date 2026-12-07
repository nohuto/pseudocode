/*
 * XREFs of RtlQueryPackageIdentity
 * Callers:
 *     LdrAppxHandleIntegrityFailure
 *     LdrpConstructModernAppKeyName
 *     RtlpHpOptIntoSegmentHeap
 * Callees:
 *     RtlQueryPackageIdentityEx
 */

NTSTATUS RtlQueryPackageIdentity(
        HANDLE TokenHandle,
        PWSTR PackageFullName,
        PSIZE_T PackageSize,
        PWSTR AppId,
        PSIZE_T AppIdSize,
        PBOOLEAN Packaged)
{
  NTSTATUS result; // eax
  unsigned __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF

  result = RtlQueryPackageIdentityEx(TokenHandle, PackageFullName, PackageSize, AppId, AppIdSize, 0LL, v7);
  if ( result >= 0 )
  {
    if ( Packaged )
    {
      *Packaged = v7[0] != 0;
    }
  }
  return result;
}
