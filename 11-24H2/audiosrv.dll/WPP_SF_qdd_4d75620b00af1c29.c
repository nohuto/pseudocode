/*
 * XREFs of WPP_SF_qdd
 * Callers:
 *     ?AddClientReference@CAudioSession@@UEAAJ_N@Z
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?RemoveClientReference@CAudioSession@@UEAAJ_N@Z
 *     _lambda_e71555c2ea4eb41c7555c95167e5b0eb_::operator()
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qdd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return EtwTraceMessage(a1, 43LL, a3, a2, va, 8LL, va1, 4LL, va2, 4LL, 0LL);
}
