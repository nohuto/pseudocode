/*
 * XREFs of _GetAudioVolumeNotificationData_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAUDIO_VOLUME_NOTIFICATION_DATA2@@U?$default_delete@UAUDIO_VOLUME_NOTIFICATION_DATA2@@@std@@@std@@QEAA@XZ
 */

void __fastcall GetAudioVolumeNotificationData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<AUDIO_VOLUME_NOTIFICATION_DATA2>::~unique_ptr<AUDIO_VOLUME_NOTIFICATION_DATA2>((void **)(a2 + 128));
}
