/*
 * XREFs of ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@AEAPEBG@Z
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z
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
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 80));
    *((_QWORD *)this + 11) = -1LL;
    *((_QWORD *)this + 12) = -1LL;
    return GetDeviceInstanceIDFromInterfaceID(*((const unsigned __int16 **)this + 7), (unsigned __int16 **)this + 10);
  }
  return result;
}
