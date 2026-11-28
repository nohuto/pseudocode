/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18030D158
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18030A278 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E5B00 (-GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E64D0 (-GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180509350 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        __int64 a2)
{
  size_t v2; // r8

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 == -1LL )
  {
    if ( *(_QWORD *)a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*(_QWORD *)a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1,
           *(const unsigned __int16 **)a2,
           v2);
}
