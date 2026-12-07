/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z
 * Callers:
 *     SHPropertyBag_ReadStreamScreenResForDpi
 * Callees:
 *     ?SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersionForDpi(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        struct IStream **value)
{
  HRESULT result; // eax
  unsigned int v9[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-130h] BYREF
  WCHAR propName[128]; // [rsp+40h] [rbp-128h] BYREF

  *value = 0LL;
  result = StringCchCopyExW(propName, 0x80uLL, L"ItemPos", &v10, (unsigned __int64 *)v9, 0);
  if ( result >= 0 )
  {
    result = SHGetPerScreenResNameForDpi(v10, v9[0], a3, a4);
    if ( result >= 0 )
    {
      return PSPropertyBag_ReadStream(propBag, propName, value);
    }
  }
  return result;
}
