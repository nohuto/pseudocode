/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x180388694
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x180386388 (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801EEB1C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall MiracastDeviceChallenge::RuntimeClassInitialize(
        MiracastDeviceChallenge *this,
        char *a2,
        struct IMiracastDeviceChallengeListener *a3)
{
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IMiracastDeviceChallengeListener **)this + 9) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IMiracastDeviceChallengeListener *))(*(_QWORD *)a3 + 8LL))(a3);
    v8 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 48,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 < 0 )
    (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)this + 24LL))(this);
  return (unsigned int)v6;
}
