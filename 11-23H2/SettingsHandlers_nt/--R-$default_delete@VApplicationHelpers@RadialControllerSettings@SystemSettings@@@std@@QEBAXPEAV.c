/*
 * XREFs of ??R?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAVApplicationHelpers@RadialControllerSettings@SystemSettings@@@Z @ 0x1801F8BB8
 * Callers:
 *     ??1?$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801F7EE4 (--1-$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U-$default_delete@V.c)
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801FAAB0 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::default_delete<SystemSettings::RadialControllerSettings::ApplicationHelpers>::operator()(
        __int64 a1,
        __int64 *a2)
{
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    operator delete(a2);
  }
}
