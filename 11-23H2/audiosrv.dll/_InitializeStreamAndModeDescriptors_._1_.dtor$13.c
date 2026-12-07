/*
 * XREFs of _InitializeStreamAndModeDescriptors_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAUDIO_NOTIFICATION_BLOCK@@U?$default_delete@UAUDIO_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
 */

void __fastcall InitializeStreamAndModeDescriptors_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  std::unique_ptr<AUDIO_NOTIFICATION_BLOCK>::~unique_ptr<AUDIO_NOTIFICATION_BLOCK>((void **)(a2 + 120));
}
