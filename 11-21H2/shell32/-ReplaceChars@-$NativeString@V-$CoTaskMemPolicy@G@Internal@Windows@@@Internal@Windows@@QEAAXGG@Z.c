/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18000ECB4
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18000EB7C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ReportNavigationRestriction @ 0x1802E31A0 (ReportNavigationRestriction.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x1805E8ED8 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars()
{
  __int64 result; // rax
  __int64 *v1; // rcx
  __int16 v2; // r10
  __int16 v3; // r11
  unsigned __int64 i; // r9

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount();
  for ( i = 0LL; i < v1[1]; ++i )
  {
    result = *v1;
    if ( *(_WORD *)(*v1 + 2 * i) == v3 )
      *(_WORD *)(result + 2 * i) = v2;
  }
  return result;
}
