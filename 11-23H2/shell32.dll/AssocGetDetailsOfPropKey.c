/*
 * XREFs of AssocGetDetailsOfPropKey
 * Callers:
 *     <none>
 * Callees:
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     AssocGetDetailsOfPropKeyEx
 */

HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  HRESULT DetailsOfPropKey; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  if ( pfFoundPropKey )
  {
    *pfFoundPropKey = 0;
  }
  DetailsOfPropKey = AssocGetDetailsOfPropKeyEx((__int64)psf, (__int64)pidl, (__int64)pkey, &pvar);
  if ( DetailsOfPropKey >= 0 )
  {
    DetailsOfPropKey = StealVariantFromPropVariant(&pvar, pv);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
    {
      *pfFoundPropKey = 1;
    }
  }
  return DetailsOfPropKey;
}
