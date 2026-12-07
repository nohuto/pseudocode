/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
    {
      (*(void (__fastcall **)(struct IMiracastDeviceChallengeListener *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    v8 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 48,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 < 0 )
  {
    (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)v6;
}
