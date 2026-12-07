/*
 * XREFs of ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHGetUserDisplayName
 */

HRESULT __fastcall InitPropVariantFromCurrentUser(PROPVARIANT *ppropvar)
{
  HRESULT result; // eax
  ULONG nSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize[0] = 260;
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  result = SHGetUserDisplayName(psz, nSize);
  if ( result >= 0 )
  {
    return InitPropVariantFromStringAsVector(psz, ppropvar);
  }
  return result;
}
