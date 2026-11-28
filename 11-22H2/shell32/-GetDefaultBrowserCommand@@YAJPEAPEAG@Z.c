/*
 * XREFs of ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x180554BA8
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18034AF20 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C9590 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180554CCC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetDefaultBrowserCommand(unsigned __int16 **a1)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  unsigned __int16 *v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v7[2][39]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v8[264]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v9[264]; // [rsp+300h] [rbp+200h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v7, &v4);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    DefaultBrowserProgIdsAndAppId = StringCchPrintfW(v8, 260LL, L"%s\\Shell\\Open\\Command", v7);
    if ( DefaultBrowserProgIdsAndAppId >= 0 )
    {
      DefaultBrowserProgIdsAndAppId = SHRegGetStringEx(HKEY_CLASSES_ROOT, v8, 0LL, 2u, v9, 0x104u);
      if ( DefaultBrowserProgIdsAndAppId >= 0 )
        DefaultBrowserProgIdsAndAppId = SHEvaluateSystemCommandTemplateWithOptions(v9, 0, a1, 0LL, 0LL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
