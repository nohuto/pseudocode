/*
 * XREFs of RtlQueryPackageIdentity
 * Callers:
 *     EtwpApplyPackageIdFilter
 *     EtwpQueryTokenPackageInfo
 *     ExpGetProcessInformation
 *     PfSnCheckModernApp
 *     PopEtGetProcessSidAndPackageIdentity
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
  GUID *v7; // [rsp+28h] [rbp-30h]
  unsigned __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v8[0] = 0LL;
  result = RtlQueryPackageIdentityEx(TokenHandle, PackageFullName, PackageSize, AppId, AppIdSize, v7, v8);
  if ( result >= 0 )
  {
    if ( Packaged )
    {
      *Packaged = v8[0] != 0;
    }
  }
  return result;
}
