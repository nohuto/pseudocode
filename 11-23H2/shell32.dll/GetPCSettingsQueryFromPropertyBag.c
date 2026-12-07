/*
 * XREFs of ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

__int64 __fastcall GetPCSettingsQueryFromPropertyBag(
        IPropertyBag *propBag,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  HRESULT StrAlloc; // ebx
  unsigned __int16 *v7; // rax
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  value = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
  v10 = -1LL;
  v11 = -1LL;
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"AQSFilter", &value);
  if ( StrAlloc >= 0 )
  {
    StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"Bcp47LanguageTag", a3);
    if ( StrAlloc >= 0 )
    {
      v7 = value;
      value = 0LL;
      v11 = 0LL;
      v10 = 0LL;
      *a2 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&value);
  return (unsigned int)StrAlloc;
}
