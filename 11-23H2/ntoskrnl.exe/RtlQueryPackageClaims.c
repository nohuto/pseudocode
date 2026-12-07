/*
 * XREFs of RtlQueryPackageClaims
 * Callers:
 *     AppModelPolicy_GetPolicy_Internal
 *     RtlQueryPackageIdentityEx
 *     SepDesktopAppxSubProcessToken
 *     SepVerifyDesktopAppPolicyOverrideCaller
 * Callees:
 *     __security_check_cookie
 *     memset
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
  __int64 v12; // rdx
  NTSTATUS result; // eax
  NTSTATUS v14; // ebx
  size_t *v15; // rdi
  __int64 v16; // rcx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-C0h] BYREF
  NTSTRSAFE_PWSTR v18; // [rsp+48h] [rbp-B8h] BYREF
  size_t *v19; // [rsp+50h] [rbp-B0h]
  size_t pcbRemaining; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[102]; // [rsp+60h] [rbp-A0h] BYREF

  v18 = 0LL;
  v19 = AppIdSize;
  memset(v21, 0, sizeof(v21));
  ppszDestEnd = 0LL;
  result = RtlpQueryPackageIdentityAttributes((__int64)TokenHandle, v12, (__int64)v21, PkgClaim, AttributesPresent);
  v14 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( PackageFullName )
  {
    if ( PackageSize )
    {
      result = RtlStringCbPrintfExW(
                 PackageFullName,
                 *PackageSize,
                 &ppszDestEnd,
                 &pcbRemaining,
                 0x800u,
                 L"%wZ",
                 *(_QWORD *)(v21[1] + 32LL));
      v14 = result;
      if ( result < 0 )
      {
        return result;
      }
      *PackageSize = (char *)ppszDestEnd - (char *)PackageFullName + 2;
      goto LABEL_7;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( PackageSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_7:
  if ( AppId )
  {
    v15 = v19;
    result = RtlStringCbPrintfExW(AppId, *v19, &v18, 0LL, 0x800u, L"%wZ", *(_QWORD *)(v21[1] + 32LL) + 16LL);
    v14 = result;
    if ( result < 0 )
    {
      return result;
    }
    *v15 = (char *)v18 - (char *)AppId + 2;
  }
  if ( DynamicId )
  {
    v16 = v21[1];
    *DynamicId = 0LL;
    if ( *(_DWORD *)(v16 + 24) > 3u )
    {
      RtlGUIDFromString((PCUNICODE_STRING)(*(_QWORD *)(v16 + 32) + 48LL), DynamicId);
    }
  }
  return v14;
}
