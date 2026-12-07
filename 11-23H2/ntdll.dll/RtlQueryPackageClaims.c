/*
 * XREFs of RtlQueryPackageClaims
 * Callers:
 *     AppModelPolicy_GetPolicy_Internal
 *     RtlpHpOptIntoSegmentHeap
 *     RtlQueryPackageIdentityEx
 * Callees:
 *     __security_check_cookie
 *     RtlGUIDFromString
 *     RtlpQueryPackageIdentityAttributes
 *     RtlStringCbPrintfExW
 */

NTSTATUS RtlQueryPackageClaims(
        HANDLE TokenHandle,
        PWSTR PackageFullName,
        PSIZE_T PackageSize,
        PWSTR AppId,
        PSIZE_T AppIdSize,
        PGUID DynamicId,
        PPS_PKG_CLAIM PkgClaim,
        PULONG64 AttributesPresent)
{
  NTSTATUS result; // eax
  NTSTATUS v12; // ebx
  __int64 v13; // rcx
  wchar_t *v14; // [rsp+40h] [rbp-388h] BYREF
  __int64 v15; // [rsp+48h] [rbp-380h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-378h] BYREF
  __int64 v17; // [rsp+58h] [rbp-370h]

  result = RtlpQueryPackageIdentityAttributes(
             TokenHandle,
             (ULONG)PackageFullName,
             (__int64)v16,
             PkgClaim,
             AttributesPresent);
  v12 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( PackageFullName )
  {
    if ( PackageSize )
    {
      result = RtlStringCbPrintfExW(PackageFullName, *PackageSize, &v14, &v15, 2048, L"%wZ", *(_QWORD *)(v17 + 32));
      v12 = result;
      if ( result < 0 )
      {
        return result;
      }
      *PackageSize = (char *)v14 - (char *)PackageFullName + 2;
      goto LABEL_5;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( PackageSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_5:
  if ( AppId )
  {
    result = RtlStringCbPrintfExW(AppId, *AppIdSize, &v14, 0LL, 2048, L"%wZ", *(_QWORD *)(v17 + 32) + 16LL);
    v12 = result;
    if ( result < 0 )
    {
      return result;
    }
    *AppIdSize = (char *)v14 - (char *)AppId + 2;
  }
  if ( DynamicId )
  {
    v13 = v17;
    *DynamicId = 0LL;
    if ( *(_DWORD *)(v13 + 24) > 3u )
    {
      RtlGUIDFromString((PCUNICODE_STRING)(*(_QWORD *)(v13 + 32) + 48LL), DynamicId);
    }
  }
  return v12;
}
