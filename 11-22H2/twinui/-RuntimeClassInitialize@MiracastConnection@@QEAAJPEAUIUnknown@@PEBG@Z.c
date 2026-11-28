/*
 * XREFs of ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x180382A1C
 * Callers:
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@AEAPEBG@Z @ 0x1803808C8 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x180380984 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180052C6C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B5C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801EEB1C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x18037F33C (-GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall MiracastConnection::RuntimeClassInitialize(MiracastConnection *this, struct IUnknown *a2, char *a3)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 6, (__int64)a2);
  result = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 56,
             a3,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 80);
    *((_QWORD *)this + 11) = -1LL;
    *((_QWORD *)this + 12) = -1LL;
    return GetDeviceInstanceIDFromInterfaceID(*((const unsigned __int16 **)this + 7), (unsigned __int16 **)this + 10);
  }
  return result;
}
