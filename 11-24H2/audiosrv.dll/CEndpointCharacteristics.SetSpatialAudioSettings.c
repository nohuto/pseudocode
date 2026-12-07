/*
 * XREFs of ?SetSpatialAudioSettings@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@_N@Z
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     _lambda_04e6553549a1fdf3ef3586c29fcb9ffe_::operator()
 * Callees:
 *     ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpatialAudioSettings@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioRelatedGlobalSettings@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEndpointCharacteristics::SetSpatialAudioSettings(
        CEndpointCharacteristics *this,
        struct EffectPack *a2,
        const struct SpatialAudioSettings *a3,
        const struct tWAVEFORMATEX *a4,
        bool a5)
{
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v15; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v9 = 7294LL;
LABEL_3:
    v10 = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !a4 )
  {
    v9 = 7295LL;
    goto LABEL_3;
  }
  if ( !*((_DWORD *)this + 59) )
  {
    v15 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)g_policyConfigInternal + 48LL))(
            g_policyConfigInternal,
            &v15);
    if ( v10 < 0 )
    {
      v9 = 7302LL;
      goto LABEL_4;
    }
    CSpatialProperties::SetSpatialAudioSettings(
      (CEndpointCharacteristics *)((char *)this + 448),
      a2,
      a3,
      a4,
      (struct SpatialAudioRelatedGlobalSettings *)&v15,
      a5);
    EffectPack::MarkSystemEffectsForResolution((unsigned __int64 *)a2, 14, v12, v13);
  }
  return 0LL;
}
