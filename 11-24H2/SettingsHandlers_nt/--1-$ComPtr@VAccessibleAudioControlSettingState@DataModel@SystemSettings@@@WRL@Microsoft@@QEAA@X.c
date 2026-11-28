/*
 * XREFs of ??1?$ComPtr@VAccessibleAudioControlSettingState@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18006B5B4
 * Callers:
 *     _SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting_::_1_::dtor$1 @ 0x1802B68F3 (_SystemSettings--DataModel--AccessibileAudioControlVolumeSetting--AccessibileAudioControlVolumeS.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::AccessibleAudioControlSettingState>::~ComPtr<SystemSettings::DataModel::AccessibleAudioControlSettingState>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(result);
  }
  return result;
}
