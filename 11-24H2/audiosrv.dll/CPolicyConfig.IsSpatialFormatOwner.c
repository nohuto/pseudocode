/*
 * XREFs of ?IsSpatialFormatOwner@CPolicyConfig@@UEAAHU_GUID@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAtmosCheckInstance@CSpatialAudioTech@@CAJPEAPEAVAtmosCheck@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSpatialFormatOwner@AtmosCheck@@QEAAJAEBU_GUID@@PEBGPEA_N@Z
 */

_BOOL8 __fastcall CPolicyConfig::IsSpatialFormatOwner(
        CPolicyConfig *this,
        struct _GUID *a2,
        const unsigned __int16 *a3)
{
  bool v5; // bl
  bool v7; // [rsp+20h] [rbp-18h] BYREF
  struct AtmosCheck *v8[2]; // [rsp+28h] [rbp-10h] BYREF

  v5 = 0;
  v7 = 0;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v8);
  if ( (int)CSpatialAudioTech::GetAtmosCheckInstance(v8) >= 0 && v8[0] )
  {
    AtmosCheck::IsSpatialFormatOwner(v8[0], a2, a3, &v7);
    v5 = v7;
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v8);
  return v5;
}
