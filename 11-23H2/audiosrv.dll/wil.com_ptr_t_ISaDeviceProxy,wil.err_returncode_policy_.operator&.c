/*
 * XREFs of ??I?$com_ptr_t@UISaDeviceProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUISaDeviceProxy@@XZ
 * Callers:
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 *__fastcall wil::com_ptr_t<ISaDeviceProxy,wil::err_returncode_policy>::operator&(__int64 *a1)
{
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(a1);
  return a1;
}
