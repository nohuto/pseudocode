/*
 * XREFs of ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x180406EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180325A04 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

HRESULT __fastcall CUniversalDelegateFolder::GetChildClassID(
        CUniversalDelegateFolder *this,
        struct _GUID *a2,
        struct IPropertyBag *a3)
{
  HRESULT result; // eax
  CCLSIDInfoCache *v5; // rcx
  GUID value; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[36]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+54h] [rbp-14h]

  *a2 = GUID_NULL;
  result = PSPropertyBag_ReadGUID(a3, L"ChildCLSID", &value);
  if ( result >= 0 )
  {
    CCLSIDInfoCache::_GetEntry(v5, &value, (struct CLSID_CACHE_ENTRY *)v7);
    if ( (v8 & 0x800) != 0 )
    {
      result = 0;
      *a2 = value;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
